#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141aa12e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/audio/audio_14157bf70.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/scene/scene_142e614f0.h"
#include "americas/src/sub_story/game/camera/camera_14384a9f0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141aa12e0(struct class_146663950 *a1)
{
    struct s_141aa12e0_33 *v1;
    float v2;
    uint64_t v3, v19, v20, v22;
    uint128_t v4;
    uint32_t v5, v7, v8, v9, v10, v12, v21, v25, v26;
    struct s_141aa12e0_34 *v6;
    struct s_14529f360_0 *v11;
    struct s_141aa12e0_35 *v13;
    uint16_t v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    void *v17;
    struct class_14665a9a0 *v18;
    struct s_1413bbbb0_1 *v23;
    struct s_141aa12e0_37 *v24;
    struct s_1452e2b10_0 *v27;
    struct s_1452e2b10_0 *v28;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[40];
    uint8_t local_8a0[16];
    uint8_t local_890[21];
    uint8_t local_858[8];
    uint8_t local_850[649];
    uint64_t local_518;
    uint8_t local_510[36];
    uint8_t local_438[144];
    uint8_t local_3a8[16];

    v1 = (struct s_141aa12e0_33 *)a1->f0x10_64;
    v2 = *(float_u *)&g_14a951758 * 1000.0f;
    a1->f0x360_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x364_32 = f32_to_i32_trunc(v2);
    a1->f0x368_8 = 1;
    v3 = a1->f0x4c0_64;
    if ((v3 >> 26) & 1) {
        a1->f0x4c0_64 = v3 & 0xfffffffffbffffff;
    }
    v4 = sub_1411d1260(a1);
    v5 = a1->f0x140_32;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    v7 = v5 & 0x1ffff;
    v8 = v6->f0x30_32;
    v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    v10 = (v9 & v8) ^ v8;
    local_8e8 = *(uint128_t *)(((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | v10) == 0 ? v7 * v6->f0x8_32 + v6->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_8e8, &local_8f8);
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v11 != NULL) {
        sub_141aa1a60(a1, ((uint64_t)(&local_8f8)), v10);
        local_8d8 = local_8f8;
        v12 = a1->f0x234_32;
        *(uint32_u *)local_3a8 = v12;
        *(uint64_u *)&local_3a8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_3a8)), v12);
        *(uint32_u *)&local_3a8[4] = 0x3f000000;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(local_3a8)), &local_8d8);
        memcpy(local_850, ((char *)((void *)a1)) + 1592, 136);
        *(uint32_u *)&local_850[136] = a1->f0x6c0_32;
        *(uint128_u *)&local_850[140] = *(uint128_u *)(((char *)((void *)a1)) + 1732);
        *(uint8_t *)&local_850[156] = a1->f0x6d4_8;
        *(uint8_t *)&local_850[648] = 1;
        *(uint32_u *)&local_850[636] = v4;
        *(uint8_t *)&local_510[24] = *(uint8_t *)&local_510[24] | 0x10;
        *(uint8_t *)&local_850[645] = 0;
        *(uint32_u *)&local_510[32] = *(uint32_u *)&local_510[32] | 0x800002;
        sub_140402630(((struct s_1401bd0b0_0 *)(local_858)), 25, 1);
        v13 = (struct s_141aa12e0_35 *)a1->f0x18_64;
        if (v13 != NULL && (v13->f0xd0_32 & 0x7ff) == 123) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ef6160)(v1, 25)   == 0) {
                *(uint8_t *)&local_510[34] = *(uint8_t *)&local_510[34] | 4;
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_8c8)));
        sub_140f20540(v11, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
        v14 = *(uint16_u *)&local_510[18];
        if (v14 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_510[8])), v14);
        }
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v15 != NULL) {
            sub_1450cb0e0(v15, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v16 = (struct s_1450cb0e0_0 *)local_518;
        if (v16 != NULL) {
            sub_1450cb0e0(v16, &local_518);
        }
    }
    v17 = ((char *)((void *)a1)) + 480;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v17))) != 0) {
        if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) != 0) {
            v18 = (struct class_14665a9a0 *)sub_14130ca10();
            if (v18 != NULL) {
                ((struct class_14665a9a0 *)(v18))->ctor_3(1, ((struct s_14048a690_39 *)(v17)));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v19 = sub_141aa1800(a1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 21, (uint8_t)v19);
    if ((a1->f0x4c3_8 & 4) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_8a0[8] = 0;
    *(uint64_u *)&local_890[8] = 0;
    *(uint64_u *)&local_8c8[24] = 0xffffffff;
    *(uint8_t *)&local_8c8[32] = 1;
    *(uint32_u *)&local_8c8[36] = 0xffffffff;
    *(uint32_u *)&local_890[16] = 0;
    *(uint8_t *)&local_890[20] = 0;
    *(uint128_t *)local_8c8 = *(uint128_u *)(((char *)((void *)a1)) + 440);
    v20 = a1->f0x1c8_64;
    *(uint8_t *)local_8c8 = *(uint8_t *)local_8c8 | 8;
    *(uint64_u *)&local_8c8[16] = v20;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_8a0)), v1);
    v21 = a1->f0x140_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v23 = NULL;
        } else {
            v25 = v24->f0x30_32;
            v26 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
            v23 = (struct s_1413bbbb0_1 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64 : 0);
        }
    }
    sub_1413bbbb0(((struct s_140019720_0 *)(local_890)), v23);
    *(uint16_u *)&local_890[16] = 257;
    if ((a1->f0x1ba_8 & 0x20) == 0 && (a1->f0x1cb_8 & 0x40) == 0) {
        *(uint32_u *)&local_8c8[24] = a1->f0x2fc_32;
        *(uint32_u *)&local_8c8[28] = a1->f0x170_32;
    }
    sub_14195e6b0(((struct s_14096a6c0_0 *)(a1->f0x6d8_64)), ((struct s_14158f700_1 *)(local_8c8)));
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_890[8]));
    if (v27 != NULL) {
        sub_1452e2b10(v27, *(uint16_u *)local_890);
    }
    *(uint64_u *)&local_890[8] = 0;
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8a0[8]));
    if (v28 != NULL) {
        sub_1452e2b10(v28, *(uint16_u *)local_8a0);
    }
    return;
}

int32_t sub_141aa1800(struct class_146663950 *a1)
{
    uint64_t rbp;
    struct s_141aa1800_32 *v1;
    uint64_t v2, v4, v8, v9, v10, v14, v19, v21, v24;
    uint32_t v3, v6, v11, v12, v15, v16, v18, v22, v23;
    struct s_141aa1800_33 *v5;
    struct s_141aa1800_34 *v7;
    struct s_141aa1800_35 *v13;
    int32_t v17;
    struct s_14167d290_1 *v20;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    if ((a1->f0x1bf_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_141aa1800_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return (rbp & 0xffffffffffffff00) | ((a1->f0x1ba_8 & 0x20) >> 5);
    }
    v2 = sub_14510e7b0(v1->f0x9c_32);
    v3 = a1->f0x1b8_32;
    v4 = (v3 >> 21) & 1;
    if ((uint8_t)v2 == 0) {
        return v4;
    }
    v5 = (struct s_141aa1800_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14062d540(v5->f0x9c_32, v1, 0, 0) != 0) {
        return v4;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_141aa1800_34 *)sub_144eb3780(v6);
    if (v7 == NULL) {
        return v4;
    }
    v8 = sub_144db62b0(v1);
    local_60 = v8;
    if (v8 == 0) {
        return v4;
    }
    v9 = sub_14384a9f0(v6);
    local_64 = (uint32_t)sub_1450e1770(v1);
    if (!((v3 >> 21) & 1) && (uint8_t)v9 != 0) {
        if (local_64 == 0) {
            v4 = 0;
        } else {
            v10 = v7->f0x8_64;
            v11 = v7->f0xf40_32;
            v12 = 0;
            v4 = (v4 & 0xffffffffffffff00) | 1;
            do {
                v13 = (struct s_141aa1800_35 *)sub_144ed5b60(v10, v11, v12);
                if (v13 == NULL) goto continue_b16;
                if ((uint8_t)sub_142e614f0(*(uint32_u *)(v13->f0x10_64 + 52)) == 0) goto continue_b16;
                v14 = sub_144ed5c80(((struct s_14092e6e0_32 *)(local_60)), v12);
                if ((uint32_t)v14 != -1) {
                    if ((int32_t)sub_140217af0(v10, (uint32_t)v14) > 0) break;
                }
            continue_b16:
                v15 = v12 + 1;
                v16 = local_64;
                v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v15 < v16);
                v12 = v15;
            } while (v12 != v16);
        }
        v17 = (uint32_t)sub_140d660f0(v1, 1);
        if (v17 >= 1) {
            v18 = v17 - 1;
            v19 = 0;
            for (;;) {
                v20 = (struct s_14167d290_1 *)sub_1410eabc0(v1->f0x9c_32, (uint32_t)v19, v5, 0);
                if (v20 == NULL) {
                    v21 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                    break;
                }
                *(uint64_u *)&local_58[16] = a1->f0x1c8_64;
                *(uint128_t *)local_58 = *(uint128_u *)&a1->f0x1b8_32;
                v21 = sub_14167d290(v5, v20, ((struct s_140001830_35 *)(local_58)));
                if ((uint8_t)v21 != 0) break;
                if (v18 == (uint32_t)v19) break;
                v19 = (uint32_t)(v19 + 1);
            }
            if (((uint8_t)v4 & (uint8_t)v21) != 0) {
                return 0;
            }
        }
    }
    v22 = 0;
    while (local_64 != v22) {
        if ((uint8_t)sub_1446e5d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint16_t)a1->f0x1c0_32, v1, v22) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v23 = v22 + 1;
        v22 = v23;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v4 = (v4 & 0xffffffffffffff00) | 1;
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
        return v4;
    }
    v24 = a1->f0x4c0_64;
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if ((v24 >> 26) & 1) {
        return v4;
    }
    a1->f0x4c0_64 = v24 | 0x4000000;
    return v4;
}
