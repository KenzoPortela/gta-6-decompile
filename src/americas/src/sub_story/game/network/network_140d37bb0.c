#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/network/network_140d38690.h"
#include "americas/src/sub_story/game/network/network_140d38760.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/scene/scene_14185d5d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/network/network_145324520.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"

void sub_140d37bb0(struct s_140d37bb0_0 *a1, struct s_140d37bb0_1 *a2)
{
    struct s_140d37bb0_32 *v1;
    uint32_t v2, v4, v6, v9, v15, v17;
    uint64_t v3, v12, v13, v26, v28, v30;
    struct s_140d37bb0_33 *v5;
    struct s_140d37bb0_34 *v7;
    struct s_140d37bb0_35 *v8;
    struct s_144ffa120_0 *v10;
    struct s_140d37bb0_43 *v11;
    struct s_140d37bb0_36 *v14;
    struct s_140d37bb0_38 *v16;
    struct s_140d37bb0_39 *v18;
    uint128_t v19, v20, v21, v22, v31, v32, v33;
    struct s_140d37bb0_40 *v23;
    struct s_144ffa120_0 *v24;
    struct s_140d37bb0_41 *v25;
    struct s_140d37bb0_42 *v27;
    struct s_140d38760_0 *v29;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140d37bb0_32 *)sub_1450af630(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)v1->f0x14_32) break;
        if (__builtin_expect(!!(a1->f0x6da4_8 == 0), 1)) {
            v3 = sub_140d38260(v1, v2);
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = a2->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_144e23920(v4) != 0), 0)) {
                    if (sub_1414fc240(v4, 0) == v3) {
                        sub_140d38690(a2, v3, a2, 0);
                        a1->f0x6da4_8 = 1;
                    }
                }
            }
        }
        v5 = (struct s_140d37bb0_33 *)sub_140d381a0(v1, v2);
        if (v5 == NULL) break;
        v6 = v5->f0x9c_32;
        v7 = (struct s_140d37bb0_34 *)sub_144da10f0(v6);
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = (struct s_140d37bb0_35 *)sub_144f3ea40(v7->f0x650_64, 16);
            if (__builtin_expect(!!(v8 != NULL && (v8->f0xd0_32 & 0x1fc0000) == 0x140000), 0)) {
                v9 = a2->f0x9c_32;
                if ((uint8_t)sub_14185d6c0(v9, v6) != 0) {
                    v10 = (struct s_144ffa120_0 *)sub_144f20050(v9);
                    if (v10 != NULL) {
                        v11 = (struct s_140d37bb0_43 *)sub_144ffa120(v10, v5);
                        if (v11 != NULL && (v11->f0x215_8 & 2) != 0 && (int32_t)v11->f0x208_32 <= 1) {
                            sub_140d38690(a2, v5, a2, 3);
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140d383a0(v5, a2, 0, 0) != 0), 0)) {
            sub_140d38690(a2, v5, a2, 9);
        }
        if (__builtin_expect(!!((uint8_t)sub_144e52860(v5->f0x9c_32) != 0), 0)) {
            v12 = sub_140082c90(a2, 10, v5);
            if ((uint32_t)v12 != 0) {
                if ((uint32_t)sub_144dc06c0((uint32_t)v12) <= 499) {
                    sub_140d38690(a2, v5, a2, 11);
                }
            }
            v13 = sub_140082c90(a2, 59, v5);
            if ((uint32_t)v13 != 0) {
                if ((uint32_t)sub_144dc06c0((uint32_t)v13) <= 499) {
                    sub_140d38690(a2, v5, a2, 15);
                }
            }
        }
        v14 = (struct s_140d37bb0_36 *)sub_1452a8db0(a2, v5, 0);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v15 = v14->f0x2a78_32;
            local_c0 = (uint64_t)v14;
            v16 = (struct s_140d37bb0_38 *)sub_1451ad2b0(v15);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v17 = v16->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v17) != 0) {
                    v18 = (struct s_140d37bb0_39 *)local_c0;
                } else {
                    if ((uint8_t)sub_144e72580(v17) == 0) goto L_b15;
                    v18 = (struct s_140d37bb0_39 *)local_c0;
                }
                if ((v18->f0xb26e_8 & 4) != 0) {
                    local_98 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_98, &local_68);
                    v19 = v_fsub32x4(*(uint128_t *)(local_c0 + 0x2ad0), local_68);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(local_c0,   &v22);
                    v23 = (struct s_140d37bb0_40 *)local_c0;
                    if (as_f32((uint32_t)v22) * as_f32((uint32_t)v22) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                        sub_140d38690(a2, v5, a2, ((uint64_t)(uint8_t)sub_140f4a770(v23->f0xaca8_8, v23->f0xb25c_32) << 2) + 14);
                        v24 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
                        if (v24 != NULL) {
                            v25 = (struct s_140d37bb0_41 *)sub_144ffa120(v24, v16);
                            if (v25 != NULL && (v25->f0x215_8 & 2) != 0 && (int32_t)v25->f0x208_32 <= 2) {
                                v26 = sub_140263e20(a2, v16);
                                v27 = (struct s_140d37bb0_42 *)local_c0;
                                if ((uint8_t)v26 != 0) {
                                    v28 = sub_144fd53c0();
                                    if ((uint32_t)sub_144dc06d0(v27->f0xb180_32, (uint32_t)v28) <= 0x240c83ff) {
                                        sub_140d38690(a2, v5, a2, 23);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b15:
        if ((uint8_t)sub_1400818b0(v5->f0x9c_32) != 0) {
            sub_140d38690(a2, v5, a2, 24);
        }
        if (__builtin_expect(!!((uint32_t)sub_145324520(v5) != 0), 0)) {
            sub_140d38690(a2, v5, a2, 38);
        }
        v29 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v29 != NULL) {
            if (__builtin_expect(!!(sub_140d38540(v29, a2, v5) != 0), 0)) {
                sub_140d38690(a2, v5, a2, 41);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140d382b0(v5->f0x9c_32) != 0), 0)) {
            sub_140d38690(a2, v5, a2, 15);
        }
        if ((uint8_t)sub_140d38320(v1, v2) != 0) {
            sub_140d38690(a2, v5, a2, 16);
        }
        if ((uint8_t)sub_140d381c0(v1, v2) != 0) {
            sub_140d38690(a2, v5, a2, 17);
        }
        if ((uint8_t)sub_140d38210(v1, v2) != 0) {
            sub_140d38690(a2, v5, a2, 19);
        }
        v30 = sub_144ef6280(v5->f0x9c_32);
        if (v30 == 0) goto continue_b26;
        if ((*(uint8_t *)(v30 + 144) & 0x20) == 0 && (*(uint8_t *)(v30 + 284) & 0x20) == 0) goto continue_b26;
        local_a8 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_a8, &local_78);
        local_b8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_b8, &local_88);
        v31 = v_fsub32x4(local_88, local_78);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140d38690(a2, v5, a2, 17);
        }
    continue_b26:
        v2 = v2 + 1;
    }
    return;
}

uint64_t sub_140d381a0(void *a1, uint32_t a2)
{
    struct s_14534beb0_0 *v1;

    v1 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 24);
    if (v1 != NULL) {
        return sub_1401eddf0(v1);
    }
    return 0;
}

int8_t sub_140d381c0(struct s_140d381c0_0 *a1, uint32_t a2)
{
    struct s_140d381c0_32 *v1;
    struct s_140d381c0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 24);
    if (v1 != NULL) {
        v2 = (struct s_140d381c0_33 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 != NULL) {
            v3 = v2->f0xb4_32;
            if (v3 != 0) {
                v4 = sub_144dc06c0(v3);
                return (uint32_t)v4 < 500;
            }
        }
    }
    return 0;
}

int8_t sub_140d38210(struct s_140d38210_0 *a1, uint32_t a2)
{
    struct s_140d38210_32 *v1;
    struct s_140d38210_33 *v2;
    uint32_t v3;
    uint64_t v4;

    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 24);
    if (v1 != NULL) {
        v2 = (struct s_140d38210_33 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 != NULL) {
            v3 = v2->f0xb8_32;
            if (v3 != 0) {
                v4 = sub_144dc06c0(v3);
                return (uint32_t)v4 < 500;
            }
        }
    }
    return 0;
}

uint64_t sub_140d38260(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140d38260_32 *v2;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 160);
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

int8_t sub_140d382b0(uint32_t a1)
{
    struct s_140d382b0_32 *v1;
    struct s_140d382b0_33 *v2;

    v1 = (struct s_140d382b0_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14097d290(a1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144f874e0(a1) != 0) {
        return 0;
    }
    v2 = (struct s_140d382b0_33 *)sub_144d9f7c0(a1);
    if (v2 != NULL) {
        if (v2->f0xf38_f32 >= 2.5f) {
            if (__builtin_expect(!!(8.0f > v1->f0x101c_f32), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140d38320(struct s_140d38320_0 *a1, uint32_t a2)
{
    struct s_140d38320_32 *v1;
    struct s_140d38320_33 *v2;
    struct s_140d38320_34 *v3;

    if (a1->f0x14_32 <= a2) {
        return 0;
    }
    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 24);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d38320_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d38320_34 *)v2->f0x178_64;
    if (v3 == NULL) {
        return ((int32_t)v2->f0x208_32 < 2) & (v2->f0x215_8 >> 1);
    }
    v3 = (struct s_140d38320_34 *)sub_144ed0b20(v3->f0xc_32);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x215_8 & 2) != 0 && (int32_t)v3->f0x208_32 < 2), 0)) {
        return 1;
    }
    return ((int32_t)v2->f0x208_32 < 2) & (v2->f0x215_8 >> 1);
}

int8_t sub_140d383a0(struct s_140d383a0_0 *a1, struct s_140d383a0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_144f01450_0 *v1;
    struct s_140088980_0 *v2;
    uint64_t v3;
    struct s_140d383a0_32 *v4;
    uint8_t local_2a[2];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return 0;
    }
    sub_140133280(local_2a, 1, 1);
    v2 = (struct s_140088980_0 *)sub_144f01450(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_140088980(v2, a1) != 0) {
            if ((uint8_t)sub_140afa4e0(v2) != 0) {
                if (a4 != 0) {
                    ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1],   &v3);
                    return 1;
                }
                v4 = (struct s_140d383a0_32 *)sub_144fa1860(a2->f0x9c_32);
                if (v4 != NULL && (v4->f0xe49_8 & 0x20) != 0) {
                    ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1],   &v3);
                    return 1;
                }
            }
        }
    }
    sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    if (a3 == 0) {
        v3 = sub_140d38480(a1->f0x9c_32, a2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140d38480(uint32_t a1, struct s_140d38480_1 *a2)
{
    struct s_144f01450_0 *v1;
    struct s_144f3add0_0 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    uint8_t local_1a[2];

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v2 = (struct s_144f3add0_0 *)sub_144f01450(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_140afa4e0(v2);
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        v4 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145546d60(sub_144da10f0(v4), 366) != 0), 0)) {
                return 0;
            }
        }
        v5 = sub_144f3aef0(v4);
        if (v5 != 0) {
            v6 = sub_14068e110(v5 + 1232, 9);
            if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
                return 1;
            }
        }
    } else {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    }
    return 0;
}

uint64_t sub_140d38540(struct s_140d38760_0 *a1, void *a2, struct s_144fe0120_1 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint128_t v2, v6, v9, v10, v11, v12;
    bool v13;
    uint8_t local_6d8[32];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[1536];

    v1 = sub_140d38760(a1, a3, 64, local_678);
    local_688 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_688, &local_698);
    if (__builtin_expect(!!((int32_t)v1 > 0), 0)) {
        v2 = local_698;
        v3 = (uint32_t)v1;
        v4 = (uint64_t)local_6d8 + v3 * 24 + 72;
        v5 = 0;
        v6 = 0x7f7fffff;
        v7 = v3 + 1;
        for (;;) {
            v8 = *(uint64_u *)v4;
            local_6b8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_6b8, &local_6a8);
            v9 = v_fsub32x4(local_6a8, v2);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v12, v6) & (uint32_t)v_fcmp_olt32x4(v12, 0x451c4000)) & 1) != 0;
            v5 = v13 ? v8 : v5;
            if (v13) {
                v6 = v12;
            }
            v7 = v7 - 1;
            v4 = v4 - 24;
            if (v7 < 2) {
                return v5;
            }
        }
    }
    return 0;
}
