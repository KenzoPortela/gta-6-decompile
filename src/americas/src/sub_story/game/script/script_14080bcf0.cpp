#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/physics/physics_1409e46c0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/audio/audio_14112e650.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ef0.h"
#include "americas/src/sub_story/game/control/control_14237f0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"
#include "americas/src/sub_story/game/audio/audio_145d21240.h"

void class_14639fe70::vf6(void *a2, struct s_14080bcf0_2 *a3, uint8_t a4)
{
    struct s_14080bcf0_32 *v1;
    void *v2, *v4, *v5, *v6, *v21, *v23, *v28, *v34, *v39, *v40;
    uint64_t v3, v7, v11, v12, v15, v19, v20, v22, v27, v29, v35, v37;
    struct s_1411e2830_0 *v8;
    struct s_1411e2830_0 *v9;
    uint32_t v10, v13, v14, v18, v25, v26, v33, v36;
    struct s_1411e2830_0 *v16;
    struct s_1411e2830_0 *v17;
    struct s_14080bcf0_33 *v24;
    v256_t v30, v31, v32;
    uint128_t v38;
    struct s_1411e2830_0 *v41;
    struct s_1411e2830_0 *v42;
    uint8_t local_318[39];
    uint8_t local_2f1;
    uint8_t local_2f0[16];
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[24];
    uint64_t local_2a8;
    uint8_t local_2a0[136];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint8_t local_1f8[28];
    uint8_t local_1d8[8];
    uint8_t local_1d0[24];
    uint8_t local_168[24];
    uint8_t local_150[40];
    uint8_t local_100[136];
    uint8_t local_78[60];

    v1 = (struct s_14080bcf0_32 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x24_8 != 0) {
        return;
    }
    local_2c8 = 0;
    v2 = (void *)a3->f0x8_64;
    if ((a3->f0x10_8 & 1) != 0) {
        if (v2 == NULL) {
            *(uint64_u *)local_1d8 = 0x100000000;
        } else {
            v3 = VCALL(v2, 48)(v2);
            v4 = (void *)a3->f0x8_64;
            if (v4 != NULL) {
                VCALL(v4, 49)(v4, local_1d8, (uint32_t)v3);
            } else {
                *(uint64_u *)local_1d8 = 0x100000000;
            }
        }
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_2c8)), ((struct s_1400947e0_0 *)(local_1d8)));
        sub_1409e46c0(v1, local_2c8);
        sub_145d21240(v1, local_2c8);
        *(uint64_u *)local_1d8 = v1->f0x18_64;
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_2c8)), ((struct s_1400947e0_0 *)(local_1d8)));
        v1->f0x24_8 = 1;
        if ((((uint8_t (*)(FD_ANYARGS))this->vt->vf20)(this)   | a4) != 1) {
            return;
        }
    } else {
        if (v2 == NULL) {
            local_2d0 = 0x100000000;
        } else {
            VCALL(v2, 47)(v2);
            v5 = (void *)a3->f0x8_64;
            if (v5 == NULL) {
                local_2d0 = 0x100000000;
            } else {
                VCALL(v5, 14)(v5, &local_2d0);
            }
        }
        sub_1409e46c0(v1, local_2d0);
        *(uint64_u *)local_1d8 = v1->f0x18_64;
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_2c8)), ((struct s_1400947e0_0 *)(local_1d8)));
        v6 = (void *)a3->f0x8_64;
        if (v6 == NULL) {
            local_2d8 = 0x100000000;
        } else {
            VCALL(v6, 13)(v6, &local_2d8);
        }
        sub_14112e650(v1, local_2d8);
        if (a4 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_141fe8ef0() != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   == 0) {
        return;
    }
    sub_1402c1480(this);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_2f0))->ctor();
    this->vt->vf25(this, local_2c0);
    local_2dc = 0;
    local_2e0 = 0;
    local_2f1 = 0;
    VCALL(a2, 18)(a2, &local_2dc, &local_2e0, &local_2f1);
    if (local_2dc >= local_2e0) {
        *(uint32_u *)local_1d8 = 9;
        sub_1414c0170(((struct s_140c3f7d0_33 *)(local_2a0)), *(uint32_u *)(this->f0x8_64 + 8));
        *(uint32_u *)&local_1d8[4] = 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1d0)), ((struct s_1414c0120_0 *)(local_2a0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_2a0)));
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_2a0))->ctor_2(*(uint32_u *)(this->f0x8_64 + 28), ((uint64_t)(local_1d8)));
        v7 = *(uint64_u *)&local_2a0[8];
        v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2f0[8]));
        *(uint64_u *)&local_2a0[8] = 0;
        *(uint64_u *)&local_2f0[8] = v7;
        if (v8 != NULL) {
            sub_1411e2830(v8);
            v9 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2a0[8]));
            *(ptr_u *)local_2a0 = (void *)&g_1467165d0;
            if (v9 != NULL) {
                sub_1411e2830(v9);
            }
        }
        v10 = *(uint32_u *)&local_1d8[4];
        if (v10 != 0) {
            v11 = (uint64_t)local_1d0;
            v12 = (uint64_t)v10 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v11)));
                v11 = v11 + 16;
                v12 = v12 - 16;
            } while (v12 != 0);
        }
    } else {
        *(uint32_u *)local_1d8 = 9;
        sub_1414c0170(((struct s_140c3f7d0_33 *)(local_2a0)), *(uint32_u *)(this->f0x8_64 + 8));
        *(uint32_u *)&local_1d8[4] = 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1d0)), ((struct s_1414c0120_0 *)(local_2a0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_2a0)));
        sub_1414c0120(((struct s_1414c0120_0 *)(local_2a0)), local_2dc);
        v13 = *(uint32_u *)&local_1d8[4];
        *(uint32_u *)&local_1d8[4] = v13 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_318 + ((uint64_t)v13 << 4) + 328)), ((struct s_1414c0120_0 *)(local_2a0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_2a0)));
        sub_1414c0120(((struct s_1414c0120_0 *)(local_2a0)), local_2e0);
        v14 = *(uint32_u *)&local_1d8[4];
        *(uint32_u *)&local_1d8[4] = v14 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_318 + ((uint64_t)v14 << 4) + 328)), ((struct s_1414c0120_0 *)(local_2a0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_2a0)));
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_2a0))->ctor_2(*(uint32_u *)(this->f0x8_64 + 24), ((uint64_t)(local_1d8)));
        v15 = *(uint64_u *)&local_2a0[8];
        v16 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2f0[8]));
        *(uint64_u *)&local_2a0[8] = 0;
        *(uint64_u *)&local_2f0[8] = v15;
        if (v16 != NULL) {
            sub_1411e2830(v16);
            v17 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2a0[8]));
            *(ptr_u *)local_2a0 = (void *)&g_1467165d0;
            if (v17 != NULL) {
                sub_1411e2830(v17);
            }
        }
        v18 = *(uint32_u *)&local_1d8[4];
        if (v18 != 0) {
            v19 = (uint64_t)local_1d0;
            v20 = (uint64_t)v18 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v19)));
                v19 = v19 + 16;
                v20 = v20 - 16;
            } while (v20 != 0);
        }
    }
    if ((uint32_t)sub_14100b7a0(((void *)(*(uint64_u *)&local_2f0[8])), ((void *)(__noarg)))   != 0) {
        this->vt->vf21(this, &local_2a8, v1);
        ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_2a0))->ctor();
        *(uint32_u *)&local_2a0[52] = local_2a8 == 0 ? (uint32_t)0xfdeccf42 : 0x33104e7c;
        v21 = *(ptr_u *)&local_2c0[16];
        *(uint32_u *)&local_2a0[76] = 0x40800000;
        sub_140c1b970(local_208, ((void *)(sub_14100b8b0(v21, ((void *)(__noarg))))));
        sub_140c1b970(local_1f8, ((void *)(sub_14100b8b0(((void *)(*(uint64_u *)&local_2f0[8])), ((void *)(__noarg))))));
        v22 = *(uint64_u *)local_2c0;
        *(uint64_u *)&local_2a0[88] = local_2a8;
        *(uint64_u *)&local_2a0[60] = v22;
        v23 = (void *)v1->f0x8_64;
        v24 = (struct s_14080bcf0_33 *)this->f0x8_64;
        VCALL(v23, 11)(v23, local_1d8);
        v25 = *(uint32_u *)local_1d8;
        v26 = v24->f0x28_32;
        v27 = v24->f0x20_64;
        *(uint64_u *)&local_1f8[8] = v27;
        *(uint32_u *)&local_1f8[16] = v26;
        *(uint32_u *)&local_1f8[20] = v25;
        *(uint32_u *)&local_1f8[24] = 0;
        v28 = (void *)v1->f0x8_64;
        v29 = VCALL(v28, 8)(v28, v27);
        ((struct class_1466259a0 *)((struct class_1466259a0 *)local_100))->ctor(((struct s_142f126e0_2 *)(local_2a0)));
        v30 = *(v256_u *)&local_2a0[48];
        v31 = *(v256_u *)&local_2a0[88];
        v32 = *(v256_u *)&local_2a0[104];
        *(uint8_t *)&local_100[40] = *(uint8_t *)&local_2a0[40];
        *(uint32_u *)&local_100[80] = *(uint32_u *)&local_2a0[80];
        *(v256_u *)&local_100[48] = v30;
        *(ptr_u *)local_100 = (void *)&g_1463a7c80;
        *(ptr_u *)&local_100[16] = (void *)&g_1461c9a18;
        *(v256_u *)&local_100[88] = v31;
        *(v256_u *)&local_100[104] = v32;
        sub_1454b5ec0(local_78, local_218);
        v33 = *(uint32_u *)&local_218[8];
        v34 = *(ptr_u *)local_208;
        *(uint32_u *)&local_78[4] = *(uint32_u *)&local_218[4];
        *(uint32_u *)&local_78[8] = v33;
        v35 = sub_144fb5bf0(v34, 0xffffffff);
        v36 = *(uint32_u *)&local_208[8];
        *(uint64_u *)&local_78[16] = v35;
        *(uint32_u *)&local_78[24] = v36;
        v37 = sub_144fb5bf0(((void *)(*(uint64_u *)local_1f8)), 0xffffffff);
        v38 = *(uint128_u *)&local_1f8[8];
        *(uint64_u *)&local_78[32] = v37;
        *(uint32_u *)&local_78[56] = *(uint32_u *)&local_1f8[24];
        *(uint128_u *)&local_78[40] = v38;
        ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_1d8))->ctor_3(a3->f0x0_32, ((struct s_142f126e0_2 *)(local_100)), (uint32_t)v29);
        sub_142f12880(((struct s_142f126e0_2 *)(local_1d8)));
        sub_144fb0750(((void *)(*(uint64_u *)&local_150[32])));
        sub_144fb0750(((void *)(*(uint64_u *)&local_150[16])));
        sub_144fefc30(local_150);
        sub_1419e9a40(((struct s_1404f4210_37 *)(local_168)));
        *(ptr_u *)local_1d8 = (void *)&g_1466259a0;
        *(ptr_u *)&local_1d0[8] = (void *)&g_1466259f8;
        v39 = *(ptr_u *)&local_1d0[16];
        if (v39 != NULL) {
            VCALL(v39, 0)(v39, 1);
        }
        *(ptr_u *)local_1d8 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_1d8)));
        sub_144fb0750(((void *)(*(uint64_u *)local_1f8)));
        sub_144fb0750(((void *)(*(uint64_u *)local_208)));
        sub_144fefc30(local_218);
        sub_1419e9a40(((struct s_1404f4210_37 *)(&local_2a0[112])));
        *(ptr_u *)local_2a0 = (void *)&g_1466259a0;
        *(ptr_u *)&local_2a0[16] = (void *)&g_1466259f8;
        v40 = *(ptr_u *)&local_2a0[24];
        if (v40 != NULL) {
            VCALL(v40, 0)(v40, 1);
        }
        *(ptr_u *)local_2a0 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_2a0)));
    }
    *(ptr_u *)local_2f0 = (void *)&g_1467165d0;
    v41 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2f0[8]));
    if (v41 != NULL) {
        sub_1411e2830(v41);
    }
    *(ptr_u *)&local_2c0[8] = (void *)&g_1467165d0;
    v42 = ((struct class_1465018d0 *)(*(ptr_u *)&local_2c0[16]));
    if (v42 != NULL) {
        sub_1411e2830(v42);
    }
    return;
}
