#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_141b95e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e51e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52270.h"

int8_t sub_141b84fe0(void)
{
    sub_141b84ff0();
    return 1;
}

void sub_141b84ff0(void)
{
    uint32_t v1, v6, v7, v10, v11, v12, v13;
    void *v2, *v4;
    uint64_t v3, v9;
    struct s_141b84ff0_32 *v5;
    struct s_145e51e90_0 *v8;

    sub_140004b40(&g_149dd7d20);
    v1 = *(uint32_u *)&g_149dd7d10;
    v2 = *(ptr_u *)&g_149dd7d18;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                sub_144d9dab0(&g_149dd7d20); return;
            }
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        sub_144d9dab0(&g_149dd7d20); return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
    v6 = v1;
    do {
        if ((uint8_t)sub_141b95e00(v5->f0x0_64) != 0) {
            v7 = v5->f0xc_32;
            if (v7 != 0) {
                v8 = (struct s_145e51e90_0 *)v5->f0x10_64;
                v9 = (uint64_t)v7 << 5;
                do {
                    sub_145e51e90(v8, v5);
                    v8 = (void *)v8 + 32;
                    v9 = v9 - 32;
                } while (v9 != 0);
            }
            if ((uint32_t)v3 != v6) {
                for (;;) {
                    if (*(uint64_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) break;
                    v10 = (uint32_t)v3 + 1;
                    if (v6 == v10) {
                        v3 = v6;
                        break;
                    }
                    v3 = v10;
                }
            }
            sub_145e52270(v2 + (uint64_t)(uint32_t)v3 * 24);
            v11 = *(uint32_u *)&g_149dd7d10;
            v2 = *(ptr_u *)&g_149dd7d18;
            if ((uint32_t)v3 == v11) {
                v6 = v3;
            } else {
                for (;;) {
                    if (*(uint64_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) {
                        v6 = v11;
                        break;
                    }
                    v12 = (uint32_t)v3 + 1;
                    if (v11 == v12) {
                        v6 = v11;
                        v3 = v6;
                        break;
                    }
                    v3 = v12;
                }
            }
        } else if ((uint32_t)v3 != v6) {
            for (;;) {
                v13 = (uint32_t)v3 + 1;
                if (v13 >= v6) {
                    if (v13 == v6) break;
                    v3 = v13;
                } else {
                    if (*(uint64_u *)(v2 + (uint64_t)v13 * 24) != 0) {
                        v3 = v13;
                        goto continue_b16;
                    }
                    v3 = v13;
                }
            }
            v3 = v6;
        } else {
            v6 = v3;
        }
    continue_b16:
        v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
    } while ((uint64_t)v5 != (uint64_t)*(uint32_u *)&g_149dd7d10 * 24 + *(uint64_u *)&g_149dd7d18);
    sub_144d9dab0(&g_149dd7d20); return;
}
