#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/camera/camera_142039fc0.h"
#include "americas/src/sub_story/game/task/ai_143468210.h"
#include "americas/src/sub_story/game/task/ai_143468280.h"
#include "americas/src/sub_story/game/task/ai_143468320.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t class_14640b970::vf21(uint64_t a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v3, v14, v15, v18, v21, v22, v28, v31, v32;
    uint128_t v4, v5, v10, v11, v12, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint16_t v6, v7, v8, v9, v13, v16, v17, v25, v26, v48;
    uint64_t v19, v27, v29, v47;
    struct s_1413be4e0_33 *v20;
    void *v23, *v24, *v33;
    struct s_1413be4e0_32 *v30;
    float v44, v45, v46;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 0) {
            rdi = 0;
            sub_144ecf9b0();
            return rdi;
        }
        if ((this->f0x208_8 & 1) == 0) {
            v2 = (uint32_t)sub_1413bf0f0(this, 0);
            if (__builtin_expect(!!(v2 != 0), 0)) {
                if (this->f0x470_32 < *(uint32_u *)&g_14a95111c) {
                    a2 = __clobbered_rdx;
                } else if (v2 != 2) {
                    v3 = this->f0x254_32;
                    v4 = cosf(v3);
                    v5 = as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)(((char *)((void *)this)) + 576) = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4);
                    v6 = this->f0x208_16;
                    if (((uint8_t)v6 & 1) != 0) {
                        a2 = __clobbered_rdx;
                    } else {
                        v7 = (uint32_t)v6 | 1;
                        a2 = __clobbered_rdx;
                        this->f0x208_16 = v7;
                    }
                } else {
                    this->f0x564_32 = 2;
                    sub_1413bf040(((struct class_1462e6510 *)(this->f0x10_64)));
                    v8 = this->f0x208_16;
                    if ((int8_t)v8 < 0) {
                        a2 = __clobbered_rdx;
                    } else {
                        v9 = (uint32_t)v8 | 0x80;
                        this->f0x208_16 = v9;
                        a2 = __clobbered_rdx;
                    }
                }
            } else {
                ((uint128_t (*)(FD_ANYARGS))sub_1413bf7f0)(this->f0x254_32, this->f0x470_32, this->f0x474_32,   &v10);
                this->f0x254_32 = v10;
                v11 = cosf(v10);
                v12 = as_u128(sinf(v10)) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)(((char *)((void *)this)) + 576) = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
                v13 = this->f0x208_16;
                if (((uint8_t)v13 & 1) != 0) {
                    sub_1413bf3e0(this);
                    a2 = __clobbered_rdx;
                } else {
                    this->f0x208_16 = v13 | 1;
                    sub_1413bf3e0(this);
                    a2 = __clobbered_rdx;
                }
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((this->f0x208_8 & 1) == 0) {
            sub_144ecf9b0();
            return rdi;
        }
        v14 = this->f0x1f0_32;
        if ((v14 >> 10) & 1) {
            v15 = (uint32_t)sub_1413bf0f0(this, (a2 & 0xffffffffffffff00) | 1);
            if (v15 != 0) {
                if (v15 != 2) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return rdi;
                }
                this->f0x564_32 = 3;
                sub_1413bf040(((struct class_1462e6510 *)(this->f0x10_64)));
                v16 = this->f0x208_16;
                if ((int8_t)v16 < 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    sub_144ecf9b0();
                    return rdi;
                }
                this->f0x208_16 = v16 | 0x80;
                rdi = (rdi & 0xffffffffffffff00) | 1;
                sub_144ecf9b0();
                return rdi;
            }
            v17 = this->f0x1f0_32;
        } else {
            v17 = v14;
        }
        if ((v17 >> 11) & 1) {
            v18 = this->f0x220_32;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                this->f0x564_32 = 1;
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    this->f0x564_32 = 1;
                } else {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
                        this->f0x564_32 = 1;
                    } else {
                        v22 = v20->f0x30_32;
                        if ((v21 & v22) != v22) {
                            this->f0x564_32 = 1;
                        } else {
                            v23 = (void *)v20->f0x0_64;
                            if (v23 == NULL) {
                                this->f0x564_32 = 1;
                            } else {
                                v24 = ((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32;
                                local_88 = *(uint128_t *)(this->f0x10_64 + 112);
                                if ((uint8_t)sub_140e7f1a0(((struct s_1400016d0_33 *)(v24)), &local_88, ((struct s_140e7f1a0_2 *)(((char *)((void *)this)) + 832)), 0, 1) == 0) {
                                    this->f0x564_32 = 4;
                                } else {
                                    this->f0x564_32 = 1;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            this->f0x564_32 = 1;
        }
        sub_1413bf040(((struct class_1462e6510 *)(this->f0x10_64)));
        v25 = this->f0x208_16;
        if ((int8_t)v25 < 0) {
            sub_144ecf9b0();
            return rdi;
        }
        v26 = (uint32_t)v25 | 0x80;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1413bec00(this) != 0), 0)) {
            sub_1413bf040(((struct class_1462e6510 *)(this->f0x10_64)));
            rdi = (rdi & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return rdi;
        }
        v27 = sub_1413bea30(this);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v27 == 0) {
            sub_144ecf9b0();
            return rdi;
        }
        v28 = this->f0x220_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) {
            sub_144ecf9b0();
            return rdi;
        }
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
        if (v30 == NULL) {
            sub_144ecf9b0();
            return rdi;
        }
        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
        if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
            sub_144ecf9b0();
            return rdi;
        }
        v32 = v30->f0x30_32;
        if ((v31 & v32) != v32) {
            sub_144ecf9b0();
            return rdi;
        }
        v33 = (void *)v30->f0x0_64;
        if (v33 == NULL) {
            sub_144ecf9b0();
            return rdi;
        }
        if (__builtin_expect(!!((this->f0x208_8 & 4) != 0), 1)) {
            sub_144ecf9b0();
            return rdi;
        }
        local_78 = *(uint128_t *)(this->f0x10_64 + 112);
        sub_144dc3790(&local_78, local_98);
        sub_14139d240(this, &local_68);
        v34 = v_fsub32x4(*(uint128_t *)local_98, local_68);
        v35 = *(uint128_t *)(((char *)(v33)) + v30->f0x8_32 * (uint32_t)v29 + 64);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        sub_1413beec0(((struct s_1400016d0_33 *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32)), local_98, ((struct s_140e7f9a0_2 *)(((char *)((void *)this)) + 832)), 0);
        if (!(*(float_u *)local_98 * 0.5f > f32_max_x86(as_f32((uint32_t)(v42 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v42)))) {
            sub_144ecf9b0();
            return rdi;
        }
        v43 = v_fmul32x4(v34, v34);
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        v46 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32))) / this->f0x2d4_f32;
        if (*(float_u *)&g_14a9510f8 > v46) {
            v47 = 0x25524618;
        } else {
            if (!(*(float_u *)&g_14a9510f4 > v46)) {
                sub_144ecf9b0();
                return rdi;
            }
            v47 = 0x6f78c4e3;
        }
        sub_141769c20(this, v47);
        sub_1413bf040(((struct class_1462e6510 *)(this->f0x10_64)));
        sub_141769b70(this);
        v48 = this->f0x208_16;
        if (((uint8_t)v48 & 4) != 0) {
            sub_144ecf9b0();
            return rdi;
        }
        v26 = (uint32_t)v48 | 4;
    }
    this->f0x208_16 = v26;
    sub_144ecf9b0();
    return rdi;
}

int8_t sub_1413bea30(struct class_14640b970 *a1)
{
    bool v1;

    v1 = *(uint32_u *)sub_1413bea50(a1) == 0xd3ce0856;
    return v1;
}

void *sub_1413bea50(struct class_14640b970 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v9;
    uint64_t v3;
    struct s_1413bea50_32 *v4;
    void *v7, *v8;

    if (a1->f0x568_8 != 1) {
        return ((char *)((void *)a1)) + 1388;
    }
    v1 = a1->f0x1f0_32;
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        a1->f0x56c_32 = 0xd3ce0856;
    } else if ((v1 & 8) != 0) {
        a1->f0x56c_32 = 0xe7e43ad4;
    } else if ((v1 & 4) != 0) {
        a1->f0x56c_32 = 0x7f78aa5e;
    } else if ((v1 & 2) != 0) {
        a1->f0x56c_32 = 0xe6788b8c;
    } else {
        if ((v1 & 1) == 0) {
            v2 = a1->f0x220_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v4 != NULL) {
                    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                        v6 = v4->f0x30_32;
                        if ((v5 & v6) == v6) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                v8 = ((char *)(v7)) + v4->f0x8_32 * (uint32_t)v3;
                                if ((uint8_t)sub_14361fe40(*(uint8_t *)(((char *)(v8)) + 48), *(uint32_u *)(((char *)(v8)) + 156)) != 0) {
                                    v9 = (uint32_t)(uint8_t)sub_142039fc0(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((void *)(a1->f0x10_64)), ((struct s_140e7f1a0_2 *)(((char *)((void *)a1)) + 832))) - 1;
                                    if (v9 > 3) {
                                        a1->f0x568_8 = 0;
                                        a1->f0x56c_32 = 0x77e2ab45;
                                        return ((char *)((void *)a1)) + 1388;
                                    }
                                    switch ((uint64_t)v9) {
                                    case 0: case 1:
                                        a1->f0x568_8 = 0;
                                        a1->f0x56c_32 = 0xe6788b8c;
                                        return ((char *)((void *)a1)) + 1388;
                                    case 2:
                                        a1->f0x568_8 = 0;
                                        a1->f0x56c_32 = 0xe7e43ad4;
                                        return ((char *)((void *)a1)) + 1388;
                                    case 3:
                                        a1->f0x56c_32 = 0xd3ce0856;
                                        a1->f0x568_8 = 0;
                                        return ((char *)((void *)a1)) + 1388;
                                    default:
                                        __unreachable();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        a1->f0x56c_32 = 0x77e2ab45;
    }
    a1->f0x568_8 = 0;
    return ((char *)((void *)a1)) + 1388;
}

int8_t sub_1413bec00(struct class_14640b970 *a1)
{
    struct s_1413bec00_32 *v1;
    uint128_t v2, v3, v6, v7, v8;
    uint64_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x530_8 != 0), 0)) {
        return 1;
    }
    v1 = (struct s_1413bec00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1413bee10(a1) != 0), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, &local_58);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624), local_58);
        v3 = v_fmul32x4(v2, v2);
        if (0.0025f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            return 1;
        }
        if ((uint8_t)sub_1407caee0(a1->f0x28c_32, a1->f0x290_32) != 0) {
            if ((uint8_t)sub_1413bf090(v1->f0x9c_32, 0.01f) != 0) {
                return 1;
            }
        }
    } else if ((uint8_t)sub_1413bea30(a1) == 0 || a1->f0x561_8 != 1) {
        if (__builtin_expect(!!((uint8_t)sub_1413bee40(a1) != 0), 0)) {
            if (a1->f0xd4_f32 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a951158 * 0.001f) {
                v4 = sub_144e6ea40(v1->f0x9c_32);
                if (v4 != 0) {
                    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x1215d9e42) == 0) {
                        return 1;
                    }
                }
            }
        }
    } else {
        v5 = sub_144e6ea40(v1->f0x9c_32);
        if (v5 != 0) {
            if ((uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x6e2a4a53) != 4) {
                return 1;
            }
        }
        if (a1->f0xd4_f32 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a951160 * 0.001f) {
            return 1;
        }
    }
    if (a1->f0x560_8 == 1) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_58);
        v6 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 1344));
        v7 = v_fmul32x4(v6, v6);
        ((void (*)(FD_ANYARGS))sub_1413bee60)(a1,   &v8);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v8) * as_f32((uint32_t)v8)) {
            return 1;
        }
    }
    return sub_1407caee0(a1->f0x284_32, a1->f0x288_32);
}

int8_t sub_1413bee10(struct class_14640b970 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)sub_1413bea50(a1);
    return (v1 != 0xd3ce0856) & (v1 != 0xe7e43ad4);
}

int8_t sub_1413bee40(struct class_14640b970 *a1)
{
    bool v1;

    v1 = *(uint32_u *)sub_1413bea50(a1) == 0xe7e43ad4;
    return v1;
}

void sub_1413bee60(struct class_14640b970 *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)sub_1413bea50(a1);
    if (v1 > -404473133) {
        if (v1 == 2138614366) {
            return;
        }
        if (v1 == -404473132) {
            return;
        }
    } else {
        if (v1 == -741472170) {
            return;
        }
        if (v1 == -428307572) {
            return;
        }
    }
    return;
}

void sub_1413beec0(struct s_1413beec0_0 *a1, void *a2, struct s_1413beec0_2 *a3, uint8_t a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint128_t v3;
    struct s_1413beec0_32 *v5;
    uint64_t v6;
    float v7, v8;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[4];
    uint8_t local_4c[4];

    v1 = *(uint32_u *)&g_14a951110;
    *(uint32_u *)a2 = v1;
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            v3 = v1;
        } else {
            v4 = a1->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v4) != 0), 0)) {
                sub_14361fac0(v4, &local_54, local_58, local_4c, ((uint64_t)(local_50)));
                v3 = local_54;
                *(uint32_u *)a2 = v3;
            } else {
                v5 = (struct s_1413beec0_32 *)sub_144e63d10(v4);
                if (v5 == NULL) {
                    v3 = v1;
                } else {
                    v3 = v5->f0xa48_32;
                    *(uint32_u *)a2 = v3;
                }
            }
        }
    } else {
        v6 = ((uint64_t)(sub_144eb4210(a1->f0x9c_32)));
        if (v6 == 0) {
            v3 = v1;
        } else {
            sub_144dc7690(((struct s_1400b1370_33 *)(v6 + 192)), &local_54, local_58);
            v7 = as_f32(local_54);
            *(float_u *)a2 = v7;
            v3 = sub_1413bf010(((struct class_1463e5de0 *)(a1->f0x20_64)));
            if (__builtin_expect(!!(as_f32((uint32_t)v3) > v7), 0)) {
                *(uint32_u *)a2 = v3;
            } else {
                v3 = (uint128_t)as_u32(v7);
            }
        }
    }
    if (a4 == 0) {
        return;
    }
    if (__builtin_expect(!!((a3->f0x54_f32 > *(float_u *)&g_14a951100 && a3->f0xcc_8 != 1) || a3->f0xce_8 == 1), 0)) {
        v8 = f32_max_x86(a3->f0xc8_f32, *(float_u *)&g_14a951104) + as_f32((uint32_t)v3);
    } else {
        v8 = as_f32((uint32_t)v3) + a3->f0xc8_f32;
    }
    *(float_u *)a2 = v8;
    return;
}

float sub_1413bf010(struct s_1413bf010_0 *a1)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!(a1->f0x60_64 == 0x8ea8fc103c513f9a), 0)) {
            return 0.5f;
        }
    }
    return 0.0f;
}

void sub_1413bf040(struct s_1413bf040_0 *a1)
{
    uint32_t v1, v3;
    struct s_1413bf040_32 *v2;
    struct s_1413bf040_33 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1413bf040_32 *)sub_144e371c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x62_8 = 1;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1413bf040_33 *)sub_144f12500(v3);
    if (v4 != NULL) {
        v4->f0x21b_8 = v4->f0x21b_8 | 2;
    }
    return;
}

int8_t sub_1413bf090(uint32_t a1, float a2)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_144e409c0_0 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        sub_144e409c0(v1, &local_28);
        v2 = local_28;
        v3 = v_fmul32x4(v2, v2);
        if (__builtin_expect(!!(a2 * a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1413bf0f0(struct class_14640b970 *a1, uint32_t a2)
{
    bool v1, v7;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v13, v16, v17, v21;
    uint128_t v8;
    void *v9, *v11, *v12;
    struct s_1400d0610_0 *v10;
    uint64_t v14, v18, v20;
    struct s_1413bf0f0_32 *v15;
    struct s_1400d0610_0 *v19;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (uint8_t)a2 != 0;
    if (v1) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1405281e0(a1->f0x1f0_32);
    }
    v3 = a1->f0x438_32;
    if (v3 != 4) {
        v4 = v3;
    } else {
        v5 = a1->f0x468_32;
        if (v5 != 4) {
            v6 = v5;
            goto L_b17;
        }
        if (__builtin_expect(!!(((a1->f0x4a0_32 != 4) & v2) == 1), 1)) {
            v6 = 0;
            goto L_b17;
        }
        if (__builtin_expect(!!(a1->f0x436_16 == 0), 1)) {
            v7 = a1->f0x466_16 != 0;
            if (((v2 ^ 1) | v7) == 0) {
                if ((uint8_t)sub_143468210(a1) != 0) {
                    return 0;
                }
            } else if (!v7) {
                return 0;
            }
        }
        if (v1) {
            return 2;
        }
        sub_1413bfb70(a1, local_48, ((struct s_140014c20_0 *)(local_58)), &local_6c);
        ((void (*)(FD_ANYARGS))sub_1413bee60)(a1,   &v8);
        if (as_f32(local_6c) >= as_f32((uint32_t)v8) * as_f32((uint32_t)v8)) {
            return 0;
        }
        sub_1413bfcb0(a1);
        v4 = a1->f0x438_32;
    }
    if (__builtin_expect(!!(v4 == 3), 0)) {
        return 1;
    }
    v6 = a1->f0x468_32;
L_b17:
    if (__builtin_expect(!!(v6 == 3), 0)) {
        return 1;
    }
    v9 = ((char *)((void *)a1)) + 1096;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (a1->f0x4a0_32 == 3) {
            return 1;
        }
        sub_1413bf3e0(a1);
        sub_143468280(a1);
        v10 = (struct s_1400d0610_0 *)a1->f0x410_64;
        if (v10 == NULL || a1->f0x440_64 == 0) {
            return 2;
        }
        if (a1->f0x478_64 == 0) {
            return 2;
        }
    } else {
        sub_1413bf3e0(a1);
        v10 = (struct s_1400d0610_0 *)a1->f0x410_64;
        if (v10 == NULL || a1->f0x440_64 == 0) {
            return 2;
        }
    }
    v11 = ((char *)((void *)a1)) + 1040;
    v12 = ((char *)((void *)a1)) + 1048;
    if (v1) {
        v13 = a1->f0x220_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            return 0;
        }
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            return 0;
        }
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
            return 0;
        }
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17 || v15->f0x0_64 == 0) {
            return 0;
        }
        sub_1413bf8a0(a1, ((struct s_1400cb5a0_34 *)(v12)), ((struct s_1413bf8a0_2 *)(v10)));
    } else {
        if (a1->f0x280_32 == 2) {
            return 0;
        }
        sub_1413bf4f0(a1, ((struct s_1400cb5a0_34 *)(v12)), v10, *(uint32_u *)&g_14a951124);
        sub_1413bf4f0(a1, ((struct s_1400cb5a0_34 *)(v9)), ((struct s_140095710_0 *)(a1->f0x440_64)), *(uint32_u *)&g_14a951128);
        if (v2 != 0) {
            v18 = ((uint64_t)(sub_14010a570(((void *)(a1->f0x440_64)))));
            v19 = (struct s_1400d0610_0 *)a1->f0x478_64;
            v20 = a1->f0x10_64;
            v21 = a1->f0x220_32;
            local_68 = *(uint128_t *)(v18 + 64);
            sub_143468320(v20, v21, ((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1152)), v19, ((uint64_t)(&local_68)));
            sub_1400d0610(((struct s_140095710_0 *)(a1->f0x478_64)), 1);
        }
    }
    sub_1400d0610(((struct s_140095710_0 *)(*(uint64_u *)v11)), 1);
    sub_1400d0610(((struct s_140095710_0 *)(a1->f0x440_64)), 1);
    return 1;
}

void sub_1413bf3e0(struct class_14640b970 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    sub_144e71130(a1->f0x430_32);
    a1->f0x436_16 = 0;
    a1->f0x438_32 = 0;
    v1 = (void *)a1->f0x418_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, (uint32_t)a1->f0x434_16 << 6);
        if (a1->f0x434_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x418_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x434_16);
        }
    }
    sub_144e71130(a1->f0x460_32);
    a1->f0x466_16 = 0;
    a1->f0x468_32 = 0;
    v5 = (void *)a1->f0x448_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x464_16 << 6);
        if (a1->f0x464_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x448_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x464_16);
        }
    }
    return;
}

void sub_1413bf4f0(struct class_14640b970 *a1, struct s_144f65410_1 *a2, struct s_1413bf4f0_2 *a3, float a4)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_1413bf4f0_32 *v4;
    uint128_t v7, v8;
    struct s_1413bf4f0_33 *v9;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    *(uint64_u *)local_98 = v3;
    *(uint64_u *)&local_98[8] = a1->f0x10_64;
    sub_1413bf650(a1, local_78, &local_a8, &local_ac, a4);
    v7 = local_a8;
    v8 = local_ac;
    v9 = (struct s_1413bf4f0_33 *)sub_144febb80(a3);
    *(uint128_t *)&local_78[16] = v7;
    local_88 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_1453159b0(v9, local_78, &local_88);
    v9->f0x60_8 = 1;
    a3->f0x470_64 = 0x20020c4;
    sub_1451ae770(a3, local_98, 2, 0);
    sub_144f65410(a3, a2);
    return;
}

void sub_1413bf650(struct class_14640b970 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1413bf650_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14;
    uint64_t v9;
    uint128_t local_68;

    v1 = (struct s_1413bf650_32 *)a1->f0x10_64;
    v2 = a5;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = (uint32_t)v3;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4))));
    *(uint128_t *)a2 = v7;
    ((uint128_t (*)(FD_ANYARGS))sub_1413bf7f0)(a1->f0x254_32, a1->f0x470_32, a1->f0x474_32,   &v8);
    sub_144f7ac60(&local_68);
    v9 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v9 != 0) {
        sub_144f632d0(((struct s_14002fb50_0 *)(v9 + 7536)), &local_68);
        v7 = *(uint128_t *)a2;
    }
    v10 = as_u128(sinf(v8)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_shuffle32x4(v_shuffle32x4(v10, as_u128(cosf(v8)), 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
    v13 = local_68;
    v14 = *(uint32_u *)&g_14a951114;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7))), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7);
    *(float_u *)a4 = *(float_u *)(g_146171050 + ((uint64_t)((int32_t)a1->f0x470_32 > 0) << 2)) * *(float_u *)&g_14a951118;
    return;
}

uint128_t sub_1413bf7f0(uint128_t a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    float v2, v3, v5;
    uint128_t v4;

    if ((int32_t)a2 >= 1) {
        if (a3 != 2) {
            v1 = *(uint32_u *)&g_14a95111c;
            if (v1 > a2) {
                v2 = (float)(int32_t)a2 * 6.28f * (float)(int32_t)((uint32_t)-(int32_t)(a3 != 0) | 1) / (float)(int64_t)(uint64_t)v1 + as_f32((uint32_t)a1);
                v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v4 = fmodf(v3 + v2, 6.2831855f);
                v5 = as_f32((uint32_t)v4) - v3;
                a1 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
            }
        }
    }
    return a1;
}

void sub_1413bf8a0(struct class_14640b970 *a1, struct s_144f65410_1 *a2, struct s_1413bf8a0_2 *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_1413bf8a0_32 *v4;
    uint128_t v7, v8;
    struct s_1413bf8a0_33 *v9;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    *(uint64_u *)local_98 = v3;
    *(uint64_u *)&local_98[8] = a1->f0x10_64;
    sub_1413bf9f0(a1, local_78, ((struct s_1400044d0_16 *)(&local_a8)), &local_ac);
    v7 = local_a8;
    v8 = local_ac;
    v9 = (struct s_1413bf8a0_33 *)sub_144febb80(a3);
    *(uint128_t *)&local_78[16] = v7;
    local_88 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_1453159b0(v9, local_78, &local_88);
    v9->f0x60_8 = 1;
    a3->f0x48c_8 = 8;
    sub_1451ae770(((struct s_140095710_0 *)(a3)), local_98, 2, 0);
    sub_144f65410(((struct s_140095710_0 *)(a3)), a2);
    return;
}

void sub_1413bf9f0(struct class_14640b970 *a1, void *a2, struct s_1413bf9f0_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v7, v9, v10, v11;
    uint64_t v2;
    struct s_1413bf9f0_32 *v3;
    void *v6;
    struct s_1413bf9f0_33 *v8;
    uint128_t v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_58);
    *(uint128_t *)a2 = local_58;
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        local_48 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                        sub_144dc3790(&local_48, &local_58);
                        v7 = a1->f0x220_32;
                        *(uint128_t *)a3 = local_58;
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                        v9 = v7 & 0x1ffff;
                        v10 = v8->f0x30_32;
                        v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if (*(uint8_t *)(((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0) + 48) != 2) {
                            *(float_u *)a4 = *(float_u *)&g_14a951118 * 0.85f;
                            return;
                        }
                        a3->f0x8_f32 = a3->f0x8_f32 + *(float_u *)&g_14a951118;
                        *(float_u *)a4 = *(float_u *)&g_14a951118 * 0.85f;
                        return;
                    }
                }
            }
        }
    }
    if ((a1->f0x1f0_8 & 0x20) != 0) {
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
    } else {
        v12 = *(uint128_t *)a2;
    }
    *(uint128_t *)a3 = v12;
    *(float_u *)a4 = *(float_u *)&g_14a951118 * 0.85f;
    return;
}

void sub_1413bfb70(struct class_14640b970 *a1, void *a2, struct s_1413bfb70_2 *a3, void *a4)
{
    uint16_t v1, v6, v11, v15;
    float v2, v10, v19;
    uint128_t v3, v7, v8, v9, v12, v16, v17, v18;
    uint64_t v4, v5, v13, v14;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint32_u *)a4 = 0x7f800000;
    v1 = a1->f0x436_16;
    if (v1 == 0) {
        v2 = as_f32(0x7f800000);
    } else {
        v3 = local_48;
        v4 = 0;
        v2 = as_f32(0x7f800000);
        v5 = 0;
        v6 = v1;
        do {
            v7 = *(uint128_t *)(a1->f0x418_64 + v4);
            v8 = v_fsub32x4(v3, v7);
            v9 = v_fmul32x4(v8, v8);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v2 > v10) {
                *(float_u *)a4 = v10;
                *(uint128_t *)a2 = v7;
                *(uint128_t *)a3 = *(uint128_t *)(a1->f0x418_64 + v4 + 16);
                a3->f0x8_32 = 0;
                v6 = a1->f0x436_16;
                v2 = *(float_u *)a4;
            }
            v5 = v5 + 1;
            v4 = v4 + 64;
        } while (v5 < v6);
    }
    v11 = a1->f0x466_16;
    if (v11 == 0) {
        return;
    }
    v12 = local_48;
    v13 = 0;
    v14 = 0;
    v15 = v11;
    do {
        v16 = *(uint128_t *)(a1->f0x448_64 + v13);
        v17 = v_fsub32x4(v12, v16);
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v2 > v19), 0)) {
            *(float_u *)a4 = v19;
            *(uint128_t *)a2 = v16;
            *(uint128_t *)a3 = *(uint128_t *)(a1->f0x448_64 + v13 + 16);
            a3->f0x8_32 = 0;
            v15 = a1->f0x466_16;
            v2 = *(float_u *)a4;
        }
        v14 = v14 + 1;
        v13 = v13 + 64;
    } while (v14 < v15);
    return;
}

void sub_1413bfcb0(struct class_14640b970 *a1)
{
    uint32_t v1, v2, v5, v20, v22, v33;
    float v3, v13, v14, v16, v23, v24, v25, v26, v28, v29, v30, v32;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v15, v21, v27, v31;
    uint8_t v17, v19;
    uint16_t v18, v34;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x474_32;
    if (v1 == 2) {
        a1->f0x474_32 = a1->f0x280_32;
    } else {
        v2 = a1->f0x470_32 + 1;
        a1->f0x470_32 = v2;
        v3 = a1->f0x254_f32;
        ((uint128_t (*)(FD_ANYARGS))sub_1413bf7f0)(v3, v2, v1,   &v4);
        v5 = a1->f0x1f0_32;
        if ((v5 >> 13) & 1) {
            local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_a8, &local_88);
            sub_14139d240(a1, &local_98);
            v6 = v_fsub32x4(local_88, local_98);
            v7 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), 0x3f800000);
            v13 = as_f32((uint32_t)as_u128(atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3)))) - as_f32((uint32_t)v4);
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v13, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            v17 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a951120 + 1.5707964f;
        } else {
            v17 = 0;
        }
        v18 = a1->f0x208_16;
        v19 = (((uint8_t)v18 & 0x40) == 0) & (uint8_t)(v5 >> 18);
        if ((!((v5 >> 14) & 1) & (v19 ^ 1)) != 0) {
            if (v17 == 0) {
                return;
            }
            v20 = a1->f0x280_32;
        } else {
            v21 = atan2f((uint128_t)a1->f0x2b0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x2b4_32);
            v22 = a1->f0x280_32;
            if (v22 != 0) {
                if (__builtin_expect(!!(v22 != 1), 1)) {
                    v23 = as_f32((uint32_t)v21);
                } else {
                    v23 = as_f32((uint32_t)v21) + -1.5707964f;
                }
            } else {
                v23 = as_f32((uint32_t)v21) + 1.5707964f;
            }
            if (v19 != 0) {
                v24 = *(float_u *)&g_14a951148;
            } else {
                v24 = *(float_u *)&g_14a951120 + 1.5707964f;
            }
            v25 = v23 - as_f32((uint32_t)v4);
            v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v27 = fmodf(v26 + v25, 6.2831855f);
            v28 = as_f32((uint32_t)v27) - v26;
            if ((((as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v24) | v17) & 1) == 0) {
                return;
            }
            v20 = v22;
        }
        if (v20 != v1) {
            if (v19 == 0) {
                a1->f0x470_32 = *(uint32_u *)&g_14a95111c;
            } else {
                v29 = v3 + 3.1415927f;
                v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v31 = fmodf(v30 + v29, 6.2831855f);
                v32 = as_f32((uint32_t)v31) - v30;
                a1->f0x254_32 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
                v33 = v20 == 0;
                a1->f0x280_32 = v33;
                a1->f0x474_32 = v33;
                if (((uint8_t)v18 & 0x20) != 0) {
                    a1->f0x470_32 = 1;
                    v34 = (uint32_t)v18 | 0x40;
                } else {
                    a1->f0x470_32 = 0;
                    v34 = (uint32_t)v18 | 0x20;
                }
                a1->f0x208_16 = v34;
            }
        } else {
            a1->f0x474_32 = v1 == 0;
            a1->f0x470_32 = 1;
        }
    }
    return;
}
