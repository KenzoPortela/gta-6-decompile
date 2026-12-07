#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14192baf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192bd50.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/task/ai_1434ee480.h"
#include "americas/src/sub_story/game/task/ai_143ad6610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df140.h"

void sub_1457de9b0(struct class_14665ade0 *a1)
{
    struct s_1457de9b0_32 *v1;
    uint32_t v2;
    struct s_1457de9b0_33 *v3;
    struct s_1457de9b0_34 *v4;
    struct s_1457de9b0_35 *v5;
    uint128_t v6;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x1b0_32 = *(uint32_u *)&g_149e3f224;
    v1 = (struct s_1457de9b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1457deab0(v1, v1) == 0) {
        return;
    }
    v2 = ((uint32_t)((a1->f0x288_8 & 0x10) >> 4) << 8) | 2;
    v3 = (struct s_1457de9b0_33 *)sub_14130ca10();
    ((struct class_146527990 *)((struct class_146527990 *)v3))->ctor_2();
    v3->f0x1ec_32 = v2;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)v3)) + 512) = local_38;
    v3->f0x1e4_32 = *(uint32_u *)&g_149e3f228;
    v4 = (struct s_1457de9b0_34 *)sub_14526f780(v1->f0x9c_32);
    if (v4 == NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0); return;
    }
    v5 = (struct s_1457de9b0_35 *)v4->f0x1b80_64;
    if (v5 != NULL && (v5->f0x18_8 & 1) != 0) {
        v6 = *(uint128_t *)(((char *)((void *)v5)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            *(uint128_t *)(((char *)((void *)v3)) + 528) = v6;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0); return;
}

int8_t sub_1457deab0(struct s_145478e80_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_145478e80(a1, 1, 1)));
        v1 = v2 == 0;
    }
    return v1;
}

int32_t sub_1457deae0(struct s_145211700_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v7;
    int32_t v2;
    uint32_t v3, v4, v8;
    struct s_1457deae0_32 *v5;
    uint64_t v6;
    uint64_t local_60;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 3224;
    local_60 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint32_t)sub_145211700(a1);
    if (v2 >= 1) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (struct s_1457deae0_32 *)sub_1451c86c0(a1, v3);
            v6 = ((uint64_t)(sub_144f200a0(v5->f0x68_32)));
            if (v6 == 0) goto continue_b6;
            v7 = *(ptr_u *)&g_146dd0420;
            local_58 = *(uint128_t *)local_60;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v7))(&g_146dd0420, v5, &local_58)   == 0) goto continue_b6;
            if ((int32_t)v4 > 15) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v4;
            }
            *(uint64_u *)(((char *)(a2)) + ((int64_t)(int32_t)v4 << 3)) = v6;
            v4 = v4 + 1;
        continue_b6:
            v8 = v3 + 1;
            if ((uint32_t)v2 == v8) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v4;
            }
            v3 = v8;
        }
    }
    v4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

int8_t sub_1457deba0(uint64_t a1, struct s_1457deba0_1 *a2)
{
    struct s_1457deba0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 64))) != 0) {
        v1 = (struct s_1457deba0_32 *)sub_144dd0bd0(a2->f0x68_32);
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_146527990 *class_146527990::ctor_2()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146527990_vtbl *)((void *)&g_146527990));
    sub_14192bd50(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 256)));
    this->f0x1e0_64 = 0xbf800000bf800000;
    this->f0x1e8_64 = 0;
    this->f0x1f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    this->f0x230_32 = 0x40000000;
    this->f0x238_64 = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 560)), 2.0f);
    this->f0x234_32 = 0x3f000000;
    this->f0x240_32 = 0;
    this->f0x244_16 = 0xffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 584)))->ctor_5();
    sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)this)) + 728)));
    v1 = ((char *)((void *)this)) + 816;
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 777) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19d;
    if ((*(uint8_t *)&g_14a955043 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x20000000);
    }
    return this;
}

int32_t sub_1457ded50(struct class_14665ade0 *a1)
{
    struct s_1457ded50_33 *v1;
    uint32_t v2, v19;
    struct s_1457ded50_34 *v3;
    struct s_14529f360_0 *v4;
    void *v5;
    struct s_1457ded50_37 *v6;
    float v7, v8, v12, v13, v14;
    uint16_t v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t v15, v17;
    uint128_t v16, v22;
    struct s_14192c0c0_1 *v18;
    struct s_1457ded50_38 *v20;
    uint64_t v21;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[16];
    uint8_t local_8d8[144];
    uint8_t local_848[868];
    uint64_t local_498;
    uint8_t local_490[33];
    uint8_t local_3b8[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1457ded50_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1457ded50_34 *)sub_14526f780(v2);
    if (v3 != NULL) {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
        if (v4 != NULL && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0)) {
            v5 = ((char *)((void *)a1)) + 680;
            if ((uint8_t)sub_1451565c0(a1->f0x2e8_32, a1->f0x300_32) != 0) {
                if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v5))) == 0) goto L_b5;
            }
            v6 = (struct s_1457ded50_37 *)v3->f0x1b80_64;
            if (v6 != NULL && (v6->f0x18_8 & 1) != 0) {
                if ((uint8_t)sub_140876e50(v1, v6) == 0) {
                    local_8f8 = 0;
                    v7 = as_f32((uint32_t)sub_1457df140(v1, &local_8f8, 0));
                    v8 = f32_fma(-v7, *(float_u *)&g_14a950884, v7);
                    *(uint32_u *)local_8e8 = 0x40000000;
                    *(uint64_u *)&local_8e8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_8e8)), 2.0f);
                    *(uint32_u *)&local_8e8[4] = 0x3f000000;
                    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_848))->ctor(((struct s_140007b80_0 *)(local_8e8)), &local_8f8);
                    *(float_u *)&local_848[864] = v8;
                    *(uint8_t *)&local_490[24] = *(uint8_t *)&local_490[24] | 0x10;
                    *(uint8_t *)&local_490[32] = *(uint8_t *)&local_490[32] | 2;
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_848)));
                    sub_140f20540(v4, ((struct class_1461bf888 *)(local_8d8)), ((struct class_14641c458 *)(local_3b8)));
                    sub_140f20b70(((struct class_1461bf888 *)(v5)), ((struct class_1461bf888 *)(local_8d8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
                    *(ptr_u *)local_848 = (void *)&g_1466e1680;
                    v9 = *(uint16_u *)&local_490[18];
                    if (v9 != 0) {
                        sub_140155e40(((void *)(*(uint64_u *)&local_490[8])), v9);
                    }
                    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_490));
                    if (v10 != NULL) {
                        sub_1450cb0e0(v10, local_490);
                    }
                    *(uint64_u *)local_490 = 0;
                    v11 = (struct s_1450cb0e0_0 *)local_498;
                    if (v11 != NULL) {
                        sub_1450cb0e0(v11, &local_498);
                    }
                }
            }
        }
    }
L_b5:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = a1->f0x1b0_f32;
    if (!(v12 > 0.0f)) {
        v13 = v12;
    } else {
        v14 = v12 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x1b0_f32 = v14;
        v13 = v14;
    }
    if (0.0f >= v13) {
        v15 = a1->f0x288_8;
        if ((v15 & 0x20) == 0) {
            v16 = a1->f0x234_32;
            v17 = a1->f0x270_32;
            if ((v15 & 1) != 0) {
                local_908 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_908, &local_918);
            } else {
                local_918 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            }
            sub_14192bda0(v1, &local_918, v16, ((struct class_1463fa7c0 *)(a1)), v17 >> 7, (v15 & 0x40) == 0);
            a1->f0x1b0_32 = *(uint32_u *)&g_149e3f224;
        }
    }
    v18 = (struct s_14192c0c0_1 *)sub_14192baf0(a1);
    if (v18 != NULL) {
        if ((uint8_t)sub_14192c0c0(v1, v18, 1, ((struct class_1463fa7c0 *)(a1)), 1) != 0) {
            sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v18);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            v19 = 0;
            sub_144ecf9b0();
            return v19;
        }
    }
    v20 = (struct s_1457ded50_38 *)sub_1450bd950(v1->f0x9c_32);
    if (v20 != NULL) {
        if (sub_145491cc0(v20->f0x330_32, v20->f0x334_8) != 0) {
            sub_140da82c0(((struct s_1403df080_0 *)(v20)), 1);
            v21 = sub_144fa1860(v1->f0x9c_32) + 3686;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
        }
    }
    v22 = a1->f0x254_32;
    v19 = (uint32_t)(v_fcmp_ole32x4(0, v22) & v_fcmp_olt32x4(v22, (uint128_t)a1->f0xd4_32)) & 1;
    sub_144ecf9b0();
    return v19;
}
