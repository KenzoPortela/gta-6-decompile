#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140433960.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"

void class_146707380::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_141302d30_0 *v1;
    void *v2;

    if (__builtin_expect(!!(a3 != 5), 1)) {
        if (a3 != 0) {
            return;
        }
        ((struct class_1467071a0 *)(this))->sub_14095d620(((struct s_14095d620_1 *)(a2))); return;
    }
    if ((this->f0x88_8 & 8) != 0) {
        if ((uint8_t)sub_14095dc80(this) != 0) {
            v1 = (struct s_141302d30_0 *)sub_14095d490(this->f0x9f8_32, this->f0x9fc_32, 0);
            if (v1 != NULL) {
                v2 = (void *)sub_141302d30(v1);
                VCALL(v2, 18)(v2);
            }
        }
    }
    ((struct class_1467071a0 *)(this))->sub_14095d130(a2); return;
}

struct s_1402018a0_1 *class_1467071a0::sub_14095d130(struct class_1463cd830 *a2)
{
    struct s_14095d130_16 *v1;
    void *v2, *v5, *v8, *v11;
    int64_t v3, v6, v9, v12;
    struct s_14095d130_32 *v4;
    struct s_14095d130_33 *v7;
    struct s_14095d130_35 *v10;
    struct s_14095d130_34 *v13;
    uint8_t local_40[8];

    v1 = (struct s_14095d130_16 *)this->vt->vf58(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    if (v1->f0x50_64 == 0) {
        return ((struct s_1402018a0_1 *)(this->vt->vf57(this, a2)));
    }
    if ((int32_t)this->f0x2e0_32 > 0) {
        v2 = ((char *)((void *)this)) + 244;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)v2 - 1 <= 1) {
                sub_140240750(a2, local_40, *(uint32_u *)(((char *)(v2)) - 8), 1, 0);
                v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_40));
                if (v4 != NULL) {
                    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 9), 0)) {
                        *(uint32_u *)local_40 = 0;
                        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v2)) - 12), local_40, 0) != 0) {
                            sub_141b55370(((struct class_146688110 *)(v4)), *(uint32_u *)local_40, 0, 1);
                        }
                    }
                }
            }
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 32;
            if (v3 >= (int32_t)this->f0x2e0_32) break;
        }
    }
    if ((int32_t)this->f0x4e8_32 > 0) {
        v5 = ((char *)((void *)this)) + 764;
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)v5 - 1 <= 1) {
                sub_140240750(a2, local_40, *(uint32_u *)(((char *)(v5)) - 8), 1, 0);
                v7 = ((struct s_140049600_0 *)(*(ptr_u *)local_40));
                if (v7 != NULL) {
                    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 17), 0)) {
                        *(uint32_u *)local_40 = 0;
                        if ((uint8_t)sub_14112fd20(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v5)) - 12), local_40) != 0) {
                            sub_141422130(v7, *(uint32_u *)local_40, 1, 0, 1);
                        }
                    }
                }
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 32;
            if (v6 >= (int32_t)this->f0x4e8_32) break;
        }
    }
    if ((int32_t)this->f0x6f0_32 >= 1) {
        v8 = ((char *)((void *)this)) + 1284;
        v9 = 0;
        do {
            if (*(uint32_u *)v8 - 1 >= 2) goto continue_b7;
            sub_140240750(a2, local_40, *(uint32_u *)(((char *)(v8)) - 8), 1, 0);
            v10 = ((struct s_140049600_0 *)(*(ptr_u *)local_40));
            if (v10 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 15) {
                    *(uint32_u *)local_40 = 0;
                    if ((uint8_t)sub_1411b3560(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v8)) - 12), local_40) != 0) {
                        sub_140247760(v10, *(uint32_u *)local_40, 1, 0, 1);
                    }
                }
            }
        continue_b7:
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 32;
        } while (v9 < (int32_t)this->f0x6f0_32);
    }
    if ((int32_t)this->f0x8f8_32 <= 0) {
        return ((struct s_1402018a0_1 *)(this->vt->vf57(this, a2)));
    }
    v11 = ((char *)((void *)this)) + 1804;
    v12 = 0;
    for (;;) {
        if (*(uint32_u *)v11 - 1 <= 1) {
            sub_140240750(a2, local_40, *(uint32_u *)(((char *)(v11)) - 8), 1, 0);
            v13 = ((struct s_140049600_0 *)(*(ptr_u *)local_40));
            if (v13 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13)   == 5) {
                    *(uint8_t *)local_40 = 0;
                    if ((uint8_t)sub_1404afe50(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v11)) - 12), local_40) != 0) {
                        sub_145228090(v13, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_40, 1);
                    }
                }
            }
        }
        v12 = v12 + 1;
        v11 = ((char *)(v11)) + 32;
        if (v12 >= (int32_t)this->f0x8f8_32) break;
    }
    return ((struct s_1402018a0_1 *)(this->vt->vf57(this, a2)));
}

uint64_t class_146707380::vf58()
{
    struct s_14095d450_32 *v1;
    uint64_t v2;

    v1 = (struct s_14095d450_32 *)sub_14095d490(this->f0x9f8_32, this->f0x9fc_32, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x210_64;
    }
    return v2;
}

void *sub_14095d490(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14095d490_32 *v1;
    uint32_t v2, v3, v4, v7;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 208) & 0x7ff;
    if (__builtin_expect(!!(v7 != 141 || a3 != 0), 0)) {
        if (__builtin_expect(!!(v7 == 141), 1)) {
            return v6;
        }
    } else if (*(uint32_u *)(((char *)(v6)) + 416) == a2) {
        return v6;
    }
    return NULL;
}

__regs_t class_146707380::vf57(struct class_1463cd830 *a2)
{
    uint128_t xmm0;
    struct s_14095d510_32 *v1;
    struct s_14095d510_33 *v2;
    uint64_t v3, v4;
    struct s_14095d510_34 *v5;
    void *v6;
    uint64_t local_38;

    v1 = (struct s_14095d510_32 *)sub_14095d490(this->f0x9f8_32, this->f0x9fc_32, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_14095d510_33 *)this->f0x8_64;
    if (v2->f0x114_32 == 0) {
        return __tailcall(sub_14095d610(v1));
    }
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        sub_140240750(a2, &local_38, *(uint32_u *)(v2->f0x118_64 + v4 + 4), 1, 0);
        v5 = (struct s_14095d510_34 *)local_38;
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 5) {
                v6 = (void *)v1->f0x268_64;
                if (__builtin_expect(!!((uint8_t)sub_1400fd5a0(v1->f0x264_32, v6, *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 280) + v4)) != 0), 0)) {
                    sub_145228090(v5, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 1);
                }
            }
        }
        v2 = (struct s_14095d510_33 *)this->f0x8_64;
        v3 = v3 + 1;
        if (v3 >= v2->f0x114_32) break;
    }
    return __tailcall(sub_14095d610(v1));
}

void sub_14095d610(struct s_14095d610_0 *a1)
{
    a1->f0x264_32 = 0;
    return;
}

struct s_1402018a0_1 *class_1467071a0::sub_14095d620(struct s_14095d620_1 *a2)
{
    struct s_14095d620_16 *v1;
    struct s_14095d620_32 *v2;
    uint32_t v3, v37, v42, v45, v49, v52, v56, v59;
    struct s_1401ea720_1 *v4;
    struct s_14095d620_33 *v5;
    struct s_140249fd0_0 *v6;
    uint64_t v7, v46, v47, v53, v54, v60;
    void *v8, *v35, *v43, *v50, *v57, *v64;
    uint128_t v9, v10, v12, v13, v15, v16, v17, v19, v20, v23, v24, v25, v26, v28, v29, v31, v32, v38;
    float v11, v14, v18, v21, v22, v27, v30, v33, v40, v41;
    struct s_1401ea720_0 *v34;
    int64_t v36, v44, v51, v58, v63;
    struct s_14095d620_34 *v39;
    struct s_14095d620_35 *v48;
    struct s_14095d620_36 *v55;
    struct s_14095d620_37 *v61;
    uint8_t v62;
    struct s_14095d620_38 *v65;
    uint64_t local_98;
    uint64_t local_90;

    v1 = (struct s_14095d620_16 *)this->vt->vf58(this);
    if (v1 == NULL) {
        return v1;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_98);
    v2 = (struct s_14095d620_32 *)local_98;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            v3 = v2->f0x318_32;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_90);
            v4 = (struct s_1401ea720_1 *)sub_1453597d0(((void *)(local_90)), v3);
            sub_1401ea720(((struct class_14633aab0 *)(v1->f0x50_64)), v4, 0);
        }
    }
    if ((this->f0x9d4_8 & 4) != 0) {
        v5 = (struct s_14095d620_33 *)sub_1416f8d90(((struct class_146707380 *)(this)));
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_98);
        v6 = (struct s_140249fd0_0 *)local_98;
        if (((v5 == NULL) | (v6 == NULL)) == 0) {
            v7 = sub_1416f8d90(v6);
            if (v7 != 0) {
                v8 = (void *)sub_144e688c0(v5->f0x9c_32);
                if (v8 != NULL) {
                    VCALL(v8, 36)(v8, v7, 255);
                }
            }
        }
    }
    if (__builtin_expect(!!((this->f0x88_8 & 8) != 0 || (this->f0x9d4_8 & 1) == 0), 0)) {
        v9 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v10);
        v11 = this->f0x40_f32;
        v12 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
        v14 = as_f32((uint32_t)v12) - as_f32((uint32_t)v13);
        if (v14 != 0.0f) {
            v15 = ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9) - as_f32((uint32_t)v10), v11)), 0, 32);
            v16 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v17);
            v18 = as_f32((uint32_t)v15) / (as_f32((uint32_t)v16) - as_f32((uint32_t)v17));
            v19 = ~insert128(v15, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
        } else {
            v19 = 0;
        }
        v20 = a2->f0x468_32;
    } else {
        v21 = a2->f0x474_f32 * a2->f0x470_f32 * *(float_u *)&g_14abbef4c;
        v22 = v21 + this->f0x9d0_f32;
        for (;;) {
            this->f0x9d0_f32 = v22;
            v23 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v24);
            if (!(v22 > as_f32((uint32_t)v23) - as_f32((uint32_t)v24))) break;
            v25 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v26);
            v22 = as_f32((uint32_t)v26) - as_f32((uint32_t)v25) + this->f0x9d0_f32;
        }
        v27 = this->f0x9d0_f32;
        v28 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v29);
        v30 = as_f32((uint32_t)v28) - as_f32((uint32_t)v29);
        if (v30 != 0.0f) {
            v31 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v32);
            v33 = v27 / (as_f32((uint32_t)v31) - as_f32((uint32_t)v32));
            v19 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
            v20 = (uint128_t)as_u32(v21);
        } else {
            v19 = 0;
            v20 = (uint128_t)as_u32(v21);
        }
    }
    v34 = (struct s_1401ea720_0 *)v1->f0x50_64;
    if (v34 == NULL) {
        return ((struct s_1402018a0_1 *)(this->vt->vf56(this, a2)));
    }
    sub_14042fa70(v34, 0xd228675f, v19);
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x674d69b6, v20);
    if ((int32_t)this->f0x2e0_32 >= 1) {
        v35 = ((char *)((void *)this)) + 248;
        v36 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v35)) - 4) & 0xfffffffd) != 0) goto continue_b36;
            v37 = *(uint32_u *)(((char *)(v35)) - 12);
            if (v37 == 0) {
                v38 = *(uint32_u *)v35;
            } else {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_98, v37, 1, 0);
                v39 = (struct s_14095d620_34 *)local_98;
                if (v39 == NULL) goto continue_b36;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v39, 6))(v39)   != 9) goto continue_b36;
                if (*(uint32_u *)(((char *)(v35)) - 8) == 0 && (this->f0x89_8 & 4) == 0) {
                    v40 = *(float_u *)v35;
                    v41 = v39->f0x108_f32;
                    if (v40 == v41) goto continue_b36;
                }
                v42 = v39->f0x108_32;
                *(uint32_u *)v35 = v42;
                v38 = v42;
            }
            sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v35)) - 16), v38);
        continue_b36:
            v36 = v36 + 1;
            v35 = ((char *)(v35)) + 32;
        } while (v36 < (int32_t)this->f0x2e0_32);
    }
    if ((int32_t)this->f0x4e8_32 >= 1) {
        v43 = ((char *)((void *)this)) + 768;
        v44 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v43)) - 4) & 0xfffffffd) != 0) goto continue_b49;
            v45 = *(uint32_u *)(((char *)(v43)) - 12);
            if (v45 == 0) {
                v46 = *(uint32_u *)(((char *)(v43)) - 16);
                v47 = *(uint32_u *)v43;
            } else {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_98, v45, 1, 0);
                v48 = (struct s_14095d620_35 *)local_98;
                if (v48 == NULL) goto continue_b49;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v48, 6))(v48)   != 17 || (*(uint32_u *)(((char *)(v43)) - 8) == 0 && (this->f0x89_8 & 4) == 0 && *(uint32_u *)v43 == v48->f0x108_32)) goto continue_b49;
                v49 = v48->f0x108_32;
                *(uint32_u *)v43 = v49;
                v46 = *(uint32_u *)(((char *)(v43)) - 16);
                v47 = v49;
            }
            sub_14112fcd0(((struct class_14633aab0 *)(v1->f0x50_64)), v46, v47);
        continue_b49:
            v44 = v44 + 1;
            v43 = ((char *)(v43)) + 32;
        } while (v44 < (int32_t)this->f0x4e8_32);
    }
    if ((int32_t)this->f0x6f0_32 >= 1) {
        v50 = ((char *)((void *)this)) + 1288;
        v51 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v50)) - 4) & 0xfffffffd) != 0) goto continue_b62;
            v52 = *(uint32_u *)(((char *)(v50)) - 12);
            if (v52 == 0) {
                v53 = *(uint32_u *)(((char *)(v50)) - 16);
                v54 = *(uint32_u *)v50;
            } else {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_98, v52, 1, 0);
                v55 = (struct s_14095d620_36 *)local_98;
                if (v55 == NULL) goto continue_b62;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v55, 6))(v55)   != 15 || (*(uint32_u *)(((char *)(v50)) - 8) == 0 && (this->f0x89_8 & 4) == 0 && *(uint32_u *)v50 == v55->f0x108_32)) goto continue_b62;
                v56 = v55->f0x108_32;
                *(uint32_u *)v50 = v56;
                v53 = *(uint32_u *)(((char *)(v50)) - 16);
                v54 = v56;
            }
            sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), v53, v54);
        continue_b62:
            v51 = v51 + 1;
            v50 = ((char *)(v50)) + 32;
        } while (v51 < (int32_t)this->f0x6f0_32);
    }
    if ((int32_t)this->f0x8f8_32 >= 1) {
        v57 = ((char *)((void *)this)) + 1808;
        v58 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v57)) - 4) & 0xfffffffd) != 0) goto continue_b75;
            v59 = *(uint32_u *)(((char *)(v57)) - 12);
            if (v59 == 0) {
                v60 = ((uint64_t)v59 & 0xffffffffffffff00) | *(uint8_t *)v57;
            } else {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_98, v59, 1, 0);
                v61 = (struct s_14095d620_37 *)local_98;
                if (v61 == NULL) goto continue_b75;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v61, 6))(v61)   != 5 || (*(uint32_u *)(((char *)(v57)) - 8) == 0 && (this->f0x89_8 & 4) == 0 && *(uint8_t *)v57 == v61->f0x108_8)) goto continue_b75;
                v62 = v61->f0x108_8;
                *(uint8_t *)v57 = v62;
                v60 = (__clobbered_r8 & 0xffffffffffffff00) | v62;
            }
            sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v57)) - 16), v60);
        continue_b75:
            v58 = v58 + 1;
            v57 = ((char *)(v57)) + 32;
        } while (v58 < (int32_t)this->f0x8f8_32);
    }
    if ((int32_t)this->f0x980_32 < 1) {
        return ((struct s_1402018a0_1 *)(this->vt->vf56(this, a2)));
    }
    v63 = 0;
    do {
        v64 = ((char *)((void *)this)) + (v63 << 3);
        sub_140240750(((struct class_1463cd830 *)(a2)), &local_98, *(uint32_u *)(((char *)(v64)) + 2308), 1, 0);
        v65 = (struct s_14095d620_38 *)local_98;
        if (v65 == NULL) goto continue_b82;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v65, 6))(v65)   == 5 && v65->f0x108_8 == 1) {
            sub_1402f0750(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)(((char *)(v64)) + 2304));
        }
    continue_b82:
        v63 = v63 + 1;
    } while (v63 < (int32_t)this->f0x980_32);
    return ((struct s_1402018a0_1 *)(this->vt->vf56(this, a2)));
}

int8_t sub_14095dc80(struct class_146707380 *a1)
{
    uint128_t v1, v2;
    struct s_14095dc80_32 *v3;
    struct s_14095dc80_33 *v4;
    uint64_t v5;
    uint64_t local_18;

    if ((a1->f0x9d4_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14095dd30(*(uint32_u *)(a1->f0x8_64 + 224)) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1416f9480)(a1,   &v1);
    if (as_f32((uint32_t)v1) > 1e-5f) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v2);
    if (!(1e-5f > as_f32((uint32_t)v2))) {
        v3 = (struct s_14095dc80_32 *)a1->f0x8_64;
        return (v3->f0xe2_8 & 8) >> 3;
    }
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_18);
    v4 = (struct s_14095dc80_33 *)local_18;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) {
            v5 = sub_1413f0470(((struct class_1463cd830 *)(v4->f0x48_64)), v4->f0x31c_32);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                return 1;
            }
        }
    }
    v3 = (struct s_14095dc80_32 *)a1->f0x8_64;
    return (v3->f0xe2_8 & 8) >> 3;
}

int8_t sub_14095dd30(uint32_t a1)
{
    return (a1 & 0x81) == 128;
}
