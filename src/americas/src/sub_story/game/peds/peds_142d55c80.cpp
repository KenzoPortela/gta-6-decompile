#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086500.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/audio/audio_14181cba0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/system/system_141936d90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eae90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/task/ai_145d0dce0.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

void sub_142d55c80(struct s_142d55c80_0 *a1, uint32_t a2)
{
    uint64_t v1, v14;
    void *v2, *v7, *v9;
    uint32_t v3, v6, v8, v10, v13;
    struct s_142d55c80_32 *v4;
    struct s_142d55c80_33 *v5;
    uint8_t v11;
    struct s_142d55c80_34 *v12;
    struct s_142aa7020_0 *v15;
    uint32_t local_204;
    uint64_t local_200;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1402eb220(a2, 0, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_145d0dce0() == 0) {
        return;
    }
    if ((uint32_t)sub_1410a9b10(a1) != 0) {
        return;
    }
    local_204 = 0xeb428e45;
    v1 = ((uint64_t)(sub_144f68b80(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)sub_145d27550(((struct s_140031a00_38 *)(sub_14550f150(((void *)(v1)), 0))), 1, 0);
        if (v2 == NULL) {
            v3 = 0xeb428e45;
        } else if (((int32_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   < 2) {
            v3 = 0xeb428e45;
        } else {
            local_204 = 0x390f08ee;
            v3 = 0x390f08ee;
        }
    } else {
        v3 = 0xeb428e45;
    }
    if ((uint8_t)sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), a1) == 0) {
        v4 = (struct s_142d55c80_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_142d55c80_33 *)sub_144eb3780(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = (uint32_t)sub_144db6280(v5->f0x8_64);
                v7 = ((char *)((void *)v5)) + 64;
                v8 = 0;
                while (v6 != v8) {
                    v9 = (void *)sub_144db6390(v7, v8);
                    if (v9 != a1) {
                        if ((uint8_t)sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), v9) != 0) goto L_b6;
                    }
                    v10 = v8 + 1;
                    v8 = v10;
                }
            }
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        *(uint32_u *)&local_d8[16] = v3;
        v11 = a1->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[56] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_1f8[25] = 1;
        *(uint8_t *)&local_1f8[19] = 1;
        *(uint8_t *)&local_1f8[17] = 1;
        local_200 = 0;
        if ((uint32_t)sub_142d4d870(&local_204, ((struct s_1408b1e60_1 *)(local_1f8)), a1, 0, ((uint64_t)(&local_200))) != 0) {
            sub_141774140(&g_147c32074, *(uint32_u *)&g_14a94b248, *(uint32_u *)&g_14a94af70);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] == 0) {
            return;
        }
        v14 = *(uint64_u *)&local_1f8[216];
        if (v14 == 0) {
            return;
        }
        sub_144d9c130(v14);
        return;
    }
L_b6:
    v15 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
    sub_142aa7970(((struct s_140003340_34 *)(local_1f8)), &local_204);
    sub_142aa7020(v15, ((struct s_140add3d0_1 *)(local_1f8)));
    sub_141774140(&g_147c32074, *(uint32_u *)&g_14a94b248, *(uint32_u *)&g_14a94af70);
    return;
}

void sub_142d55ec0(struct s_142d55ec0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v7, v9, v10, v14, v31;
    struct s_142d55ec0_32 *v3;
    struct s_1451ad1b0_0 *v5;
    struct s_142d55ec0_33 *v6;
    struct s_142d55ec0_34 *v8;
    void *v11, *v13;
    uint64_t v12, v20, v21, v22, v25, v26, v27, v28, v32;
    struct s_142d55ec0_35 *v15;
    struct s_140083460_0 *v16;
    uint8_t v17, v18, v19, v23, v24, v29;
    struct s_142d55ec0_36 *v30;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = a5;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        if (((v2 == 0) & (uint8_t)sub_145226d60(v1)) == 0) {
            return;
        }
    } else if (v2 != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320e4) == 0) {
        return;
    }
    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    if ((uint8_t)sub_1402eb220(a2, 0, 1) == 0) {
        return;
    }
    v3 = (struct s_142d55ec0_32 *)sub_144f68b80(v1);
    if (v3 == NULL || (int32_t)v3->f0x5f2c_32 > 2) {
        return;
    }
    v4 = *(uint32_u *)sub_140081740(v3, a2);
    v5 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v4, 1);
    if (v5 != NULL) {
        if ((uint8_t)sub_1451ad1b0(v5) != 0) {
            return;
        }
    }
    v6 = (struct s_142d55ec0_33 *)sub_145226dc0(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x660_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v9 * v8->f0x8_32;
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return;
    }
    v13 = ((char *)(v11)) + v12;
    if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v13)), 0) != 0) {
        return;
    }
    v14 = a1->f0x9c_32;
    v15 = (struct s_142d55ec0_35 *)sub_144dd7540(v14);
    if (v15 != NULL) {
        v16 = (struct s_140083460_0 *)v15->f0x898_64;
        if (((v16 == NULL) | ((v15->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_140083460(v16) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)a4 == 0) {
        v17 = 0;
    } else {
        v18 = (uint32_t)sub_140086500(v14, a2, 1, 1, 1) != 1;
        v19 = ((uint32_t)sub_140086500(*(uint32_u *)(((char *)(v13)) + 156), a2, 1, 1, 1) != 1) & v18;
        v17 = v19;
        if ((uint8_t)sub_142d493c0(0x544e7e61) >= 9) {
            v20 = *(uint64_u *)&g_146df5b88;
            v21 = v20 >> 32;
            v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + v21;
            *(uint64_u *)&g_146df5b88 = v22;
            v17 = !((float)(int32_t)((uint32_t)v22 & 0x7fff) * 3.051851e-5f >= 0.1f) & v19;
        }
    }
    if ((uint8_t)a3 == 0) {
        v23 = 0;
    } else {
        v24 = (uint32_t)sub_140081a30(a1->f0x9c_32, a2, 1, 1, 1) != 1;
        v23 = ((uint32_t)sub_140081a30(*(uint32_u *)(((char *)(v13)) + 156), a2, 1, 1, 1) != 1) & v24;
        if ((uint8_t)sub_142d493c0(0x9d021476) >= 9) {
            v25 = *(uint64_u *)&g_146df5b88;
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v26;
            if ((float)(int32_t)((uint32_t)v26 & 0x7fff) * 3.051851e-5f >= 0.05f) {
                v23 = 0;
            }
        }
    }
    if ((v23 | v17) != 1) {
        return;
    }
    if ((v23 & v17) == 1) {
        v27 = *(uint64_u *)&g_146df5b88;
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_146df5b88 = v28;
        v17 = 0.75f > (float)(int32_t)((uint32_t)v28 & 0x7fff) * 3.051851e-5f;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint32_u *)&local_e8[16] = v17 != 0 ? (uint32_t)0x544e7e61 : 0x9d021476;
    v29 = a1->f0x30_8;
    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
    v31 = (uint32_t)(((uint64_t)a1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(((struct s_1400016d0_33 *)(v13)), ((struct s_140fbd330_1 *)(local_208)), 0) != 0) {
        sub_141774140(&g_147c320e4, *(uint32_u *)&g_14a94b1ec, *(uint32_u *)&g_14a94af10);
        sub_142d494b0(*(uint32_u *)&local_e8[16]);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v32 = *(uint64_u *)&local_208[216];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    return;
}

void sub_142d562d0(struct s_142d562d0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142d562d0_32 *v1;
    uint32_t v2, v5, v7, v8, v18;
    struct s_1451ad1b0_0 *v3;
    struct s_142d562d0_33 *v4;
    struct s_142d562d0_34 *v6;
    void *v9, *v11;
    uint64_t v10, v14, v15, v19;
    struct s_142d562d0_35 *v12;
    struct s_142d562d0_36 *v13;
    uint8_t v16;
    struct s_142d562d0_37 *v17;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320c4) == 0) {
        return;
    }
    if ((uint8_t)sub_1402eb220(a3, 0, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    v1 = (struct s_142d562d0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0xcc00_32, &local_1fc);
    v2 = *(uint32_u *)sub_140081740(v1, local_1fc);
    v3 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v2, 1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451ad1b0(v3) != 0) {
        return;
    }
    if ((uint32_t)sub_1410a9b10(a1) != 0) {
        return;
    }
    v4 = (struct s_142d562d0_33 *)sub_145226dc0(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x660_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v7 * v6->f0x8_32;
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return;
    }
    v11 = ((char *)(v9)) + v10;
    if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v11)), 0) != 0) {
        return;
    }
    v12 = (struct s_142d562d0_35 *)sub_144dd7540(a1->f0x9c_32);
    v13 = (struct s_142d562d0_36 *)sub_144dd7540(*(uint32_u *)(((char *)(v11)) + 156));
    if (v12 == NULL || v13 == NULL) {
        return;
    }
    if ((v12->f0x10_8 & 0x20) == 0) {
        return;
    }
    if (v12->f0x898_64 != a2 || (v13->f0x10_8 & 0x20) == 0 || v13->f0x898_64 != a2) {
        return;
    }
    if ((uint8_t)sub_142d493c0(0xb59d9923) >= 16) {
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        if ((float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f >= 0.35f) {
            return;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = 0xb59d9923;
    v16 = a1->f0x30_8;
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
    v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(((struct s_1400016d0_33 *)(v11)), ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0) {
        sub_141774140(&g_147c320c4, *(uint32_u *)&g_14a94b1ec, *(uint32_u *)&g_14a94af10);
        sub_142d494b0(0xb59d9923);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v19 = *(uint64_u *)&local_1f8[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}

void sub_142d56560(struct s_142d56560_0 *a1, struct s_142d56560_1 *a2, uint32_t a3)
{
    uint64_t v1, v19;
    uint128_t v2, v6, v7, v8;
    float v3, v5;
    uint8_t v4, v16;
    struct s_142d56560_33 *v9;
    uint32_t v10, v12, v13, v18;
    struct s_142d56560_34 *v11;
    void *v14, *v15;
    struct s_142d56560_35 *v17;
    uint8_t local_240[40];
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    v1 = sub_144eb3750(a2->f0x9c_32);
    if (((v1 != 0) & (v1 != (uint64_t)a1)) != 0) {
        return;
    }
    if ((uint32_t)sub_1410a9b10(a1) != 0) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_240))->ctor_8();
    if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_240))) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1432eae90)(*(uint64_u *)&local_240[32],   &v2);
    v3 = as_f32((uint32_t)v2) * 0.5f;
    v4 = a2->f0x30_8;
    v5 = v3 * v3;
    if ((uint8_t)sub_144dd12a0(v4, a2->f0x9c_32, local_208) == 0) {
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_208 << 4));
    }
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return;
    }
    v9 = (struct s_142d56560_33 *)sub_145226dc0(a1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x660_32;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        return;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 != NULL) {
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint32_u *)&local_e8[16] = (uint8_t)a3 != 0 ? (uint32_t)0x396dc3c4 : 0xae64642c;
        v16 = a1->f0x30_8;
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
        v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_208[56] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        sub_141774370(((struct s_1400016d0_33 *)(v15)), ((struct s_140fbd330_1 *)(local_208)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v19 = *(uint64_u *)&local_208[216];
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        }
    }
    return;
}

void sub_142d56780(struct s_142d56780_0 *a1)
{
    uint32_t v1, v3, v5, v6, v12, v15;
    struct s_142d56780_32 *v2;
    struct s_142d56780_33 *v4;
    void *v7, *v8;
    struct s_142d56780_34 *v9;
    struct s_142d56780_35 *v10;
    int32_t v11;
    uint8_t v13;
    struct s_142d56780_36 *v14;
    uint64_t v16;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    if ((uint32_t)sub_1410a9b10(a1) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142d56780_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = (struct s_142d56780_34 *)sub_1407ba8d0(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142d56780_35 *)sub_144f68b80(v1);
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x5f2c_32;
    if (v11 < 3) {
        return;
    }
    if (v11 <= (int32_t)v9->f0x68c_32) {
        return;
    }
    v12 = v11 == 6 ? (uint32_t)0xd1c89f99 : 0x8a74278c;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint32_u *)&local_e8[16] = v12;
    v13 = a1->f0x30_8;
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
    v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_208[25] = 1;
    *(uint8_t *)&local_208[19] = 1;
    *(uint8_t *)&local_208[16] = 1;
    if ((uint8_t)sub_141774370(((struct s_1400016d0_33 *)(v8)), ((struct s_140fbd330_1 *)(local_208)), 0) != 0) {
        v9->f0x68c_32 = v11;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v16 = *(uint64_u *)&local_208[216];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

void sub_142d56920(struct s_142d56920_0 *a1, struct s_142d56920_1 *a2)
{
    uint8_t v1;
    struct s_142d56920_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    *(uint32_u *)&local_c8[16] = 0x97610612;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_142d51750(a1->f0x9c_32, a2);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_142d569f0(struct s_141774370_0 *a1, struct s_142d569f0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142d569f0_32 *v3;
    uint64_t v5, v6, v7;
    uint8_t local_1e8[228];
    uint8_t local_c8[84];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_1e8[56] = v1;
    *(uint32_u *)&local_c8[16] = 0x2b3c9d2a;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    *(uint32_u *)&local_c8[80] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.022888184f) + 750;
    sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v7 = *(uint64_u *)&local_1e8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

void sub_142d56af0(struct s_142d56af0_0 *a1, struct s_142d56af0_1 *a2)
{
    uint8_t v1;
    struct s_142d56af0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (((a2 == NULL) | ((uint8_t)sub_141bd5c10() ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3201c) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1e8[23] = 1;
    *(uint32_u *)&local_c8[16] = 0xc5c5e1d;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c3201c, *(uint32_u *)&g_14a94b140, *(uint32_u *)&g_14a94ae7c);
        sub_142d51750(a1->f0x9c_32, a2);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

int8_t sub_142d56c00(struct s_142d56c00_0 *a1, struct s_142d56c00_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v23;
    uint32_t v4, v7, v8, v14, v17, v18, v21, v22, v26;
    uint64_t v5, v15, v19, v28;
    struct s_142d56c00_32 *v6;
    struct s_142d56c00_34 *v10;
    uint128_t v11, v12, v13;
    struct s_142d56c00_36 *v16;
    struct s_142d56c00_37 *v20;
    uint8_t v24, v27;
    struct s_142d56c00_33 *v25;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[20];

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452e9060(87) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141bd5c10() == 0) {
        return 0;
    }
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)a4 == 0) {
        if ((uint32_t)sub_141936d90(a2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32038) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), a2, 0, 0) != 0) {
        sub_141774140(&g_147c32038, *(uint32_u *)&g_14a94b208, *(uint32_u *)&g_14a94af2c);
        return 0;
    }
    v1 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_238)));
        v2 = *(ptr_u *)&local_238[8];
        v3 = *(ptr_u *)&local_238[16];
        while (v2 != v3) {
            v4 = *(uint32_u *)v2;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b19;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b19;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b19;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b19;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b19;
            *(ptr_u *)local_238 = v2;
            v10 = ((struct s_142d56c00_34 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
            for (;;) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) != 0 && (v10->f0xe8_32 & 0x380000) == 0x180000) {
                    if ((uint8_t)sub_140433900(v10->f0x9c_32) != 0) {
                        local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_258, local_278);
                        local_268 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                        sub_144dc3790(&local_268, &local_248);
                        v11 = v_fsub32x4(*(uint128_t *)local_278, local_248);
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        if (900.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                            sub_141774140(&g_147c32038, *(uint32_u *)&g_14a94b208, *(uint32_u *)&g_14a94af2c);
                            return 0;
                        }
                    }
                }
                v2 = ((char *)(v2)) + 4;
                for (;;) {
                    if (v2 == v3) goto break_b20;
                    v14 = *(uint32_u *)v2;
                    v15 = (uint64_t)v14 & 0x1ffff;
                    if (v15 != 0x1ffff) {
                        v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                        if (v16 != NULL) {
                            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                            if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                                v18 = v16->f0x30_32;
                                if ((v17 & v18) != v18) {
                                    v19 = 0;
                                    goto continue_b42;
                                }
                                v19 = v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64;
                                goto continue_b42;
                            }
                        }
                    }
                    v19 = 0;
                continue_b42:
                    if (v19 != 0) {
                        if ((uint32_t)v15 == 0x1ffff) goto break_b20;
                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                        if (v20 == NULL) goto break_b20;
                        v21 = *(uint32_u *)(v20->f0x28_64 + (v15 << 2));
                        if (((v21 >> 17) & 0x3ff) != v14 >> 22) goto break_b20;
                        v22 = v20->f0x30_32;
                        if ((v21 & v22) != v22) goto break_b20;
                        break;
                    }
                    v2 = ((char *)(v2)) + 4;
                }
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) goto break_b20;
                v10 = ((struct s_142d56c00_34 *)(((char *)(v23)) + v20->f0x8_32 * (uint32_t)v15));
            }
        continue_b19:
            v2 = ((char *)(v2)) + 4;
        }
    }
break_b20:
    sub_1407d1e30(((struct class_1466e56c0 *)(local_238)));
    v24 = a2->f0x30_8;
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
    v26 = (uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_238[56] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_238[23] = 0;
    sub_142d57060(local_278, a1, (uint8_t)a3, (uint8_t)a4);
    *(uint32_u *)&local_118[16] = *(uint32_u *)local_278;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_238)), 0) != 0) {
    } else {
        *(uint32_u *)&local_118[16] = 0x96dedbc1;
        if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_238)), 0) == 0) {
            v27 = 0;
            goto L_b23;
        }
    }
    sub_141774140(&g_147c32038, *(uint32_u *)&g_14a94b208, *(uint32_u *)&g_14a94af2c);
    *(uint32_u *)&g_147c31cd8 = *(uint32_u *)&local_118[16];
    v27 = 1;
L_b23:
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v28 = *(uint64_u *)&local_238[216];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (v27 != 0) {
        return 1;
    }
    return 0;
}

void sub_142d57060(void *a1, struct s_142d57060_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v4, v5, v6;
    bool v7, v10, v12;
    float v9, v11, v13;
    uint128_t local_338;
    uint8_t local_320[17];
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    if (((a3 ^ 1) | a4) != 0) {
        v1 = a4 != 0 ? (uint32_t)0x1914c9e5 : 0x96dedbc1;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            local_338 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_338, local_218);
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_218[16] = 0;
            *(uint8_t *)&local_218[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)&g_14ab77400;
            *(uint32_u *)&local_218[56] = 109;
            *(uint128_u *)&local_218[40] = 0;
            *(uint128_u *)&local_218[28] = 0;
            *(uint32_u *)&local_218[44] = 0x10000;
            *(uint32_u *)&local_218[60] = 2;
            *(uint64_u *)&local_218[64] = v3;
            *(uint64_u *)&local_320[8] = 0;
            *(uint8_t *)&local_320[16] = 1;
            *(ptr_u *)local_320 = (void *)&g_1466d3e00;
            *(uint128_u *)&local_2f9[65] = 0;
            *(uint64_u *)&local_2f9[81] = 0;
            *(uint128_u *)&local_291[65] = 0;
            *(uint64_u *)&local_291[81] = 0;
            sub_145024b40(((struct s_140004850_16 *)(local_238)), local_320);
            v4 = *(uint64_u *)&local_320[8];
            if (v4 != 0) {
                *(uint32_u *)a1 = *(uint32_u *)&g_147c31cd8 != 0x8e654c4a ? (uint32_t)0x8e654c4a : 0x96dedbc1;
            }
            *(ptr_u *)local_320 = (void *)&g_1466d3e00;
            v5 = *(uint64_u *)&local_291[81];
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)local_291 & 0xfffffffffffffff0);
            }
            v6 = *(uint64_u *)&local_2f9[81];
            if (v6 != 0) {
                ((fn_t)v6)((uint64_t)local_2f9 & 0xfffffffffffffff0);
            }
            if (v4 != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_14181cba0(*(uint32_u *)&g_14ab46190) != 0) {
        if ((uint8_t)sub_14181cba0(*(uint32_u *)&g_14ab46194) != 0) {
            if ((uint8_t)sub_144db8060() == 0) {
                v7 = *(uint32_u *)&g_147c31cd8 == 0x83897cdf;
                v8 = 0x83897cdf;
                v1 = v7 ? 0x96dedbc1 : v8;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
    }
    if (*(float_u *)&g_14ab46204 >= 0.05f) {
        v7 = *(uint32_u *)&g_147c31cd8 == 0x4566cf8d;
        v8 = 0x4566cf8d;
        v1 = v7 ? 0x96dedbc1 : v8;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (*(float_u *)&g_14ab46208 >= 0.2f) {
        v7 = *(uint32_u *)&g_147c31cd8 == 0x4566cf8d;
        v8 = 0x4566cf8d;
        v1 = v7 ? 0x96dedbc1 : v8;
        *(uint32_u *)a1 = v1;
        return;
    }
    v9 = *(float_u *)&g_149aacaf0;
    v10 = f32_unordered(v9, 0.0f);
    if (f32_lessgreater(v9, 0.0f) || v10) {
        v7 = *(uint32_u *)&g_147c31cd8 == 0x4566cf8d;
        v8 = 0x4566cf8d;
        v1 = v7 ? 0x96dedbc1 : v8;
        *(uint32_u *)a1 = v1;
        return;
    }
    v11 = *(float_u *)&g_14ab46354;
    v12 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v12) {
        v13 = *(float_u *)&g_14ab46214;
        if (v13 == 0.0f) {
            v1 = 0x96dedbc1;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v7 = *(uint32_u *)&g_147c31cd8 == 0x4566cf8d;
    v8 = 0x4566cf8d;
    v1 = v7 ? 0x96dedbc1 : v8;
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_142d572b0(struct s_142d572b0_0 *a1, struct s_142d572b0_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v3, *v8, *v11, *v25;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v20, v24, v26, v27, v31;
    uint128_t v5, v9;
    uint64_t v15, v23, v29, v30;
    uint8_t v18, v21;
    struct s_142d572b0_32 *v19;
    struct s_142d572b0_33 *v22;
    bool v28;
    uint8_t local_428[228];
    uint8_t local_308[193];
    uint8_t local_238[228];
    uint8_t local_118[193];

    if (((a3 != 0) & (uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320d0)) != 1) {
        return 0;
    }
    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a945370;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a945378;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 336;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 20) != a3) goto continue_142d57366;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 336 + (uint64_t)(v13 & 0xf) * 20 + ((uint64_t)a4 << 3);
                v16 = *(uint32_u *)(v15 + 20);
                v17 = *(uint32_u *)(v15 + 24);
                sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_238)));
                *(ptr_u *)&local_118[176] = a1;
                *(uint8_t *)&local_118[192] = v16 != 0;
                v18 = a2->f0x30_8;
                v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_238[56] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_118[16] = v16;
                ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_428, 0);
                *(ptr_u *)&local_308[176] = a2;
                *(uint8_t *)&local_308[192] = 0;
                v21 = a1->f0x30_8;
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                v23 = v22->f0x8_32;
                v24 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v23) & 0x1ffff;
                *(uint32_u *)&local_428[56] = (((uint32_t)v21 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_308[16] = v17;
                VCALL(v1, 2)(v1, local_238, v22, v23);
                VCALL(v1, 2)(v1, local_428);
                v25 = ((char *)(v1)) + 16;
                v26 = (uint32_t)sub_140364880(((struct class_146627d10 *)(v25)));
                v27 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v26 != 0);
                if (v26 != 0) {
                    v28 = a4 != 0;
                    sub_141774140(&g_147c320d0, *(uint32_u *)(v28 ? (uint64_t)&g_14a94b244 : (uint64_t)&g_14a94b240), *(uint32_u *)(v28 ? (uint64_t)&g_14a94af68 : (uint64_t)&g_14a94af64));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
                if (*(uint16_u *)&local_428[226] != 0) {
                    v29 = *(uint64_u *)&local_428[216];
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                if (*(uint16_u *)&local_238[226] == 0) {
                    return v27;
                }
                v30 = *(uint64_u *)&local_238[216];
                if (v30 == 0) {
                    return v27;
                }
                sub_144d9c130(v30);
                return v27;
            continue_142d57366:
                v31 = (v12 - 1) & v12;
                v12 = v31;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t sub_142d57560(struct s_142d57560_0 *a1, struct s_142d57560_1 *a2)
{
    uint32_t v1, v2, v5, v8, v10, v11, v19;
    uint64_t v3, v13, v20, v21;
    bool v4;
    struct s_142d57560_32 *v6;
    void *v7, *v12;
    struct s_142d57560_33 *v9;
    uint128_t v14, v15, v16;
    uint8_t v17;
    struct s_142d57560_34 *v18;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32074) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = ((uint64_t)(sub_1407ba8d0(v2)));
        v4 = v3 == 0;
        if (v4) {
            v5 = 0x68e01ec5;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v3 + 2256))) & 7) == 0) {
            v5 = 0x68e01ec5;
        } else {
            v6 = (struct s_142d57560_32 *)sub_145226dc0(v2);
            if (v6 == NULL) {
                v7 = (void *)&g_146371ff4;
            } else {
                v8 = v6->f0x668_32;
                if (v8 == 0x1ffff) {
                    v7 = (void *)&g_146371ff4;
                } else {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9->f0x30_32) != 0) {
                        v7 = (void *)&g_146371ff4;
                    } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                        v7 = (void *)&g_146371ff4;
                    } else {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 == NULL) {
                            v7 = (void *)&g_146371ff4;
                        } else {
                            v13 = v10 * v9->f0x8_32;
                            local_238 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_238, local_208);
                            local_248 = *(uint128_t *)(((char *)(v12)) + v13 + 112);
                            sub_144dc3790(&local_248, &local_218);
                            v14 = v_fsub32x4(*(uint128_t *)local_208, local_218);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            v7 = 225.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) ? (void *)&g_146371ff0 : (void *)&g_146371ff4;
                        }
                    }
                }
            }
            v5 = *(uint32_u *)v7;
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        v17 = a2->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_208[56] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_e8[16] = v5;
        v20 = sub_141774370(a1, ((struct s_140fbd330_1 *)(local_208)), 0);
        v1 = v20;
        if ((uint8_t)v20 != 0) {
            sub_141774140(&g_147c32074, *(uint32_u *)&g_14a94b248, *(uint32_u *)&g_14a94af70);
            if (!v4) {
                local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_258, &local_228);
                *(uint128_t *)(v3 + 2256) = local_228;
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v21 = *(uint64_u *)&local_208[216];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
    }
    return v1;
}
