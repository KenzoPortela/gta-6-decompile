#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec8800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_142969910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b2320.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

void class_1466ccf00::vf5(struct s_1400016d0_33 *a2, uint64_t a3)
{
    int32_t v1, v14;
    void *v2, *v3, *v8;
    int64_t v4, v9;
    uint8_t v5;
    uint32_t v6, v7, v12, v13;
    uint64_t v10, v11;

    if ((int32_t)a2->f0x15f0_32 >= 1) {
        v1 = this->f0x5c_32 - 1;
        if (v1 > -1) {
            v2 = ((char *)((void *)this)) + 96;
            v3 = ((char *)((void *)this)) + (uint64_t)(uint32_t)v1 * 24 + 113;
            v4 = (uint64_t)(uint32_t)v1 + 1;
            for (;;) {
                v5 = *(uint8_t *)v3;
                if (v5 != this->f0x131_8) {
                    if ((uint8_t)sub_140883a50(((struct s_14000af30_33 *)(this)), v5) == 0) {
                        v6 = this->f0x5c_32;
                        v7 = v6 - 1;
                        if ((uint32_t)v4 != v6) {
                            a3 = (uint64_t)v3 - 17;
                            v8 = ((char *)(v2)) + (uint64_t)v7 * 24;
                            *(uint64_u *)(((char *)(v3)) - 1) = *(uint64_u *)(((char *)(v8)) + 16);
                            *(uint128_u *)a3 = *(uint128_u *)v8;
                        } else {
                            a3 = v6;
                        }
                        this->f0x5c_32 = v7;
                    } else {
                        a3 = __clobbered_r8;
                    }
                }
                v3 = ((char *)(v3)) - 24;
                v9 = v4 - 1;
                if (v4 < 2) break;
                v4 = v9;
            }
        }
        v10 = this->f0x30_32;
        v11 = 0;
        for (;;) {
            v12 = v10 - 1;
            if (v12 > 3) {
                v13 = v10;
                break;
            }
            switch ((uint64_t)v12) {
            case 0:
                sub_140ec8e00(this, a2->f0x15f0_32);
                break;
            case 1:
                sub_140ec9070(this, a2);
                break;
            case 2:
                sub_140ec9a40(this, a2);
                break;
            case 3:
                sub_1402ed250(this, a2, (a3 & 0xffffffffffffff00) | 1);
                break;
            default:
                __unreachable();
            }
            v14 = this->f0x30_32;
            a3 = (uint32_t)(v11 + 1);
            if ((((int32_t)v10 < v14) & ((uint32_t)v11 < 32)) == 0) {
                v13 = v14;
                break;
            }
            v10 = (uint32_t)v14;
            v11 = a3;
        }
        if (v13 != 0) {
            if (v13 != 2) {
                return;
            }
            if (this->f0x45_8 != 0) {
                return;
            }
        }
        sub_140ec8970(this, a2); return;
    }
    if (this->f0x131_8 != 255) {
        this->vt->vf4(this); return;
    }
    return;
}

uint64_t sub_140ec8970(struct class_1466ccf00 *a1, void *a2)
{
    struct s_140ec8970_32 *v1, *v4;
    uint128_t v2, v8, v10, v11, v12, v23, v24, v25, v26, v28, v39, v40, v41, v44;
    uint64_t v3, v21, v37;
    uint32_t v5, v6, v9, v16, v17, v30, v32, v33;
    struct s_140ec8970_33 *v7;
    float v13, v14, v27, v29, v42, v43, v45;
    struct s_140ec8970_34 *v15;
    void *v18, *v19, *v20, *v34, *v35, *v36;
    uint8_t v22, v38;
    struct s_140ec8970_36 *v31;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_140ec8970_32 *)a1->f0x8_64;
    v2 = ((uint128_t (*)(FD_ANYARGS))sub_14505a210)(sub_144eb3750(v1->f0x9c_32), v1,   &v3);
    if (as_f32((uint32_t)v2) > 0.75f) {
        return v3;
    }
    v4 = (struct s_140ec8970_32 *)a1->f0x8_64;
    v5 = v4->f0x9c_32;
    v3 = sub_144e24590(v5);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v6 = v4->f0xe8_32 & 0x380000;
    if (v6 == 0x180000) {
        return v6;
    }
    v7 = (struct s_140ec8970_33 *)sub_144e24670(v5);
    v3 = ((uint64_t)(sub_144eb3690(&local_88, v5)));
    v8 = local_88;
    *(ptr_u *)local_98 = a1;
    *(ptr_u *)&local_98[8] = a2;
    v9 = v7->f0x70_32;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32)));
    if (v9 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v16 = v9 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) {
            v3 = v16;
        } else if ((v17 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v3 = v16;
        } else {
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) {
                v3 = v16;
            } else {
                v19 = ((char *)(v18)) + v16 * v15->f0x8_32;
                v20 = ((char *)(v19)) + 156;
                v3 = ((uint64_t)(sub_144e24640(*(uint32_u *)v20)));
                if (v3 != 0) {
                    v21 = sub_140ec8d90(((struct s_1400016d0_33 *)(v19)));
                    if ((uint8_t)v21 != 0) {
                        v3 = v21;
                    } else if ((*(uint8_t *)(v3 + 1605) & 1) == 0 || (*(uint8_t *)(v3 + 21) & 1) == 0 || *(uint32_u *)(v3 + 8) != 32) {
                        v3 = v21;
                    } else {
                        v22 = *(uint8_t *)(v3 + 20);
                        v3 = (v21 & 0xffffffffffffff00) | v22;
                        if ((v22 & 4) == 0 && ((((v22 & 0x40) >> 6) | v22) & 1) != 0) {
                            v3 = ((uint64_t)(sub_144eb3690(&local_88, *(uint32_u *)v20)));
                            v23 = local_88;
                            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = as_f32(rsqrtss((uint32_t)v26));
                            v28 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32);
                            if (v14 + 1.5f > as_f32((uint32_t)v28)) {
                                v29 = v7->f0x74_f32 + -2.6f;
                                v3 = sub_1402ede60(((struct s_1400016d0_33 *)(a1->f0x8_64)), v28, v29, 0.55f);
                                if ((uint8_t)v3 != 0) {
                                    v3 = sub_140ec9ad0(((struct s_140ec9ad0_0 *)(local_98)), f32_max_x86(0.0f, as_f32((uint32_t)v28) + -1.5f), v29);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v30 = v7->f0xb8_32;
    if (v30 == 0x1ffff) {
        return v3;
    }
    v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v32 = v30 & 0x1ffff;
    v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
    if ((~v33 & v31->f0x30_32) != 0) {
        return v32;
    }
    if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
        return v32;
    }
    v34 = (void *)v31->f0x0_64;
    if (v34 == NULL) {
        return v32;
    }
    v35 = ((char *)(v34)) + v32 * v31->f0x8_32;
    v36 = ((char *)(v35)) + 156;
    v3 = ((uint64_t)(sub_144e24640(*(uint32_u *)v36)));
    if (v3 == 0) {
        return v3;
    }
    v37 = sub_140ec8d90(((struct s_1400016d0_33 *)(v35)));
    if ((uint8_t)v37 != 0) {
        return v37;
    }
    if ((*(uint8_t *)(v3 + 1605) & 1) == 0 || (*(uint8_t *)(v3 + 21) & 1) == 0 || *(uint32_u *)(v3 + 8) != 8) {
        return v37;
    }
    v38 = *(uint8_t *)(v3 + 20);
    v3 = (v37 & 0xffffffffffffff00) | v38;
    if ((v38 & 4) == 0 && ((((v38 & 0x40) >> 6) | v38) & 1) != 0) {
        v3 = ((uint64_t)(sub_144eb3690(&local_88, *(uint32_u *)v36)));
        v39 = local_88;
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v43 = as_f32(rsqrtss(as_u32(v42)));
        v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32);
        if (v14 + 1.5f > as_f32((uint32_t)v44)) {
            v45 = v7->f0xbc_f32 + -2.6f;
            v3 = sub_1402ede60(((struct s_1400016d0_33 *)(a1->f0x8_64)), v44, v45, 0.55f);
            if ((uint8_t)v3 != 0) {
                v3 = sub_140ec9ad0(((struct s_140ec9ad0_0 *)(local_98)), f32_max_x86(0.0f, as_f32((uint32_t)v44) + -1.5f), v45);
            }
        }
    }
    return v3;
}

int8_t sub_140ec8d90(struct s_140ec8d90_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e24640(a1->f0x9c_32)));
    if (v1 != 0 && *(int8_t *)(v1 + 1604) < 0) {
        if (*(uint8_t *)(v1 + 386) == 1) {
            sub_144fe3470(&local_28, a1, 1);
            v2 = local_28;
            v3 = v_fmul32x4(v2, v2);
            return 0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        }
    }
    return 0;
}

void sub_140ec8e00(struct class_1466ccf00 *a1, int32_t a2)
{
    void *v1, *v2;
    uint32_t v3;

    if ((uint8_t)sub_140ec8ff0(*(uint32_u *)(a1->f0x8_64 + 156), (uint32_t)a2) == 0) {
        sub_140378550(((struct s_14000af30_33 *)(a1))); return;
    }
    v1 = ((char *)((void *)a1)) + 96;
    v2 = ((char *)((void *)a1)) + 120;
    for (;;) {
        v3 = a1->f0x5c_32;
        if (v3 == 0) {
            a1->vt->vf4(a1);
            a1->f0x30_32 = 0;
            break;
        }
        a1->f0x130_64 = a1->f0x70_64;
        *(uint128_u *)(((char *)((void *)a1)) + 288) = *(uint128_u *)v1;
        memmove(v1, v2, ((uint64_t)(((char *)((void *)a1)) + (uint64_t)v3 * 24 + 96 - (uint64_t)v2)));
        a1->f0x5c_32 = v3 - 1;
        if ((uint8_t)sub_140883a50(((struct s_14000af30_33 *)(a1)), a1->f0x131_8) != 0) {
            a1->f0x44_8 = 0;
            a1->f0x46_8 = 0;
            a1->f0x40_32 = 0;
            a1->f0x30_32 = 2;
            break;
        }
    }
    return;
}

struct s_140ec8ec0_16 *class_1466ccf00::vf4()
{
    struct s_1402f1ec0_0 *v1;
    struct s_140ec8ec0_16 *v2;

    this->f0x30_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0xffffffff;
    this->f0x130_16 = 0xff00;
    this->f0x134_32 = 0;
    this->f0x3c_8 = 255;
    this->f0x38_32 = 0xffffffff;
    this->f0x34_8 = 16;
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x40_32 = 0;
    this->f0x43_32 = 0;
    sub_140ec8f70(this);
    this->f0x54_32 = this->f0x54_32 | 0x1ffff;
    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
    }
    v2 = (struct s_140ec8ec0_16 *)sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    if (v2->f0xe78_32 == 0) {
        v2->f0xe80_32 = 0xbf800000;
    }
    return v2;
}

uint64_t sub_140ec8f70(struct class_1466ccf00 *a1)
{
    uint32_t v1, v4, v5;
    struct s_140ec8f70_32 *v2;
    void *v3, *v6;

    v1 = a1->f0x50_32;
    v2 = (struct s_140ec8f70_32 *)sub_1450fb340(v1);
    if (v2 != NULL) {
        v3 = (void *)sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v3 == NULL) {
            v4 = v1;
            v2 = (struct s_140ec8f70_32 *)v3;
        } else {
            v5 = v2->f0x9c_32;
            v6 = ((char *)(v3)) + 0x3c04;
            v2 = (struct s_140ec8f70_32 *)sub_144dc4120(((struct s_140005030_32 *)(v6)), v5, 1);
            if ((uint8_t)(uint64_t)v2 == 0) {
                v4 = v1;
            } else {
                v2 = (struct s_140ec8f70_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dc4620)(v6, v5, 1);
                v4 = a1->f0x50_32;
            }
        }
    } else {
        v4 = v1;
    }
    a1->f0x50_32 = v4 | 0x1ffff;
    return (uint64_t)v2;
}

int32_t sub_140ec8ff0(uint32_t a1, int32_t a2)
{
    struct s_140ec8ff0_32 *v1;
    struct s_140ec8ff0_33 *v2;
    struct s_140ec8ff0_34 *v3;
    uint32_t v4;
    struct s_140ec8ff0_35 *v5;

    v1 = (struct s_140ec8ff0_32 *)sub_144e24670(a1);
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0 || a2 < 1) {
        return 0;
    }
    if ((uint8_t)sub_144eb36c0(a1, 0) == 0) {
        return 1;
    }
    v2 = (struct s_140ec8ff0_33 *)sub_144eb3750(a1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_140ec8ff0_34 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = (struct s_140ec8ff0_35 *)v3->f0x10a0_64;
        if (v5 == NULL || (v5->f0x27f5_8 & 4) != 0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    return v4;
}

void sub_140ec9070(struct class_1466ccf00 *a1, struct s_140ec9070_1 *a2)
{
    uint8_t v1, v9, v10;
    struct s_140ec9070_32 *v2;
    uint32_t v3;
    struct s_140ec9070_34 *v4;
    struct s_1405cc550_0 *v5;
    struct s_140ec9070_39 *v6;
    struct s_140ec9070_40 *v7;
    struct s_140ec9070_41 *v8;
    struct s_140ec9070_37 *v11;
    struct s_140ec9070_38 *v12;
    struct s_1402f1ec0_0 *v13;
    struct s_140ec9070_35 *v14;
    struct s_140ec9070_36 *v15;

    if ((uint8_t)sub_140883a50(((struct s_14000af30_33 *)(a1)), a1->f0x131_8) == 0) {
        a1->f0x30_32 = 1;
        *(uint64_u *)&a1->f0x120_32 = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)a1)) + 296) = 0xffffffff;
        a1->f0x130_16 = 0xff00;
        a1->f0x134_32 = 0;
    } else {
        v1 = (uint8_t)sub_1451b2320(((struct s_14000af30_33 *)(a1)), a2);
        a1->f0x45_8 = v1;
        if (v1 != 0) {
            if ((uint8_t)sub_1451b2c50(((struct s_14000af30_33 *)(a1)), a2) == 0) {
                v2 = (struct s_140ec9070_32 *)sub_140383930(a1->f0x54_32);
                if (v2 != NULL) {
                    v3 = *(uint32_u *)(a1->f0x8_64 + 156);
                    v4 = (struct s_140ec9070_34 *)sub_144eb3750(v3);
                    if (v4 != NULL) {
                        v5 = (struct s_1405cc550_0 *)sub_144f02de0(v4->f0x9c_32);
                        if (v5 != NULL) {
                            if ((uint8_t)sub_1405cc550(v5) != 0) {
                                v6 = (struct s_140ec9070_39 *)sub_144eb3750(v2->f0x9c_32);
                                if (v6 != NULL) {
                                    v7 = (struct s_140ec9070_40 *)sub_144f02de0(v6->f0x9c_32);
                                    if (v7 != NULL) {
                                        if ((uint8_t)sub_1402edfa0(v7->f0x8_64, v3) != 0) {
                                            v8 = (struct s_140ec9070_41 *)sub_142969910(((struct s_140003730_35 *)(v5)));
                                            if (v8 != NULL) {
                                                v9 = *(uint8_t *)(((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 173);
                                                v10 = v9 << 4;
                                                sub_142e37450(((struct s_142e37240_32 *)(v8->f0x1100_64)), ((void *)(v8->f0x1108_64)), (uint32_t)((uint32_t)((int8_t)(v10 == 240 ? (uint32_t)v9 : (uint32_t)v10) >> 4) + ((uint64_t)(a1->f0x120_32 == 32) << 1) - 1));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if ((a1->f0x130_8 & 2) != 0) {
                    v11 = (struct s_140ec9070_37 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                    if (v11->f0xe78_32 == 0) {
                        v11->f0xe80_32 = 0x3fb33333;
                        v12 = (struct s_140ec9070_38 *)v11->f0x700_64;
                        v12->f0x1619_8 = 1;
                        v12->f0x1c90_32 = 0xbf800000;
                    }
                }
                sub_140ec93e0(a1, a2);
                sub_140ec92e0(a1, a2); return;
            }
            if ((uint8_t)sub_140ac9360(a1, a2) != 0) {
                a1->f0x30_32 = 4;
            }
        } else {
            v13 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
            if (v13 != NULL) {
                sub_1402f1ec0(v13);
            }
            if ((a1->f0x130_8 & 2) != 0) {
                v14 = (struct s_140ec9070_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v14->f0xe78_32 == 0) {
                    v14->f0xe80_32 = 0x3fb33333;
                    v15 = (struct s_140ec9070_36 *)v14->f0x700_64;
                    v15->f0x1619_8 = 1;
                    v15->f0x1c90_32 = 0xbf800000;
                }
            }
        }
    }
    return;
}

void sub_140ec92e0(struct class_1466ccf00 *a1, struct s_140ec92e0_1 *a2)
{
    uint128_t xmm1;
    struct s_140ec92e0_33 *v1;
    struct s_140ec92e0_34 *v2;
    uint64_t v3, v4;
    uint128_t v5;

    if (a1->f0x44_8 != 0) {
        return;
    }
    if (a1->f0x128_16 == 0xffff) {
        return;
    }
    v1 = (struct s_140ec92e0_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = (struct s_140ec92e0_34 *)sub_1408835d0(v1->f0x8_64, ((struct class_146628a10 *)(v1->f0x78_64)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1453f8e20(v2->f0x318_64) != 0) {
        v3 = sub_145479a00(((struct class_1463cd390 *)(a2)), a1->f0x124_32, 0, 0);
        v4 = sub_145479a00(((struct class_1463cd390 *)(a2)), a1->f0x128_32, 0, 0);
        if ((uint32_t)v3 != -1) {
            v5 = sub_1451c14b0(a2, insert128(xmm1, as_u32((float)(int32_t)v3), 0, 32), *(float_u *)(((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 120) * -2.0f);
            if (!(as_f32((uint32_t)v5) > (float)(int32_t)a2->f0x1684_32 + a2->f0x1690_f32)) {
                sub_140ec9d00(v2, (uint32_t)v4);
                a1->f0x30_32 = 3;
                a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x44_8 = 1;
            }
        }
    }
    return;
}

void sub_140ec93e0(struct class_1466ccf00 *a1, struct s_140ec93e0_1 *a2)
{
    struct s_1402f1ec0_0 *v1;
    uint32_t v2, v5, v7, v8, v31, v32, v35, v37, v38, v40, v41, v45, v47, v56, v60, v61, v62;
    struct s_140ec93e0_33 *v3;
    uint64_t v4, v10, v50, v65, v66;
    struct s_140ec93e0_35 *v6;
    void *v9, *v27, *v28, *v33, *v36, *v54, *v55, *v63, *v64;
    uint128_t v11, v12, v13, v14, v16, v18, v21, v22, v48;
    float v15, v17;
    struct s_144dc2ce0_2 *v19;
    struct s_140ec93e0_36 *v20;
    int32_t v23, v24, v25, v26, v34, v42, v43;
    int16_t v29, v30, v57;
    struct s_140ec93e0_37 *v39;
    struct s_144dc2ce0_2 *v44;
    struct s_144dc2c90_1 *v46, *v49;
    uint16_t v51, v52;
    struct s_140ec93e0_42 *v53;
    struct s_140ec93e0_44 *v58;
    int64_t v59, v67;
    uint8_t local_138[56];
    uint32_t local_100;
    uint8_t local_fc[4];
    uint8_t local_f8[16];

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
    }
    if ((a1->f0x130_8 & 1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    v3 = (struct s_140ec93e0_33 *)sub_144e24670(v2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x12_8 & 2) != 0) {
        return;
    }
    v4 = sub_144fe39f0(v2);
    if (v4 != 0 && (*(uint8_t *)(v4 + 1480) & 2) != 0 && (*(uint8_t *)(v4 + 1424) & 1) == 0) {
        return;
    }
    v5 = *(uint32_u *)(((char *)(sub_140ac92a0(((char *)((void *)v3)) + 96, a1->f0x120_32))) + 24);
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = (uint64_t)v9 + v7 * v6->f0x8_32;
                    if (v10 == sub_140383930(a1->f0x54_32)) {
                        sub_144eb3690(local_f8, *(uint32_u *)(v10 + 156));
                        v11 = *(uint128_t *)local_f8;
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        v15 = as_f32(rsqrtss((uint32_t)v14));
                        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(v15 * v15 * as_f32((uint32_t)v14), -0.5f, 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
                        v17 = f32_max_x86(as_f32((uint32_t)v16) + -4.0f, as_f32((uint32_t)v16) * 0.5f);
                        v18 = insert128(v16, as_u32(v17), 0, 32);
                        if (v17 > 2.0f) {
                            v19 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
                            sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_f8)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v19);
                            v20 = (struct s_140ec93e0_36 *)sub_144dc2c90(*(uint32_u *)local_f8, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_f8[8])));
                            if (v20 != NULL) {
                                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1->f0x8_64, v18, 0.5f, 0.0f,   &v21);
                                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, v21, __noarg, __noarg,   &v22);
                                v20->f0x0_32 = 3;
                                v20->f0xd3_8 = v20->f0xd3_8 | 4;
                                v20->f0xd4_8 = 0;
                                v23 = f32_to_i32_trunc(f32_round_trunc(as_f32((uint32_t)v22) + as_f32((uint32_t)((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)))));
                                v20->f0x4_16 = v23;
                                v24 = a2->f0x15f0_32;
                                v25 = (int32_t)(int16_t)v23 + 10;
                                v26 = v25 >= v24 ? v24 : v25;
                                v27 = ((char *)((void *)v20)) + 24;
                                v20->f0x6_16 = v26;
                                v20->f0xc_32 = 0;
                                v28 = (void *)v20->f0x10_64;
                                if (v27 != v28 && v28 != NULL) {
                                    sub_144d9c130(((uint64_t)(v28)));
                                    v29 = v20->f0x4_16;
                                    v30 = v20->f0x6_16;
                                } else {
                                    v29 = v23;
                                    v30 = v26;
                                }
                                v20->f0x10_64 = (uint64_t)v27;
                                v20->f0x8_32 = 10;
                                if (v29 < v30) {
                                    v31 = v20->f0xc_32;
                                    v32 = 10;
                                    v33 = v27;
                                    v34 = v29;
                                    do {
                                        if (v31 == v32) {
                                            v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                                            if (v35 < 11) {
                                                v36 = v27;
                                            } else {
                                                v36 = (void *)sub_144d9c140(4, (uint64_t)v35 << 4);
                                                v32 = v20->f0xc_32;
                                                v33 = (void *)v20->f0x10_64;
                                            }
                                            if (v32 != 0) {
                                                memcpy(v36, v33, (uint64_t)v32 << 4);
                                                v33 = (void *)v20->f0x10_64;
                                            }
                                            if (((v33 == NULL) | (v27 == v33)) == 0) {
                                                sub_144d9c130(((uint64_t)(v33)));
                                            }
                                            v20->f0x10_64 = (uint64_t)v36;
                                            v20->f0x8_32 = v35;
                                            v37 = v20->f0xc_32;
                                            v38 = v37 + 1;
                                            v39 = ((struct s_140ec93e0_37 *)(((char *)(v36)) + ((uint64_t)v37 << 4)));
                                            v20->f0xc_32 = v38;
                                            if (v36 == NULL) {
                                                v40 = v35;
                                                v31 = v38;
                                                v33 = NULL;
                                                goto continue_b21;
                                            }
                                            v40 = v35;
                                            v31 = v38;
                                            v33 = v36;
                                        } else {
                                            v41 = v31 + 1;
                                            v20->f0xc_32 = v41;
                                            v39 = ((struct s_140ec93e0_37 *)(((char *)(v33)) + ((uint64_t)v31 << 4)));
                                            v40 = v32;
                                            v31 = v41;
                                        }
                                        v39->f0x0_64 = 0xbf800000;
                                        v39->f0x8_32 = 0;
                                        v39->f0xc_16 = 0xffff;
                                    continue_b21:
                                        v39->f0x0_f32 = v17;
                                        v42 = v34 + 1;
                                        v32 = v40;
                                        v34 = v42;
                                    } while (v34 < (int16_t)v20->f0x6_16);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x124_16 == 0xffff) {
        return;
    }
    v43 = (uint32_t)sub_145479a00(((struct class_1463cd390 *)(a2)), a1->f0x124_32, 0, 0);
    if (v43 == -1) {
        return;
    }
    v44 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_f8)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v44);
    v45 = *(uint32_u *)local_f8;
    a1->f0x18_32 = v45;
    v46 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_f8[8]));
    a1->f0x20_64 = (uint64_t)v46;
    if (sub_144dc2c90(v45, v46) == 0) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v47 = a1->f0x18_32;
        v46 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v47 = v45;
    }
    if (sub_144dc2c90(v47, v46) == 0) {
        return;
    }
    *(uint32_u *)local_fc = 0;
    local_100 = 0;
    v48 = sub_1451c14b0(a2, insert128(__clobbered_xmm5, as_u32((float)v43), 0, 32), -5.0f);
    sub_1402f7d20(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_f8, v48, 0, ((uint64_t)(local_fc)), ((uint64_t)(&local_100)));
    v49 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v49) = 3;
    v50 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v49))) + 211));
    *(uint8_t *)v50 = *(uint8_t *)v50 | 4;
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v49))) + 212) = 1;
    v51 = *(uint16_u *)local_fc;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v49))) + 4) = v51;
    v52 = local_100 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v49))) + 6) = v52;
    v53 = (struct s_140ec93e0_42 *)sub_144dc2c90(a1->f0x18_32, v49);
    v53->f0xc_32 = 0;
    v54 = (void *)v53->f0x10_64;
    v55 = ((char *)((void *)v53)) + 24;
    if (v55 != v54 && v54 != NULL) {
        sub_144d9c130(((uint64_t)(v54)));
        v49 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v53->f0x10_64 = (uint64_t)v55;
    v53->f0x8_32 = 10;
    v56 = a1->f0x18_32;
    v57 = *(uint16_u *)(((char *)(sub_144dc2c90(v56, v49))) + 4);
    v58 = (struct s_140ec93e0_44 *)sub_144dc2c90(v56, v49);
    if (v57 >= (int16_t)v58->f0x6_16) {
        return;
    }
    v59 = v57;
    do {
        v60 = v58->f0xc_32;
        if (v60 == v58->f0x8_32) {
            v61 = (v60 < 2 ? 1 : v60 >> 1) + v60;
            if (v61 < 11) {
                v62 = v60;
                v63 = ((char *)((void *)v58)) + 24;
            } else {
                v63 = (void *)sub_144d9c140(4, (uint64_t)v61 << 4);
                v62 = v58->f0xc_32;
            }
            if (v62 != 0) {
                memcpy(v63, ((void *)(v58->f0x10_64)), (uint64_t)v62 << 4);
            }
            v64 = (void *)v58->f0x10_64;
            if (((v64 == NULL) | ((uint64_t)v58 + 24 == (uint64_t)v64)) == 0) {
                sub_144d9c130(((uint64_t)(v64)));
            }
            v58->f0x10_64 = (uint64_t)v63;
            v58->f0x8_32 = v61;
            v65 = v58->f0xc_32;
        } else {
            v65 = v60;
            v63 = (void *)v58->f0x10_64;
        }
        v58->f0xc_32 = v65 + 1;
        v66 = ((uint64_t)(uint32_t)v65 << 4) + (uint64_t)v63;
        if (v63 != NULL) {
            *(uint64_u *)v66 = 0xbf800000;
            *(uint32_u *)(v66 + 8) = 0;
            *(uint16_u *)(v66 + 12) = 0xffff;
        }
        v67 = v59 + 1;
        *(uint32_u *)v66 = *(uint32_u *)(local_138 + (v59 << 2) + 64);
        v58 = (struct s_140ec93e0_44 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v59 = v67;
    } while (v59 < (int16_t)v58->f0x6_16);
    return;
}

void sub_140ec9a40(struct class_1466ccf00 *a1, struct s_140ec93e0_1 *a2)
{
    struct s_140ec9a40_33 *v1;
    uint32_t v2;

    v1 = (struct s_140ec9a40_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1->f0x300c_32 <= a1->f0x40_32) {
        sub_140ec93e0(a1, a2); return;
    }
    v2 = (int32_t)(int16_t)v1->f0x6e8_16 - 1;
    if ((uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), ((char *)((void *)a1)) + 296, v2, 0) == 0) {
        a1->vt->vf4(a1, __noarg, v2, 0); return;
    }
    a1->f0x30_32 = 2;
    return;
}

uint64_t sub_140ec9ad0(struct s_140ec9ad0_0 *a1, float a2, uint128_t a3)
{
    struct s_140ec9ad0_32 *v1;
    struct s_144dc2ce0_2 *v2;
    struct s_140ec9ad0_33 *v3;
    struct s_1402f7d20_0 *v4;
    uint128_t v5;
    uint16_t v6;
    void *v7, *v9, *v14, *v17;
    uint32_t v8, v13, v16, v18, v19, v21, v22;
    uint64_t v10, v12;
    int16_t v11;
    int64_t v15, v23;
    struct s_140ec9ad0_34 *v20;
    uint8_t local_128[56];
    uint32_t local_f0;
    uint8_t local_ec[4];
    uint8_t local_e8[16];

    v1 = (struct s_140ec9ad0_32 *)a1->f0x0_64;
    v2 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(v1->f0x10_64)), v1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_e8)), ((struct s_14000af30_32 *)(v1->f0x10_64)), v2);
    v3 = (struct s_140ec9ad0_33 *)sub_144dc2c90(*(uint32_u *)local_e8, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_e8[8])));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint32_u *)local_ec = 0;
    local_f0 = 0;
    v4 = (struct s_1402f7d20_0 *)a1->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, a3, __noarg, __noarg,   &v5);
    sub_1402f7d20(v4, ((struct s_1400016d0_33 *)(v1->f0x8_64)), local_e8, v5, a2, ((uint64_t)(local_ec)), ((uint64_t)(&local_f0)));
    v3->f0x0_32 = 3;
    v3->f0xd3_8 = v3->f0xd3_8 | 4;
    v3->f0xd4_8 = 0;
    v6 = *(uint16_u *)local_ec;
    v7 = ((char *)((void *)v3)) + 24;
    v3->f0x4_16 = v6;
    v8 = local_f0 + 1;
    v3->f0x6_16 = v8;
    v3->f0xc_32 = 0;
    v9 = (void *)v3->f0x10_64;
    if (((v9 == NULL) | (v7 == v9)) != 0) {
        v10 = v6;
        v11 = v8;
    } else {
        sub_144d9c130(((uint64_t)(v9)));
        v10 = v3->f0x4_16;
        v11 = v3->f0x6_16;
    }
    v3->f0x10_64 = (uint64_t)v7;
    v3->f0x8_32 = 10;
    if ((int16_t)v10 >= v11) {
        return v10;
    }
    v12 = v3->f0xc_32;
    v13 = 10;
    v14 = v7;
    v15 = (int16_t)v10;
    do {
        if ((uint32_t)v12 == v13) {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            if (v16 < 11) {
                v17 = v7;
            } else {
                v17 = (void *)sub_144d9c140(4, (uint64_t)v16 << 4);
                v13 = v3->f0xc_32;
                v14 = (void *)v3->f0x10_64;
            }
            if (v13 != 0) {
                memcpy(v17, v14, (uint64_t)v13 << 4);
                v14 = (void *)v3->f0x10_64;
            }
            if (((v14 == NULL) | (v7 == v14)) == 0) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v3->f0x10_64 = (uint64_t)v17;
            v3->f0x8_32 = v16;
            v18 = v3->f0xc_32;
            v19 = v18 + 1;
            v20 = ((struct s_140ec9ad0_34 *)(((char *)(v17)) + ((uint64_t)v18 << 4)));
            v3->f0xc_32 = v19;
            if (v17 == NULL) {
                v21 = v16;
                v12 = v19;
                v14 = NULL;
                goto continue_b8;
            }
            v21 = v16;
            v12 = v19;
            v14 = v17;
        } else {
            v22 = (uint32_t)v12 + 1;
            v3->f0xc_32 = v22;
            v20 = ((struct s_140ec9ad0_34 *)(((char *)(v14)) + ((uint64_t)(uint32_t)v12 << 4)));
            v21 = v13;
            v12 = v22;
        }
        v20->f0x0_64 = 0xbf800000;
        v20->f0x8_32 = 0;
        v20->f0xc_16 = 0xffff;
    continue_b8:
        v23 = v15 + 1;
        v20->f0x0_32 = *(uint32_u *)(local_128 + (v15 << 2) + 64);
        v13 = v21;
        v15 = v23;
    } while (v15 < (int16_t)v3->f0x6_16);
    return v12;
}
