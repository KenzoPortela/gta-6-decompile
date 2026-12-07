#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14134ea40.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/system/system_141e1ab20.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_144bbe140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"

uint64_t sub_145c32910(struct s_145c32910_0 *a1, struct s_145c32910_1 *a2, struct class_146209ce0 *a3, void *a4)
{
    struct s_145c32910_33 *v1;
    uint8_t v2, v8;
    struct s_145c32910_39 *v3;
    uint32_t v4, v6, v9, v14, v17, v19;
    struct s_145c32910_34 *v5, *v28;
    struct s_145234ca0_0 *v7;
    struct s_145c32910_35 *v10;
    struct s_144f3ea40_0 *v11;
    struct s_14343bcc0_0 *v12;
    v256_t v13, v15;
    uint64_t v16, v24, v27, v29;
    struct s_145c32910_40 *v18;
    void *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_145c32e00_0 *v23;
    struct s_1452e2b10_0 *v25;
    struct s_145c32910_36 *v26;
    struct s_1452e2b10_0 *v30;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_150[56];
    uint8_t local_118[200];

    v1 = (struct s_145c32910_33 *)a1->f0x0_64;
    v2 = a1->f0x64_8;
    if ((v2 & 1) != 0) {
        v3 = (struct s_145c32910_39 *)a2->f0x0_64;
        if (v3 != NULL && (v3->f0xb4_8 & 0x20) == 0) {
            sub_14191d9b0(((struct s_1400016d0_33 *)(v1->f0x228_64)), 0.0, 0);
            *(uint8_t *)a4 = 0;
            return 0;
        }
    }
    v4 = v1->f0x1e8_64;
    if (((uint8_t)v4 & 2) != 0 || (v2 & 0x40) != 0) {
        if ((v2 & 0x50) == 0) {
            return 0;
        }
        if ((v4 & 0x400000) != 0 || a2->f0x0_64 == 0) {
            return 0;
        }
        v5 = (struct s_145c32910_34 *)v1->f0x228_64;
        v6 = v5->f0x9c_32;
        v7 = (struct s_145234ca0_0 *)sub_144dd7540(v6);
        v8 = 1;
        if (v7 != NULL) {
            if ((uint8_t)sub_145234ca0(v7, 0) != 0) {
                v8 = (uint8_t)sub_1406d3be0(v6);
            }
        }
        if ((uint8_t)sub_144f8be40(v6, 0, 0) != 0) {
            if (((v8 ^ 1) | ((uint8_t)sub_14053dc50(((struct class_1462e6510 *)(v5))) == 2)) != 0) {
                return 0;
            }
            v9 = *(uint32_u *)(v1->f0x228_64 + 156);
        } else {
            if (v8 == 0) {
                return 0;
            }
            v9 = v6;
        }
        v10 = (struct s_145c32910_35 *)sub_144da10f0(v9);
        if (v10 != NULL) {
            v11 = (struct s_144f3ea40_0 *)v10->f0x650_64;
            v12 = (struct s_14343bcc0_0 *)sub_145c32df0(v11);
            if (v12 != NULL) {
                sub_14343c260(((struct s_140a0ac80_0 *)(&local_158)));
                if ((void *)&local_158 != a2) {
                    sub_140a410b0(&local_158, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
                    sub_140872980(local_150, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
                }
                v13 = *(v256_u *)(((char *)((void *)a2)) + 16);
                *(v256_u *)&local_150[24] = *(v256_u *)(((char *)((void *)a2)) + 32);
                *(v256_u *)&local_150[8] = v13;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_118)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 64)));
                v14 = a2->f0x58_32;
                *(uint32_u *)&local_118[27] = a2->f0x5b_32;
                *(uint32_u *)&local_118[24] = v14;
                v15 = *(v256_u *)(((char *)((void *)a2)) + 107);
                *(v256_u *)&local_118[32] = *(v256_u *)(((char *)((void *)a2)) + 96);
                *(v256_u *)&local_118[43] = v15;
                v16 = sub_145c32f60(((struct s_1400016d0_33 *)(v1->f0x228_64)));
                if (v16 == 0) {
                    v17 = 0x1ffff;
                } else {
                    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                    v19 = (uint32_t)((v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                    v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                }
                *(uint32_u *)&local_118[96] = v17;
                sub_14343bcc0(v12, ((void *)(v1->f0x48_64)), ((struct s_14342ada0_1 *)(&local_158)));
                v20 = *(ptr_u *)&local_118[88];
                if (v20 != NULL) {
                    VCALL(v20, 0)(v20, 1);
                }
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
                if (v21 != NULL) {
                    sub_1450cb0e0(v21, local_150);
                }
                *(uint64_u *)local_150 = 0;
                v22 = (struct s_1450cb0e0_0 *)local_158;
                if (v22 == NULL) {
                    return 0;
                }
                sub_1450cb0e0(v22, &local_158);
                return 0;
            }
            v23 = (struct s_145c32e00_0 *)sub_141aadbe0(v11);
            if (v23 != NULL) {
                ((struct class_1466e4b68 *)((struct class_1466e4b68 *)&local_158))->ctor(((struct s_1400016d0_33 *)(v1->f0x48_64)));
                sub_145c32e00(v23, ((struct s_1400016d0_33 *)(v1->f0x228_64)), ((struct s_143442c10_32 *)(a2)), ((struct s_1400028d0_0 *)(&local_158)), 1, 0);
                local_158 = (uint64_t)&g_1466e4b68;
                *(uint32_u *)&local_118[188] = 0;
                v24 = *(uint64_u *)&local_118[192];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)&local_118[184] = 0;
                *(uint64_u *)&local_118[192] = 0;
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[176]));
                if (v25 == NULL) {
                    return 0;
                }
                sub_1452e2b10(v25, *(uint16_u *)&local_118[168]);
                return 0;
            }
        }
        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)&local_158))->ctor(((struct s_1400016d0_33 *)(v1->f0x48_64)));
        v26 = (struct s_145c32910_36 *)sub_14130ca10();
        if (v26 == NULL) {
            v27 = 0;
        } else {
            ((struct class_146660100 *)((struct class_146660100 *)v26))->ctor(((struct s_1400028d0_0 *)(&local_158)));
            v28 = (struct s_145c32910_34 *)v1->f0x228_64;
            if ((uint8_t)sub_1452cd3a0(v28->f0x9c_32) == 0) {
                v26->f0x133_8 = v26->f0x133_8 | 4;
            }
            sub_145c32e00(((struct s_1437afee0_1 *)(v26)), v28, ((struct s_143442c10_32 *)(a2)), ((struct s_1400028d0_0 *)(&local_158)), 1, 0);
            v26->f0xa78_32 = a2->f0x74_32;
            local_15c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_15c = 0;
            }
            v27 = sub_141e1ab20(((struct s_1400016d0_33 *)(v1->f0x228_64)), *(uint32_u *)&local_118[32], v26, 0, (a1->f0x64_8 & 0x20) == 0, ((uint64_t)(&local_15c)), 0);
            if (v27 != 0) {
                a3->f0x180_8 = a3->f0x180_8 | 1;
            }
        }
        local_158 = (uint64_t)&g_1466e4b68;
        *(uint32_u *)&local_118[188] = 0;
        v29 = *(uint64_u *)&local_118[192];
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint32_u *)&local_118[184] = 0;
        *(uint64_u *)&local_118[192] = 0;
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[176]));
        if (v30 != NULL) {
            sub_1452e2b10(v30, *(uint16_u *)&local_118[168]);
        }
        return v27;
    }
    *(uint8_t *)a4 = 0;
    return 0;
}

uint64_t sub_145c32df0(struct s_144f3ea40_0 *a1)
{
    return sub_144eb7510(a1, 366);
}
