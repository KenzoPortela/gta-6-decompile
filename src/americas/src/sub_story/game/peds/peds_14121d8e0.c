#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121d8e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/peds/peds_14121d370.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"

void sub_14121d8e0(uint32_t a1, struct s_14121d8e0_1 *a2)
{
    void *v1, *v2, *v5, *v7, *v12, *v16;
    uint64_t v3, v13, v14;
    struct s_14121d8e0_32 *v4;
    int32_t v6, v15;
    uint32_t v8;
    int64_t v9, v10, v11;
    uint128_t v17;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[256];

    v1 = (void *)sub_144f516d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 96;
    v3 = 0;
    do {
        if ((uint8_t)sub_14121da50(v1, (uint32_t)v3) == 0) goto continue_b3;
        v4 = *(ptr_u *)&g_14ab7ee48;
        *(ptr_u *)&local_150[8] = local_140;
        *(uint64_u *)local_150 = 32;
        v5 = v2 + v3 * 112;
        sub_1409f3ac0(v4->f0x0_32, v4->f0x8_64, *(uint32_u *)(v5 + 36), *(uint32_u *)(v5 + 40), local_150);
        v6 = a2->f0x4000_32;
        v7 = *(ptr_u *)&local_150[8];
        if (v6 >= 1) {
            v8 = *(uint32_u *)&local_150[4];
            if (v8 != 0) {
                v9 = (uint32_t)(v6 - 1);
                v10 = (uint32_t)v6;
                v11 = (uint32_t)v6;
                v12 = (void *)a2 + ((uint64_t)(uint32_t)v6 << 4);
                for (;;) {
                    v10 = v10 - 1;
                    v13 = *(uint64_u *)((void *)a2 + (v9 << 4));
                    v14 = 0;
                    do {
                        if (*(uint64_u *)(v7 + (v14 << 3)) != v13) goto continue_b12;
                        v15 = (uint32_t)v11 - 1;
                        local_160 = v10;
                        local_158 = v15;
                        if (v9 >= (int64_t)local_158) {
                            v11 = (uint32_t)v15;
                        } else {
                            v16 = v12;
                            do {
                                v17 = *(uint128_u *)v16;
                                local_160 = local_160 + 1;
                                *(uint128_u *)(v16 - 16) = v17;
                                v11 = (int64_t)(int32_t)a2->f0x4000_32 - 1;
                                v16 = v16 + 16;
                            } while ((int64_t)local_160 < v11);
                        }
                        a2->f0x4000_32 = v11;
                    continue_b12:
                        v14 = v14 + 1;
                    } while (v14 != v8);
                    if (v9 > 0) {
                        v9 = v9 - 1;
                        v12 = v12 - 16;
                    } else {
                        break;
                    }
                }
            }
        }
        *(uint32_u *)&local_150[4] = 0;
        if ((void *)local_140 != v7 && v7 != NULL) {
            sub_144d9c130(v7);
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != 8);
    return;
}
