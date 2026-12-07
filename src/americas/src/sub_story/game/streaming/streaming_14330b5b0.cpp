#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14330b5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/animation/animation_1418eb1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int32_t class_1463eb920__vf0(void)
{
    return *(uint32_u *)&g_1485693f4;
}

struct class_1463eb860 *class_1463eb860::ctor(struct s_1400016d0_33 *a2, struct s_1401ee7c0_32 *a3, struct s_140005030_32 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v10, v11, v13, v16, v18, v19, v22, v24, v25, v26, v30, v33, v42;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v12, v36, v40, v41;
    struct s_14330b5c0_2 *v14, *v34;
    void *v15, *v20, *v23, *v31;
    uint128_t v17, v21;
    uint64_t v27, v28, v38;
    struct s_14330b5c0_32 *v29;
    struct s_14330b5c0_33 *v32, *v39;
    bool v35;
    struct s_141a28e20_0 *v37;
    uint8_t local_61;
    uint64_t local_60;

    v1 = as_f32(a5);
    local_60 = (uint64_t)a3;
    v2 = a7;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb860_vtbl *)((void *)&g_1463eb860));
    this->f0x10_64 = ((uint64_t)(sub_1452f7180(a4->f0x4_32)));
    this->f0x18_64 = sub_140b7d930(a4->f0x4_32);
    this->f0x20_64 = ((uint64_t)(sub_1452f7100(a4->f0x0_32, a4->f0x4_32)));
    this->f0x28_32 = 0x1ffff;
    this->f0x2c_f32 = v1;
    this->f0x30_32 = v2;
    this->f0x34_32 = 0;
    this->f0x38_8 = 0;
    v3 = a3->f0x30_8;
    v4 = (v3 == 3) << 1;
    this->f0x38_8 = v4;
    v5 = a3->f0x30_8;
    v6 = ((v5 == 2) << 5) | v4;
    this->f0x38_8 = v6;
    v7 = a3->f0x30_8;
    v8 = ((v7 == 4) << 6) | v6;
    v9 = v8;
    this->f0x38_8 = v8;
    v10 = a3->f0x9c_32;
    this->f0x28_32 = v10;
    if (v3 != 3) {
        if (v5 != 2) {
            if (v7 != 4) {
                return this;
            }
        } else if ((uint8_t)sub_14528e7f0(v10) != 0) {
            return this;
        }
    } else {
        if ((uint8_t)sub_144e238f0(v10) == 0) {
            v11 = v10;
        } else {
            v12 = v8 | 4;
            this->f0x38_8 = v12;
            v11 = a3->f0x9c_32;
            v9 = v12;
        }
        if ((uint8_t)sub_144e23920(v11) != 0) {
            if ((uint32_t)sub_1418eecc0(v11) != 0) {
                return this;
            }
        }
    }
    if ((v9 & 2) != 0) {
        v13 = *(uint32_u *)&g_14a9b1a88;
        if (v13 == 0) {
            v14 = a3;
        } else {
            v15 = *(ptr_u *)&g_14a9b1a90;
            v16 = v13 - 1;
            v17 = (uint8_t)v2 & 0x7f;
            v18 = v2 >> 7;
            for (;;) {
                v19 = v18 & v16;
                v20 = ((char *)(v15)) + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) != v2) goto continue_14330b75c;
                        v26 = (v19 << 4) | v25;
                        if (v26 == -1) {
                            v14 = a3;
                            goto L_b26;
                        }
                        v27 = v26 >> 4;
                        v28 = (v25 & 0xf) << 4;
                        v29 = ((struct s_14330b5c0_32 *)(*(ptr_u *)(((char *)(v15)) + v27 * 272 + v28 + 24)));
                        if (v29 == NULL) {
                            v14 = a3;
                            goto L_b26;
                        }
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v29, 4))(v29, v27, v16, v28)   != 0 || (v29->f0x64_8 & 1) == 0) {
                            v14 = a3;
                            goto L_b26;
                        }
                        this->f0x38_8 = this->f0x38_8 | 8;
                        v14 = a3;
                        goto L_b26;
                    continue_14330b75c:
                        v30 = (v24 - 1) & v24;
                        v24 = v30;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v14 = a3;
        }
    } else {
        v14 = NULL;
    }
L_b26:
    v31 = (void *)a6;
    if (!(v1 > 0.0f)) {
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))), 1)) {
            return this;
        }
        if ((uint8_t)sub_14330b940(v14, *(uint64_u *)v31) == 0) {
            return this;
        }
    }
    v32 = (struct s_14330b5c0_33 *)this->f0x10_64;
    v33 = v32->f0x20_32;
    if (v33 != 0xa7c6fe59) {
        if ((uint8_t)sub_140c75890(v33) == 0) {
            v34 = (this->f0x38_8 & 0x20) == 0 ? NULL : a3;
            v35 = v34 == NULL;
            if (v35) {
                v36 = 0;
            } else {
                v37 = (struct s_141a28e20_0 *)sub_144eb3780(v34->f0x9c_32);
                if (v37 == NULL) {
                    v36 = 0;
                } else {
                    v38 = sub_141a28e20(v37, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    v36 = (uint8_t)v38 << 4;
                }
            }
            v39 = (struct s_14330b5c0_33 *)v32->f0x10_64;
            if (__builtin_expect(!!((int8_t)v39->f0x351_8 <= -1), 1)) {
                v39 = (struct s_14330b5c0_33 *)sub_144edcc30(a2, 0);
                if (v39 != NULL && *(int8_t *)(v39->f0x10_64 + 849) >= 0) {
                    this->f0x10_64 = (uint64_t)v39;
                }
            }
            if (v35) {
                v40 = 0;
            } else {
                v40 = (v34->f0xfa_8 == 0) << 7;
            }
            v41 = (this->f0x38_8 & 0x7f) | v40;
            this->f0x38_8 = v41;
            this->f0x38_8 = v36 | (uint8_t)sub_14330b970(((struct s_140115030_32 *)(this->f0x10_64)), *(uint64_u *)v31) | (v41 & 0xee);
            this->f0x8_8 = 1;
            v42 = *(uint32_u *)&g_14abbef44;
            *(uint32_u *)&g_14856bc60 = v42;
            this->f0x34_32 = v42;
        }
    }
    if (!(this->f0x2c_f32 > 0.0f)) {
        return this;
    }
    local_61 = (this->f0x38_8 >> 2) & 1;
    sub_14330b9c0(&local_60, ((char *)((void *)this)) + 16, ((char *)((void *)this)) + 24, ((char *)((void *)this)) + 44, ((uint64_t)(&local_61)));
    return this;
}

int8_t sub_14330b940(struct s_14330b940_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 >> 30) & 1), 1)) {
        if (((a1 == NULL) | (uint8_t)((a2 & 2) >> 1)) == 0) {
            v1 = sub_1453d8230(a1->f0x9c_32);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_14330b970(struct s_14330b970_0 *a1, uint32_t a2)
{
    struct s_14330b970_32 *rax;
    uint32_t v1;

    if (a1 != NULL && a1->f0x118_16 != 0) {
        rax = ((struct s_14330b970_32 *)(*(ptr_u *)a1->f0x110_64));
        if (rax != NULL) {
            v1 = *(uint32_u *)(rax->f0x10_64 + 28) & 0xfffffffe;
            if (__builtin_expect(!!(v1 == 2), 0)) {
                return 1;
            }
            rax = (struct s_14330b970_32 *)(uint64_t)v1;
        }
    }
    if (((uint8_t)a2 & 2) != 0) {
        return !((a2 >> 30) & 1);
    }
    return 0;
}

void sub_14330b9c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v11;
    struct s_14330b9c0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463eb8c0 *)((struct class_1463eb8c0 *)v11))->ctor(((struct s_140051d40_34 *)(*(uint64_u *)a1)), *(uint64_u *)a2, *(uint64_u *)a3, *(uint32_u *)a4, *(uint8_t *)v1);
            sub_141158ad0(((struct s_140086830_43 *)(v11))); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1463eb8c0 *class_1463eb8c0::ctor(struct s_140051d40_34 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb8c0_vtbl *)((void *)&g_1463eb8c0));
    this->f0x10_64 = a3;
    this->f0x18_64 = a4;
    this->f0x20_32 = 0x1ffff;
    v3 = (this->f0x28_8 & 0xfc) | v1;
    this->f0x24_32 = v2;
    this->f0x28_8 = v3;
    if (a2 != NULL) {
        this->f0x20_32 = a2->f0x9c_32;
        this->f0x28_8 = (((a2->f0x30_8 & 0xfe) == 2) << 1) | v3;
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eb8c0__vf0(void)
{
    return *(uint32_u *)&g_1485693bc;
}
