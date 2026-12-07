#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c23c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_140e5f830.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"

void sub_1457c23c0(struct class_14666a240 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v12, v13;
    struct s_1457c23c0_39 *v2;
    void *v7, *v10, *v19;
    struct s_1457c23c0_32 *v8;
    struct s_1457c23c0_33 *v9;
    uint64_t v11, v21;
    struct s_1457c23c0_34 *v14;
    struct s_1457c23c0_35 *v15;
    struct s_1457c23c0_36 *v16;
    struct s_1457c23c0_37 *v17;
    struct s_1457c23c0_38 *v18;
    struct s_1457c23c0_40 *v20;
    uint8_t local_58[48];

    v1 = a1->f0x1b8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a9b3f48;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            a3 = v4;
        } else {
            v5 = v2->f0x30_32;
            v6 = v4 & v5;
            if (v6 != v5) {
                a3 = v6;
            } else {
                v7 = (void *)v2->f0x0_64;
                if (v7 == NULL) {
                    a3 = v6;
                } else {
                    sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v7 + v3 * v2->f0x8_32, 0);
                    a1->f0x1b8_32 = 0x1ffff;
                    a3 = __clobbered_r8;
                }
            }
        }
    }
    v8 = (struct s_1457c23c0_32 *)a1->f0x10_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1457c23c0_33 *)sub_144dd7540(v8->f0x9c_32);
    if (v9 != NULL) {
        v10 = (void *)v9 + 1232;
        v11 = sub_1457c2600(v10);
        sub_1457c2130(v10, 8, (uint8_t)v11);
        sub_1417a0020(v10, 0);
        sub_1417a0020(v10, 5);
        sub_1417a0020(v10, 1);
        v12 = v9->f0x14_32;
        if (((uint8_t)v12 & 0x40) == 0) {
            a3 = __clobbered_r8;
        } else {
            v9->f0x14_32 = v12 & 0xffffffbf;
            if ((v9->f0x28_64 | v9->f0x18_64) == 0) {
                a3 = __clobbered_r8;
            } else {
                ((fn_t)v9->f0x30_64)((void *)v9 + 24, 38);
                a3 = __clobbered_r8;
            }
        }
    }
    v13 = v8->f0x9c_32;
    v14 = (struct s_1457c23c0_34 *)sub_1450e1520(v13);
    if (v14 != NULL) {
        v15 = (struct s_1457c23c0_35 *)v14->f0x88_64;
        if (v15 != NULL) {
            v16 = (struct s_1457c23c0_36 *)v15->f0x20_64;
            if (v16 != NULL) {
                v17 = (struct s_1457c23c0_37 *)v16->f0x28_64;
                if (v17 != NULL) {
                    v18 = (struct s_1457c23c0_38 *)v17->f0x10_64;
                    if ((int8_t)v18->f0x34a_8 < 0) {
                        v19 = (void *)sub_144f3a1d0(v13);
                        if (v19 != NULL) {
                            v20 = (struct s_1457c23c0_40 *)sub_144f3a100(v19, 0, 0);
                            if (v20 != NULL && *(uint32_u *)(v20->f0x28_64 + 4) == 9) {
                                a1->f0x1d5_8 = 0;
                            }
                        }
                    } else if ((uint8_t)sub_140fe1230(v8, v18, (a3 & 0xffffffffffffff00) | 1) != 0) {
                        *(uint64_u *)local_58 = 0x300000002;
                        *(uint8_t *)&local_58[12] = 0;
                        *(uint32_u *)&local_58[8] = 0;
                        *(uint16_u *)&local_58[13] = 257;
                        *(uint32_u *)&local_58[15] = 0;
                        *(uint16_u *)&local_58[19] = 0;
                        *(uint128_u *)&local_58[24] = 0;
                        *(uint64_u *)&local_58[40] = 0;
                        sub_141a84900((void *)v14 + 16, 0, local_58);
                    }
                }
            }
        }
    }
    v21 = sub_144f3aef0(v8->f0x9c_32);
    if (v21 != 0) {
        sub_145478af0(v21 + 16, 263, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

int8_t sub_1457c2600(void *a1)
{
    uint8_t local_9;

    local_9 = 0;
    sub_140e5f830(a1, 0, &local_9);
    return local_9;
}
