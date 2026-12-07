#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/physics/physics_1409e46c0.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/audio/audio_14112e650.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ef0.h"
#include "americas/src/sub_story/game/control/control_14237f0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"
#include "americas/src/sub_story/game/audio/audio_145d21240.h"

void class_14639fcd0::vf6(uint64_t a2, struct s_14080bcf0_2 *a3, uint64_t a4)
{
    struct s_14080c3e0_32 *v1;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v20, *v24, *v31, *v34, *v40, *v45,
        *v46;
    uint64_t v3, v6, v14, v17, v21, v25, v29, v30, v32, v35, v41, v43;
    uint8_t v5;
    struct s_1411e2830_0 *v18;
    struct s_1411e2830_0 *v19;
    struct s_1411e2830_0 *v22;
    uint32_t v23, v28, v33, v39, v42;
    struct s_1411e2830_0 *v26;
    struct s_1411e2830_0 *v27;
    v256_t v36, v37, v38;
    uint128_t v44;
    struct s_1411e2830_0 *v47;
    struct s_1411e2830_0 *v48;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[16];
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2e0[24];
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[16];
    uint8_t local_2a8[8];
    uint8_t local_2a0[24];
    uint8_t local_238[24];
    uint8_t local_220[40];
    uint8_t local_1d0[136];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[28];
    uint8_t local_108[136];
    uint8_t local_80[60];

    v1 = (struct s_14080c3e0_32 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x24_8 != 0) {
        return;
    }
    local_310 = 0;
    local_318 = 0;
    if ((a3->f0x10_8 & 1) != 0) {
        v2 = (void *)a3->f0x8_64;
        if (v2 == NULL) {
            *(uint64_u *)local_2a8 = 0x100000000;
        } else {
            v3 = VCALL(v2, 48)(v2);
            v4 = (void *)a3->f0x8_64;
            if (v4 != NULL) {
                VCALL(v4, 49)(v4, local_2a8, (uint32_t)v3);
            } else {
                *(uint64_u *)local_2a8 = 0x100000000;
            }
        }
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_318)), ((struct s_1400947e0_0 *)(local_2a8)));
        sub_1409e46c0(v1, local_318);
        sub_145d21240(v1, local_318);
        *(uint64_u *)local_2a8 = v1->f0x18_64;
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_318)), ((struct s_1400947e0_0 *)(local_2a8)));
        *(uint64_u *)local_2a8 = v1->f0x10_64;
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_310)), ((struct s_1400947e0_0 *)(local_2a8)));
        v1->f0x24_8 = 1;
        if ((((uint8_t (*)(FD_ANYARGS))this->vt->vf20)(this)   | (uint8_t)a4) == 0) {
            return;
        }
        v5 = 1;
    } else if (v1->f0x25_8 != 1) {
        v6 = sub_144f260b0(((struct s_1400947e0_0 *)(((char *)((void *)v1)) + 16)));
        v7 = (void *)a3->f0x8_64;
        if (v7 == NULL) {
            local_2e8 = 0x100000000;
        } else {
            VCALL(v7, 47)(v7);
            v8 = (void *)a3->f0x8_64;
            if (v8 == NULL) {
                local_2e8 = 0x100000000;
            } else {
                VCALL(v8, 14)(v8, &local_2e8);
            }
        }
        sub_1409e46c0(v1, local_2e8);
        *(uint64_u *)local_2a8 = v1->f0x18_64;
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_318)), ((struct s_1400947e0_0 *)(local_2a8)));
        v9 = (void *)a3->f0x8_64;
        if (v9 == NULL) {
            local_2f0 = 0x100000000;
        } else {
            VCALL(v9, 13)(v9, &local_2f0);
        }
        sub_14112e650(v1, local_2f0);
        *(uint64_u *)local_2a8 = v1->f0x10_64;
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_310)), ((struct s_1400947e0_0 *)(local_2a8)));
        if ((uint32_t)v6 != (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(((char *)((void *)v1)) + 16)))) {
            v10 = (void *)v1->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 9))(v10, local_2a8)   == 0) {
                v11 = (void *)v1->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 10))(v11)   == 0) goto L_b17;
            }
            if ((uint32_t)v6 == 0) {
                v5 = 0;
                goto L_b24;
            }
            v12 = (void *)v1->f0x8_64;
            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v12, 10))(v12)   | (uint8_t)a4) == 0) {
                return;
            }
            v5 = 0;
            goto L_b24;
        }
    L_b17:
        if ((uint8_t)a4 == 0) {
            return;
        }
        v5 = 0;
    } else {
        v13 = (void *)a3->f0x8_64;
        if (v13 == NULL) {
            *(uint64_u *)local_2e0 = 0x100000000;
        } else {
            v14 = VCALL(v13, 48)(v13);
            v15 = (void *)a3->f0x8_64;
            if (v15 == NULL) {
                *(uint64_u *)local_2e0 = 0x100000000;
            } else {
                VCALL(v15, 49)(v15, local_2e0, (uint32_t)v14);
            }
        }
        sub_1409e4700(((void *)(v1->f0x8_64)), ((struct s_140094bc0_1 *)(local_2a8)), *(uint64_u *)local_2e0);
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_318)), ((struct s_1400947e0_0 *)(local_2a8)));
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_310)), ((struct s_1400947e0_0 *)(&local_318)));
        v1->f0x24_16 = 0;
        v5 = 1;
    }
L_b24:
    if ((uint8_t)sub_141fe8ef0() != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   == 0) {
        return;
    }
    sub_1402c1480(this);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_308))->ctor();
    sub_1407cc710(&local_2f8);
    if (v5 == 0) {
        v16 = (void *)v1->f0x8_64;
        VCALL(v16, 5)(v16, local_2a8);
        if (*(uint32_u *)local_2a8 != 0) {
            sub_142f12540(((struct class_1467165d0 *)(local_2a8)), v1, local_310, local_318);
            v17 = *(uint64_u *)local_2a0;
            v18 = ((struct class_1465018d0 *)(*(ptr_u *)&local_308[8]));
            *(uint64_u *)local_2a0 = 0;
            *(uint64_u *)&local_308[8] = v17;
            if (v18 != NULL) {
                sub_1411e2830(v18);
                v19 = ((struct class_1465018d0 *)(*(ptr_u *)local_2a0));
                *(ptr_u *)local_2a8 = (void *)&g_1467165d0;
                if (v19 != NULL) {
                    sub_1411e2830(v19);
                }
            }
            this->vt->vf24(this, local_2a8);
            local_2f8 = *(uint64_u *)local_2a8;
        }
    } else {
        v20 = (void *)v1->f0x8_64;
        VCALL(v20, 6)(v20, local_2a8);
        if (*(uint32_u *)local_2a8 != 0) {
            v21 = local_318;
            *(uint32_u *)local_2a8 = 9;
            sub_142f12500(v1, ((struct class_1467165d0 *)(local_2b8)), v21);
            sub_141816da0(((struct s_140c3f7d0_33 *)(local_1d0)), ((struct s_140c3fa10_1 *)(local_2b8)));
            *(uint32_u *)&local_2a8[4] = 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_2a0)), ((struct s_1414c0120_0 *)(local_1d0)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d0)));
            *(ptr_u *)local_2b8 = (void *)&g_1467165d0;
            v22 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2b8[8]));
            if (v22 != NULL) {
                sub_1411e2830(v22);
            }
            VCALL(v1, 6)(v1, &local_2bc);
            sub_1414c0170(((struct s_140c3f7d0_33 *)(local_1d0)), local_2bc);
            v23 = *(uint32_u *)&local_2a8[4];
            *(uint32_u *)&local_2a8[4] = v23 + 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_2a0 + ((uint64_t)v23 << 4))), ((struct s_1414c0120_0 *)(local_1d0)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d0)));
            v24 = (void *)v1->f0x8_64;
            VCALL(v24, 6)(v24, &local_2c0);
            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_1d0))->ctor_2(local_2c0, ((uint64_t)(local_2a8)));
            v25 = *(uint64_u *)&local_1d0[8];
            v26 = ((struct class_1465018d0 *)(*(ptr_u *)&local_308[8]));
            *(uint64_u *)&local_1d0[8] = 0;
            *(uint64_u *)&local_308[8] = v25;
            if (v26 != NULL) {
                sub_1411e2830(v26);
                v27 = ((struct class_1465018d0 *)(*(ptr_u *)&local_1d0[8]));
                *(ptr_u *)local_1d0 = (void *)&g_1467165d0;
                if (v27 != NULL) {
                    sub_1411e2830(v27);
                }
            }
            this->vt->vf25(this, local_1d0);
            v28 = *(uint32_u *)&local_2a8[4];
            local_2f8 = *(uint64_u *)local_1d0;
            if (v28 != 0) {
                v29 = (uint64_t)local_2a0;
                v30 = (uint64_t)v28 << 4;
                do {
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(v29)));
                    v29 = v29 + 16;
                    v30 = v30 - 16;
                } while (v30 != 0);
            }
        }
    }
    if ((uint32_t)sub_14100b7a0(((void *)(*(uint64_u *)&local_308[8])), ((void *)(__noarg)))   != 0) {
        this->vt->vf21(this, local_2b8, v1);
        this->vt->vf22(this, &local_2c4);
        ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_1d0))->ctor();
        *(uint32_u *)&local_1d0[52] = *(uint64_u *)local_2b8 == 0 ? (uint32_t)0xfdeccf42 : 0x33104e7c;
        v31 = *(ptr_u *)&local_2e0[16];
        *(uint32_u *)&local_1d0[76] = 0x40800000;
        sub_140c1b970(local_138, ((void *)(sub_14100b8b0(v31, ((void *)(__noarg))))));
        sub_140c1b970(local_128, ((void *)(sub_14100b8b0(((void *)(*(uint64_u *)&local_308[8])), ((void *)(__noarg))))));
        v32 = local_2f8;
        v33 = local_2c4;
        *(uint64_u *)&local_1d0[88] = *(uint64_u *)local_2b8;
        *(uint64_u *)&local_1d0[60] = v32;
        *(uint32_u *)&local_128[8] = v33;
        *(uint128_u *)&local_128[12] = 0;
        v34 = (void *)v1->f0x8_64;
        v35 = VCALL(v34, 8)(v34, v32);
        ((struct class_1466259a0 *)((struct class_1466259a0 *)local_108))->ctor(((struct s_142f126e0_2 *)(local_1d0)));
        v36 = *(v256_u *)&local_1d0[48];
        v37 = *(v256_u *)&local_1d0[88];
        v38 = *(v256_u *)&local_1d0[104];
        *(uint8_t *)&local_108[40] = *(uint8_t *)&local_1d0[40];
        *(uint32_u *)&local_108[80] = *(uint32_u *)&local_1d0[80];
        *(v256_u *)&local_108[48] = v36;
        *(ptr_u *)local_108 = (void *)&g_1463a7c80;
        *(ptr_u *)&local_108[16] = (void *)&g_1461c9a18;
        *(v256_u *)&local_108[88] = v37;
        *(v256_u *)&local_108[104] = v38;
        sub_1454b5ec0(local_80, local_148);
        v39 = *(uint32_u *)&local_148[8];
        v40 = *(ptr_u *)local_138;
        *(uint32_u *)&local_80[4] = *(uint32_u *)&local_148[4];
        *(uint32_u *)&local_80[8] = v39;
        v41 = sub_144fb5bf0(v40, 0xffffffff);
        v42 = *(uint32_u *)&local_138[8];
        *(uint64_u *)&local_80[16] = v41;
        *(uint32_u *)&local_80[24] = v42;
        v43 = sub_144fb5bf0(((void *)(*(uint64_u *)local_128)), 0xffffffff);
        v44 = *(uint128_u *)&local_128[8];
        *(uint64_u *)&local_80[32] = v43;
        *(uint32_u *)&local_80[56] = *(uint32_u *)&local_128[24];
        *(uint128_u *)&local_80[40] = v44;
        ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_2a8))->ctor_3(a3->f0x0_32, ((struct s_142f126e0_2 *)(local_108)), (uint32_t)v35);
        sub_142f12880(((struct s_142f126e0_2 *)(local_2a8)));
        sub_144fb0750(((void *)(*(uint64_u *)&local_220[32])));
        sub_144fb0750(((void *)(*(uint64_u *)&local_220[16])));
        sub_144fefc30(local_220);
        sub_1419e9a40(((struct s_1404f4210_37 *)(local_238)));
        *(ptr_u *)local_2a8 = (void *)&g_1466259a0;
        *(ptr_u *)&local_2a0[8] = (void *)&g_1466259f8;
        v45 = *(ptr_u *)&local_2a0[16];
        if (v45 != NULL) {
            VCALL(v45, 0)(v45, 1);
        }
        *(ptr_u *)local_2a8 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_2a8)));
        sub_144fb0750(((void *)(*(uint64_u *)local_128)));
        sub_144fb0750(((void *)(*(uint64_u *)local_138)));
        sub_144fefc30(local_148);
        sub_1419e9a40(((struct s_1404f4210_37 *)(&local_1d0[112])));
        *(ptr_u *)local_1d0 = (void *)&g_1466259a0;
        *(ptr_u *)&local_1d0[16] = (void *)&g_1466259f8;
        v46 = *(ptr_u *)&local_1d0[24];
        if (v46 != NULL) {
            VCALL(v46, 0)(v46, 1);
        }
        *(ptr_u *)local_1d0 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_1d0)));
    }
    *(ptr_u *)local_308 = (void *)&g_1467165d0;
    v47 = ((struct class_1465018d0 *)(*(ptr_u *)&local_308[8]));
    if (v47 != NULL) {
        sub_1411e2830(v47);
    }
    *(ptr_u *)&local_2e0[8] = (void *)&g_1467165d0;
    v48 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2e0[16]));
    if (v48 != NULL) {
        sub_1411e2830(v48);
    }
    return;
}
