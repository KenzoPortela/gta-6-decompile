#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fda050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/peds/peds_142da1600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_141fda050(void)
{
    struct s_141fda050_32 *v1;
    struct s_141fda050_33 *v2;
    void *v3, *v5, *v6, *v8, *v14, *v15, *v16, *v17, *v24;
    uint32_t v4, v7, v9, v12, v13, v20, v21, v22;
    uint64_t v10, v23;
    struct s_141fda050_34 *v11;
    uint8_t v18;
    struct s_141fda050_35 *v19;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141fda050_33 *)sub_14504fd60(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x69_8 != 1) {
        return;
    }
    if ((uint8_t)sub_142da1600() == 0) {
        return;
    }
    v3 = (void *)v2 + 16;
    sub_140004b40(v3);
    v4 = v2->f0x34_32;
    if (v4 == 0) {
        sub_144d9dab0(v3); return;
    }
    v5 = (void *)v2->f0x38_64;
    v6 = v5 + ((uint64_t)v4 << 2);
    v7 = v4;
    v8 = v5;
    do {
        v9 = *(uint32_u *)v5;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                            v16 = v15 + 48;
                            if (*(uint8_t *)v16 == 4) {
                                if (*(uint16_u *)(v15 + 192) == 12 || *(uint16_u *)(v15 + 194) == 12) {
                                    v17 = v5 + 4;
                                    memmove(v5, v17, v6 - (uint64_t)v17);
                                    v2->f0x34_32 = v2->f0x34_32 - 1;
                                    v18 = *(uint8_t *)v16;
                                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                                    v20 = v2->f0x44_32;
                                    v21 = (uint32_t)(((uint64_t)v15 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                                    v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2));
                                    if (v20 != v2->f0x40_32) {
                                        v23 = v20;
                                    } else {
                                        sub_140d25920((void *)v2 + 64, (v20 < 2 ? 1 : v20 >> 1) + v20);
                                        v23 = v2->f0x44_32;
                                    }
                                    v24 = (void *)v2->f0x48_64;
                                    v2->f0x44_32 = v23 + 1;
                                    *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v23 << 2)) = v21 | (((uint32_t)v18 & 0x1f) << 17) | ((v22 << 5) & 0xffc00000);
                                    v7 = v2->f0x34_32;
                                    v8 = (void *)v2->f0x38_64;
                                    goto continue_b9;
                                }
                            }
                        }
                    }
                }
            }
        }
        v5 = v5 + 4;
    continue_b9:
        v6 = v8 + ((uint64_t)v7 << 2);
    } while (v5 != v6);
    sub_144d9dab0(v3); return;
}
