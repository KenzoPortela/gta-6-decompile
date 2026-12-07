#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14087cd40.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb400.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/audio/audio_14433d140.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_1454014c0.h"

uint64_t class_1465c7110::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_1411f9740_32 *v1;
    uint64_t v2, v12, v45, v47, v52, v53;
    struct s_1400b25e0_0 *v3;
    struct s_1411f9740_33 *v4;
    float v5, v7, v8, v10, v19, v20, v27, v32, v40, v43, v54, v55;
    uint128_t v6, v9, v11, v21, v28, v33, v41, v42, v44, v57, v58;
    uint8_t v13, v17, v18, v29, v50;
    struct s_140140130_0 *v14;
    uint32_t v15, v22, v23, v35, v37, v46;
    struct s_1411f9740_39 *v16;
    int32_t v24, v25, v26, v36, v38, v39;
    bool v30, v51;
    struct s_1411f9740_34 *v31;
    struct s_1411f9740_35 *v34;
    struct s_140066b50_0 *v48;
    struct s_1411f9740_36 *v49;
    struct s_1411f9740_37 *v56;
    struct s_1411f9740_40 *v59;
    struct s_140da3bf0_0 *v60;
    uint32_t local_6c;

    v1 = (struct s_1411f9740_32 *)sub_1454014c0(((void *)(this->f0x18_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)this->sub_1411fa110(a2, a3) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
        v2 = sub_144e6ea40(a2->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
            sub_1400b25e0(v3, 0x36b558b8);
            sub_1400b25e0(v3, 0x43a26b32);
        }
    }
    v4 = (struct s_1411f9740_33 *)this->f0x20_64;
    if (v4->f0x28_8 != 1) {
        v5 = 0.5f;
    } else {
        ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1->f0xc_32, v1->f0x10_64, 0x9b084052, 1, 1,   &v6);
        v7 = v4->f0x2c_f32;
        v8 = v7 + v7;
        if (!(v8 >= 1e-6f)) {
            v9 = (uint128_t)(uint32_t)-(int32_t)(v7 <= as_f32((uint32_t)v6 ^ 0x80000000)) & 0x3f800000;
        } else {
            v10 = (v7 - as_f32((uint32_t)v6)) / v8;
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        }
        if (v4->f0x30_8 == 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, v9, 0x9b084052,   &v11);
            v5 = as_f32((uint32_t)v11);
        } else {
            v5 = as_f32((uint32_t)v9);
        }
    }
    if (v4->f0x32_8 == 1) {
        v12 = sub_144e6ea40(a2->f0x9c_32);
        if (v12 == 0) {
            v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 144))(a3, 1);
        } else {
            v14 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v12)));
            local_6c = 0;
            if ((uint8_t)sub_140140130(v14, 0x3675d22a0, &local_6c) == 0) {
                v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 144))(a3, 1);
            } else {
                v15 = v4->f0x34_32;
                if (v15 != 0) {
                    v13 = local_6c > v15;
                } else {
                    v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 144))(a3, 1);
                }
            }
        }
        v16 = (struct s_1411f9740_39 *)a3->f0x38_64;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = (v16->f0x1d_8 & 2) >> 1;
        }
        v18 = (v13 ^ 1) | v17;
        if (v18 == 0) {
            v19 = v4->f0x3c_f32;
            v20 = v4->f0x38_f32 * 2000.0f;
            this->f0x40_32 = *(uint32_u *)&g_14abbef40;
            this->f0x44_32 = f32_to_i32_trunc(v20);
            this->f0x48_8 = 1;
            v21 = (uint128_t)as_u32(f32_max_x86(v19, 0.0f));
        } else if (this->f0x48_8 == 1) {
            if (this->f0x49_8 != 0) {
                v22 = *(uint32_u *)&g_14abbef40;
                this->f0x40_32 = v22;
                this->f0x49_8 = 0;
                v23 = v22;
                v24 = v22;
            } else {
                v23 = this->f0x40_32;
                v24 = *(uint32_u *)&g_14abbef40;
            }
            v25 = v23 + this->f0x44_32;
            v26 = v25 - v24;
            if (v25 <= v24) {
                v21 = 0;
            } else {
                v27 = (float)v26 * 0.001f / v4->f0x38_f32;
                v28 = ~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                v21 = insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28) * v4->f0x3c_f32, 0.0f)), 0, 32);
            }
        } else {
            v21 = 0;
        }
        v29 = v18 ^ 1;
    } else {
        v21 = 0;
        v29 = 0;
    }
    v30 = sub_144eb3750(a3->f0x9c_32) != (uint64_t)a2;
    if (!v30) {
        if (v4->f0x31_8 != 0) {
            v21 = (uint128_t)as_u32(f32_max_x86(this->f0x3c_f32, as_f32((uint32_t)v21)));
        }
        v31 = (struct s_1411f9740_34 *)sub_1411f9e00(((void *)(this->f0x18_64)));
        if (v31 != NULL) {
            v32 = v4->f0x44_f32;
            if (v32 > 0.0f) {
                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v31->f0xc_32, v31->f0x10_64, 0xf6712b81, 0, 0,   &v33);
                if (as_f32((uint32_t)v33) > v4->f0x40_f32) {
                    v21 = (uint128_t)as_u32(f32_max_x86(v32, as_f32((uint32_t)v21)));
                }
            }
        }
        v34 = (struct s_1411f9740_35 *)sub_144dd1230(a3->f0x9c_32);
        if (v34 == NULL || !(v34->f0x44_f32 > v4->f0x48_f32)) {
            if (this->f0x54_8 == 1) {
                if (this->f0x55_8 == 0) {
                    v35 = this->f0x4c_32;
                    v36 = *(uint32_u *)&g_14abbef40;
                } else {
                    v37 = *(uint32_u *)&g_14abbef40;
                    this->f0x4c_32 = v37;
                    this->f0x55_8 = 0;
                    v35 = v37;
                    v36 = v37;
                }
                v38 = v35 + this->f0x50_32;
                v39 = v38 - v36;
                if (v38 > v36) {
                    v40 = (float)v39 * 0.0006666667f;
                    v41 = ~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40) * 0.4f), 0, 32);
                    v21 = insert128(v41, as_u32(f32_max_x86(as_f32((uint32_t)v41), as_f32((uint32_t)v21))), 0, 32);
                }
            }
        } else {
            this->f0x4c_32 = *(uint32_u *)&g_14abbef40;
            this->f0x50_32 = 3000;
            this->f0x54_8 = 1;
            v42 = 0x3ecccccd;
            v21 = insert128(v42, as_u32(f32_max_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v21))), 0, 32);
        }
    }
    v43 = as_f32((uint32_t)v21) + v5;
    v44 = ~insert128(v21, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32);
    if (v29 == 0) {
        v45 = sub_144eb3780(a3->f0x9c_32);
        if (!v30 && v45 != 0) {
            if ((int32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v45 + 64)), 0, 1, 0, 0) > 0) {
                v44 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v4->f0x58_f32)), 0, 32);
            }
        }
        v46 = a2->f0x9c_32;
        v47 = sub_144e6ea40(v46);
        if (v47 == 0) {
            v48 = NULL;
        } else {
            v48 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v47)));
        }
        v49 = (struct s_1411f9740_36 *)sub_144f12500(v46);
        if (v49 == NULL) {
            v50 = 0;
        } else {
            v50 = (v49->f0x21a_8 & 0x10) >> 4;
        }
        v51 = v48 == NULL;
        if (v51 || v50 != 0) {
            if (v48 == NULL) goto L_b32;
        } else if ((uint8_t)sub_140066b50(v48, 0x3201d1472) != 0) {
            v52 = 76;
            v44 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), *(float_u *)(((char *)((void *)v4)) + v52))), 0, 32);
        } else if ((uint8_t)sub_140066b50(v48, 0x3aae773b8) != 0) {
            v53 = 80;
            v44 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), *(float_u *)(((char *)((void *)v4)) + v53))), 0, 32);
        }
        if ((uint8_t)sub_140066b50(v48, 0x3d802b54e) != 0) {
            v44 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), 0.5f)), 0, 32);
        }
    L_b32:
        if ((uint8_t)sub_1411f9da0(a2->f0x9c_32) == 0) {
            v44 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v4->f0x54_f32)), 0, 32);
        }
        if (v51) {
            v54 = 0.0f;
        } else {
            v54 = as_f32((uint32_t)sub_1401ff510(v48, 0x3e4712aee));
        }
        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v54), insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v54)), 0, 32), v44);
    }
    v55 = v4->f0x5c_f32;
    if (v55 > 0.0f) {
        v56 = (struct s_1411f9740_37 *)sub_1451db9f0(this->f0xc_32, ((void *)(this->f0x10_64)), 0xc6958919);
        if (v56 != NULL) {
            v57 = (uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (*(uint64_u *)(v56->f0x28_64 + 24) == 0) {
                v58 = 0;
            } else {
                v58 = v56->f0x10_32;
            }
            ((void (*)(FD_ANYARGS))sub_1411f9d80)(v56, v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < as_f32((uint32_t)v57)), 0, 32), v57, (uint128_t)as_u32(f32_min_x86(v55, as_f32((uint32_t)v58)))), 25);
        }
    }
    if (v4->f0x33_8 == 1) {
        v59 = (struct s_1411f9740_40 *)sub_144e58980(a2->f0x9c_32);
        if (v59 != NULL) {
            v60 = (struct s_140da3bf0_0 *)sub_140565290(v59->f0x9c_32, 1);
            if (v60 != NULL) {
                if ((uint8_t)sub_1414d95b0(v60) != 0) {
                    v44 = 0x3f000000;
                }
            }
        }
    }
    v1 = (struct s_1411f9740_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xc6958919, v44, a2, 0);
    return (uint64_t)v1;
}

void sub_1411f9d80(struct s_1411f9d80_0 *a1, float a2)
{
    if (*(uint64_u *)(a1->f0x28_64 + 24) != 0) {
        a1->f0x10_32 = as_u32(a2);
    }
    return;
}

int32_t sub_1411f9da0(uint32_t a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    struct s_1411f9da0_32 *v3;
    struct s_1411f9da0_33 *v4;
    uint64_t v5;

    v1 = (void *)sub_144f3a1d0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1411f9da0_32 *)sub_144f3a100(v1, 0, 0);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1411f9da0_33 *)v3->f0x28_64;
    if (v4 != NULL) {
        if (v4->f0x4_32 != 1) {
            v2 = 0;
        } else {
            v5 = sub_1411f9e80(v3->f0xc4_32);
            v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
    }
    return v2;
}

void *sub_1411f9e00(void *a1)
{
    struct s_1411f9e00_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_1411f9e00_32 *)sub_14087cd40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xf19d6ccd)   != 0) {
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xf19d6ccd)   != 0 ? v6 : NULL;
            return v7;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}

int8_t sub_1411f9e80(uint32_t a1)
{
    if ((uint8_t)sub_1450aae20(a1) != 0) {
        return 1;
    }
    return sub_1408a62e0(a1);
}

int32_t sub_1411f9eb0(struct s_1411f9eb0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_144fe0120_1 *v1;
    struct s_1411f9eb0_33 *v2;
    uint32_t v3, v4, v6, v8, v10;
    struct s_1411fa0e0_0 *v5;
    struct s_1411fa0e0_0 *v7;
    struct s_144fe0120_0 *v9;
    struct s_1411fa0e0_0 *v11;

    v1 = (struct s_144fe0120_1 *)a5;
    v2 = (struct s_1411f9eb0_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v2 != NULL) {
        if (a4 != 0) {
            v3 = 0;
            v4 = 0;
            for (;;) {
                if (v3 >= (uint32_t)sub_144db6280(v2->f0x8_64)) {
                    return v4;
                }
                if (a2 == 0 && v3 == (uint32_t)(int8_t)a1->f0x0_8) goto continue_b17;
                v5 = (struct s_1411fa0e0_0 *)sub_1410eabc0(*(uint32_u *)(a1->f0xd0_64 + 156), v3, 0, 0);
                if (v5 == NULL) goto continue_b17;
                if (a3 == 0) {
                    if ((uint8_t)sub_1411fa0e0(v5) != 0) goto continue_b17;
                }
                if (v1 != NULL) {
                    if ((void *)v5 == v1) goto continue_b17;
                    if ((uint8_t)sub_144fe0120(v5, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) goto continue_b17;
                }
                v4 = v4 + 1;
            continue_b17:
                v3 = v3 + 1;
            }
        }
        if (v1 == NULL) {
            v6 = 0;
            v4 = 0;
            for (;;) {
                if (v6 >= (uint32_t)sub_144db6280(v2->f0x8_64)) {
                    return v4;
                }
                if (a2 == 0 && v6 == (uint32_t)(int8_t)a1->f0x0_8) goto continue_b8;
                v7 = (struct s_1411fa0e0_0 *)sub_144db6390(a1, v6);
                if (v7 == NULL) goto continue_b8;
                if (a3 == 0) {
                    if ((uint8_t)sub_1411fa0e0(v7) != 0) goto continue_b8;
                }
                v4 = v4 + 1;
            continue_b8:
                v6 = v6 + 1;
            }
        }
        if (a3 != 0) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                if (v8 >= (uint32_t)sub_144db6280(v2->f0x8_64)) {
                    return v4;
                }
                if (a2 == 0 && v8 == (uint32_t)(int8_t)a1->f0x0_8) goto continue_b38;
                v9 = (struct s_144fe0120_0 *)sub_144db6390(a1, v8);
                if ((((void *)v9 == v1) | (v9 == NULL)) == 0) {
                    v4 = v4 + (uint8_t)sub_144fe0120(v9, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                }
            continue_b38:
                v8 = v8 + 1;
            }
        }
        v10 = 0;
        v4 = 0;
        for (;;) {
            if (v10 >= (uint32_t)sub_144db6280(v2->f0x8_64)) {
                return v4;
            }
            if (a2 == 0 && v10 == (uint32_t)(int8_t)a1->f0x0_8) goto continue_b30;
            v11 = (struct s_1411fa0e0_0 *)sub_144db6390(a1, v10);
            if (v11 == NULL) goto continue_b30;
            if ((((void *)v11 == v1) | (uint8_t)sub_1411fa0e0(v11)) == 0) {
                v4 = v4 + (uint8_t)sub_144fe0120(v11, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            }
        continue_b30:
            v10 = v10 + 1;
        }
    }
    return 0;
}

int8_t sub_1411fa0e0(struct s_1411fa0e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e23940(a1->f0x9c_32);
    return sub_145125400(a1, (uint32_t)v1);
}

int8_t class_1465c7110::sub_1411fa110(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_1411fa110_32 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v27;
    uint64_t v3, v19, v20, v41, v42, v44;
    bool v4, v35, v39;
    struct s_140066b50_0 *v5;
    struct s_144e409c0_0 *v6;
    uint8_t v17, v18, v26;
    float v21, v22, v23, v24, v28, v29, v30, v31, v32, v33, v36, v37, v38, v40, v43, v45, v46, v47;
    struct s_144ec2da0_0 *v25;
    uint32_t v34;
    uint128_t local_78;

    if (*(uint8_t *)(this->f0x20_64 + 49) != 1) {
        return 0;
    }
    if (sub_144eb3750(a3->f0x9c_32) != (uint64_t)a2) {
        return 0;
    }
    if ((uint8_t)(a3->f0xfa_8 - 7) <= 1) {
        if ((uint8_t)sub_1411deb20(a3) != 0) {
            return 0;
        }
    }
    v1 = (struct s_1411fa110_32 *)sub_14433d140(((void *)(this->f0x18_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1->f0xc_32, v1->f0x10_64, 0x7e6f02d5, 0, 0,   &v2);
    }
    if (f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2)) > 0.1f) {
        return 0;
    }
    v3 = sub_144e6ea40(a2->f0x9c_32);
    v4 = v3 == 0;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
        if ((uint8_t)sub_140066b50(v5, 0x3d802b54e) != 0) {
            return 0;
        }
    }
    v6 = (struct s_144e409c0_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e409c0)(v6, &local_78,   &v6);
        v7 = local_78;
    }
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v9 = v_fmul32x4(v7, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (v4) {
        v18 = v17;
    } else {
        v19 = sub_140066b50(v5, 0x63e8c281);
        v20 = sub_140066b50(v5, 0x2456c4e8);
        v18 = (uint8_t)v20 | (uint8_t)v19 | v17;
    }
    if (!(as_f32((uint32_t)v15) > 0.25f) || !(64.0f > as_f32((uint32_t)v15)) || v18 != 0) {
        v21 = 0.0f;
    } else if (!(1.0f > as_f32((uint32_t)v15))) {
        if (49.0f > as_f32((uint32_t)v15)) {
            v21 = 1.0f;
        } else {
            v22 = as_f32((uint32_t)v15) * 0.06666667f;
            v23 = v22 + -3.266667f;
            v21 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v23), 0, 32) & insert128(0x40888889, as_u32(4.266667f - v22), 0, 32)));
        }
    } else {
        v24 = f32_fma(as_f32((uint32_t)v15), 1.3333334f, -0.33333334f);
        v21 = as_f32((uint32_t)(~insert128(0x3faaaaab, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32)));
    }
    v25 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
    if (v25 == NULL) {
        v26 = 0;
    } else if ((uint8_t)sub_144fcf9d0(v25) == 0) {
        v27 = sub_144ec2d60(v25);
        v26 = as_f32((uint32_t)v27) > 0.1f;
    } else {
        v26 = 0;
    }
    v28 = this->f0x3c_f32;
    if (v26 != 0 || v28 > 1e-6f) {
        if (!(v21 > 0.0f)) {
            this->f0x38_32 = 0;
            v29 = 0.0f;
            v30 = *(float_u *)&g_14abbef4c;
        } else {
            v31 = *(float_u *)&g_14abbef4c;
            v32 = v31 + this->f0x38_f32;
            this->f0x38_f32 = v32;
            v29 = as_f32((uint32_t)-(int32_t)(3.0f < v32) & as_u32(v21 * 0.45f));
            v30 = v31;
        }
        if (!(v29 > v28)) {
            if (!(v28 > v29)) goto L_b28;
            v33 = v28 - v30;
            v34 = as_u32(v33);
            v35 = !(v29 > v33);
        } else {
            v36 = v30 + v28;
            v34 = as_u32(v36);
            v35 = !(v36 > v29);
        }
        this->f0x3c_32 = v34;
        if (!v35) {
            this->f0x3c_f32 = v29;
        }
    }
L_b28:
    if (!(v21 > 0.0f)) {
        this->f0x34_32 = 0;
        this->f0x30_32 = 0;
    } else {
        v37 = as_f32((uint32_t)v15) * 0.020408163f;
        if (!(0.0f > v37)) {
            v38 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v37), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v37), 0, 32)));
            v39 = f32_unordered(v38, 0.0f);
            if (!f32_lessgreater(v38, 0.0f) && !v39) {
                this->f0x34_32 = 0;
                this->f0x30_32 = 0;
                goto L_b42;
            }
        } else {
            v38 = 1.0f;
        }
        v40 = this->f0x30_f32;
        if (0.0f >= v40) {
            v41 = *(uint64_u *)&g_146df5b88;
            v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
            v43 = f32_fma((float)(int32_t)((uint32_t)v42 & 0x7fff), 9.765923e-7f, 0.063999996f);
            v44 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            this->f0x28_f32 = v43;
            *(uint64_u *)&g_146df5b88 = v44;
            v45 = f32_fma((float)(int32_t)((uint32_t)v44 & 0x7fff), 3.051851e-5f, 0.5f);
            this->f0x2c_f32 = v45;
        } else {
            v43 = this->f0x28_f32;
            v45 = this->f0x2c_f32;
        }
        v46 = v43 * v38;
        this->f0x34_f32 = v46 * as_f32((uint32_t)as_u128(sinf(v40 * 6.2831855f * v45)));
        v47 = v40 + *(float_u *)&g_14abbef4c;
        this->f0x30_f32 = v47;
        if (v47 >= 1.0f / v45) {
            this->f0x30_32 = 0;
        }
    }
L_b42:
    if (!v4) {
        sub_14017c310(v5, 0x36b558b8, ((char *)((void *)this)) + 60, 2);
        sub_14017c310(v5, 0x43a26b32, ((char *)((void *)this)) + 52, 2);
    }
    return 1;
}
