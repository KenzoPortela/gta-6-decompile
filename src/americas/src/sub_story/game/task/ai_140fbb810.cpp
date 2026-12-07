#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/animation/animation_140a61d90.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/task/ai_14430ce60.h"
#include "americas/src/sub_story/game/task/ai_14430cec0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t class_1465c6a20::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140fbb810_32 *v1;
    uint32_t v2, v5, v10, v12, v13, v14, v17, v19, v20, v22, v25, v31, v35, v39, v45;
    struct s_140fbb810_33 *v3;
    uint64_t v4, v8, v23, v27, v28, v29, v30, v47, v48;
    struct s_140fbb810_34 *v6;
    struct s_140fbb810_46 *v7;
    struct s_140fbb810_35 *v9;
    void *v11, *v15, *v18, *v21, *v26, *v46;
    uint128_t v16, v40;
    struct s_140fbb810_37 *v24;
    struct s_140fbbe00_0 *v32;
    struct s_140fbb810_36 *v33;
    struct s_140fbb810_38 *v34;
    struct s_140fbb810_39 *v36;
    bool v37;
    struct s_140fbb810_41 *v38;
    int64_t v41;
    struct s_140fbb810_42 *v42;
    struct s_140fbb810_43 *v43;
    struct s_140fbb810_44 *v44;
    struct s_140fbb810_45 *v49;
    struct s_140fbb810_48 *v50;
    uint8_t local_c4[4];
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint8_t local_b8[41];

    v1 = (struct s_140fbb810_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140fbb810_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v2);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 84) & 0x20) != 0 || (*(uint8_t *)(v4 + 224) & 0x20) != 0) {
            if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v2) + 3652) & 8) == 0), 1)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140fbbd80(((struct s_14004dc20_0 *)(a2))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v3->f0x9c_32) != 0) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    if ((uint32_t)sub_144e23940(v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v5, 45) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452dd5f0(v5, 0) != 0) {
        return 0;
    }
    v6 = (struct s_140fbb810_34 *)sub_144f3e9a0(v5, 0, 0xffffffff);
    if (v6 != NULL) {
        v7 = (struct s_140fbb810_46 *)v6->f0x3f0_64;
        if (v7 == NULL) {
            return 0;
        }
        if ((v7->f0x3b_8 & 1) == 0) {
            return 0;
        }
    }
    v8 = sub_144e6ea40(v5);
    if (v8 == 0) {
        return 0;
    }
    v9 = (struct s_140fbb810_35 *)sub_144e6e9f0(((void *)(v8)));
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v9, 0x30da3f676) != 0), 0)) {
        return 0;
    }
    v10 = v9->f0x3690_32;
    if (v10 != 0) {
        v11 = (void *)v9->f0x36a0_64;
        v12 = v10 - 1;
        v13 = 0x5dc3a;
        for (;;) {
            v14 = v13 & v12;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, u128(0x4444444444444444, 0x4444444444444444)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                for (;;) {
                    v20 = ctz32(v19);
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                    if (*(uint32_u *)(((char *)(v21)) + 4) == 0 && *(uint32_u *)v21 == 0xd58a98c3) {
                        v22 = (v14 << 4) | v20;
                        if (v22 == -1) goto break_b17;
                        v23 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                        if (*(uint16_u *)(v23 + 34) == 0) goto break_b17;
                        v24 = ((struct s_140019090_34 *)(*(ptr_u *)(v23 + 24)));
                        if (v24 == NULL) goto break_b17;
                        if (((uint64_t)(sub_145234970(v3, 0, 0))) != (uint64_t)v1) goto break_b17;
                        v26 = (void *)v24->f0x28_64;
                        v25 = v24->f0x20_32;
                        v27 = ((uint64_t)(sub_140a61d90(v25, v26, 0x2fa32d29)));
                        v28 = sub_140fbbef0(v25, v26, 0x2fa32d29);
                        if (__builtin_expect(!!((uint32_t)v27 == 0x12b859fc), 1)) {
                            return 0;
                        }
                        v29 = sub_140fbbef0(v25, v26, 0xa4b0ff16);
                        v30 = ((uint64_t)(sub_140a61d90(v25, v26, 0xa4b0ff16)));
                        if (__builtin_expect(!!((uint32_t)v29 != 19 && (uint32_t)v30 == 0x8c2c0435), 1)) {
                            return 0;
                        }
                        if ((uint8_t)(v3->f0xfa_8 - 9) >= 3) {
                            if ((uint32_t)v28 == 21 || (uint32_t)v28 == 18) goto break_b17;
                            return 0;
                        }
                        if ((uint32_t)v28 == 21 || (uint32_t)v28 == 18 || ((uint32_t)v28 & 0xfffffffb) == 16) goto break_b17;
                        return 0;
                    }
                    v31 = (v19 - 1) & v19;
                    if (v31 == 0) break;
                    v19 = v31;
                }
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b17:
    if (__builtin_expect(!!((uint8_t)sub_140bd27a0(v1, v3, 0x12b47808) == 0), 1)) {
        return 0;
    }
    v32 = (struct s_140fbbe00_0 *)sub_145009180(v1->f0x9c_32);
    if (v32 != NULL) {
        if ((uint8_t)sub_1452ec100(v32, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140fbbe00(v32, 0) != 0) {
            return 0;
        }
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_b8)));
    *(ptr_u *)&local_b8[16] = v1;
    *(uint32_u *)&local_b8[24] = 0x41c80000;
    *(uint8_t *)&local_b8[40] = *(uint8_t *)&local_b8[40] | 1;
    v33 = (struct s_140fbb810_36 *)sub_145103010(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_b8)));
    if (v33 == NULL) {
        return 0;
    }
    v34 = (struct s_140fbb810_38 *)sub_145103000(((struct s_1400552e0_1 *)(v33)));
    if (v34 == NULL) {
        return 0;
    }
    v35 = v34->f0x360_32;
    if ((uint8_t)sub_1404af040(v34->f0xcc_32, v35) == 0) {
        return 0;
    }
    v36 = (struct s_140fbb810_39 *)v33->f0x380_64;
    v37 = v36 == NULL;
    if (!v37 && (v36->f0x1_8 & 0xc) == 0) {
        return 0;
    }
    v38 = ((struct s_140040ec0_34 *)(*(ptr_u *)(sub_144e59150(v1->f0x9c_32) + 136)));
    if (v38 == NULL) {
        return 0;
    }
    if (v37) {
        v39 = 0;
    } else {
        v39 = v36->f0x8_32;
    }
    if ((uint32_t)sub_140fbbe70(v38->f0xcc_32, v39) == 1) {
        return 0;
    }
    local_c0 = 0;
    VCALL(v34, 17)(v34, v35,   &v40);
    sub_1404aefe0(v34, local_c4, &local_c0, local_bc);
    if (30.0f > as_f32(local_c0)) {
        return 0;
    }
    v41 = f64_to_i64_trunc(as_f64((uint64_t)v40) * 1000.0);
    if ((int32_t)v41 < 1) {
        return 0;
    }
    if ((uint8_t)this->sub_140fbc030(a2, (uint32_t)sub_140fbbea0(v34->f0xbc_32, ((void *)(v34->f0xc0_64)), v41)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140fbbfd0(v3->f0x9c_32) != 0) {
        return 0;
    }
    v42 = (struct s_140fbb810_42 *)sub_144f96a30(a2->f0x80_64);
    if (v42 == NULL) {
        return 1;
    }
    v43 = (struct s_140fbb810_43 *)v42->f0x18_64;
    if (v43 != NULL) {
        v44 = (struct s_140fbb810_44 *)v43->f0x20_64;
        do {
            v45 = v44->f0xc_32;
            if (v45 == 0) goto continue_b59;
            v46 = (void *)v44->f0x10_64;
            v47 = (uint64_t)v45 << 3;
            v48 = 0;
            do {
                v49 = ((struct s_14021d600_32 *)(*(ptr_u *)(((char *)(v46)) + v48)));
                if (v49 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 0))(v49, 0x7a0dfe2a)   != 0) {
                        v49->f0x40_32 = this->f0x14_32;
                        return 1;
                    }
                }
                v48 = v48 + 8;
            } while (v47 != v48);
        continue_b59:
            v44 = (struct s_140fbb810_44 *)v44->f0x28_64;
        } while (v44 != NULL);
        return 1;
    }
    v50 = (struct s_140fbb810_48 *)v42->f0x10_64;
    if (v50 == NULL) {
        return 1;
    }
    v49 = (struct s_140fbb810_45 *)sub_14430ce60(((struct s_14430ce60_0 *)(v50->f0x20_64)));
    if (v49 == NULL) {
        return 1;
    }
    v49->f0x40_32 = this->f0x14_32;
    return 1;
}

int32_t sub_140fbbd80(struct s_14004dc20_0 *a1)
{
    struct s_140fbbd80_32 *v1;
    uint32_t v2, v5;
    struct s_140fbbd80_34 *v3;
    uint64_t v4;

    v1 = (struct s_140fbbd80_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3652) & 8) != 0) {
        return 0;
    }
    v3 = (struct s_140fbbd80_34 *)sub_144dd7510(v2);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_144eb3550(v3->f0x9c_32)));
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1408ece90(((void *)(v4 + 128)), 8) < 0x2711);
        return v5;
    }
    return 0;
}

int8_t sub_140fbbe00(struct s_140fbbe00_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_145213ad0_0 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(a1->f0x40_64)));
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
        v2 = a1->f0x28_16;
        if (v2 != 0) {
            v3 = (uint64_t)v2 - 1;
            v4 = 0;
            for (;;) {
                v5 = sub_140521c90(((struct s_140188290_32 *)(*(uint64_u *)(a1->f0x20_64 + (v4 << 3)))), v1, 0);
                v6 = v4 + 1;
                if (__builtin_expect(!!(((v3 == v4) | (uint8_t)v5) == 1), 1)) {
                    return v5;
                }
                v4 = v6;
            }
        }
        v5 = 0;
    } else {
        v5 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x28_16 != 0);
    }
    return v5;
}

int32_t sub_140fbbe70(uint32_t a1, uint32_t a2)
{
    struct s_140fbbe70_32 *v1;

    v1 = (struct s_140fbbe70_32 *)sub_1431ad970(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142964bd0(((struct s_140005030_32 *)(v1->f0x8_64)), v1->f0x10_16, a2);
}

int32_t sub_140fbbea0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return 1;
    }
    if (*(uint32_u *)a2 > a3) {
        return 1;
    }
    v1 = a1;
    v2 = 1 - v1;
    v3 = v1 - 1;
    v4 = 0xffffffffffffffff;
    for (;;) {
        if (v2 + v4 == -1) break;
        v5 = v4 + 1;
        if (*(uint32_u *)(((char *)(a2)) + (v4 << 3) + 16) > a3) {
            v3 = v5;
            break;
        }
        v4 = v5;
    }
    return *(uint32_u *)(((char *)(a2)) + (v3 << 3) + 4);
}

int32_t sub_140fbbef0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 21;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != a3) goto continue_140fbbfa9;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 21;
                }
                return *(uint32_u *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 40);
            continue_140fbbfa9:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v16 = 21;
            break;
        }
        v6 = v7 + 1;
    }
    return v16;
}

int32_t sub_140fbbfd0(uint32_t a1)
{
    uint64_t rbp;
    struct s_140fbbfd0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140fbbfd0_33 *v5;

    v1 = (struct s_140fbbfd0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        rbp = 0;
    } else {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = sub_144db6280(v1->f0x8_64);
        v4 = 0;
        for (;;) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != v4);
            if ((uint32_t)v3 == v4) break;
            v5 = (struct s_140fbbfd0_33 *)sub_144db6390(v2, v4);
            if (v5 == NULL) goto continue_140fbc00d;
            if ((uint8_t)sub_144db7b20(v5->f0x9c_32) != 0) break;
        continue_140fbc00d:
            v4 = v4 + 1;
        }
    }
    return rbp;
}

int8_t class_1465c6a20::sub_140fbc030(struct s_14002dec0_36 *a2, uint32_t a3)
{
    struct s_140fbc030_32 *v1;
    struct s_140fbc030_33 *v2;
    struct s_140fbc030_36 *v3;
    struct s_140fbc030_35 *v4;
    struct s_140fbc030_34 *v5;
    uint32_t v6, v10, v12;
    void *v7;
    uint64_t v8, v9, v11;
    uint8_t v13;

    if (__builtin_expect(!!(this->f0x14_32 == 0), 1)) {
        return 0;
    }
    if (this->f0x18_32 == 0) {
        return 0;
    }
    v1 = (struct s_140fbc030_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fbc030_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_140fbc030_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_140fbc030_35 *)sub_14430ce60(((struct s_14430ce60_0 *)(v3->f0x20_64)));
        if (v4 == NULL) {
            return 0;
        }
    } else {
        v5 = (struct s_140fbc030_34 *)v2->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v4 = ((struct s_140fbc030_35 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v4 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x7a0dfe2a)   != 0) goto break_b14;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b10:
            v5 = (struct s_140fbc030_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    }
break_b14:
    if (v4->f0x38_32 < this->f0x14_32) {
        return 0;
    }
    v10 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
    v11 = sub_144e6ea40(v10);
    if (v11 != 0) {
        v11 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v11))))), 0x30779b70d);
        if ((uint8_t)v11 != 0 && v4->f0x3c_32 == 0) {
            return 0;
        }
    }
    v12 = v4->f0x3c_32;
    if (v12 <= this->f0x18_32) {
        v13 = 1;
        if (v4->f0x34_32 == a3) {
            return v13;
        }
        v4->f0x3c_32 = v12 + 1;
        v4->f0x34_32 = a3;
        return v13;
    }
    sub_14430cec0(v4);
    return 0;
}
