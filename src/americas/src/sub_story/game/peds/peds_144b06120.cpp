#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b06120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1900.h"
#include "americas/src/sub_story/game/peds/peds_1424b2290.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143734f90.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"

struct class_1466d46e0 *class_1466d46e0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v4;
    uint128_t local_30;

    v1 = a6;
    v2 = (struct s_1450caf90_0 *)a5;
    local_30 = v_shuffle64x2(*(uint128_t *)a2, *(uint128_u *)a3, 0, 2);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_30)));
    this->vt = ((struct class_1466d46e0_vtbl *)((void *)&g_1466d46e0));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a4;
    this->f0x220_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 544);
    }
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_16 = 0;
    this->f0x23c_64 = 0;
    this->f0x244_16 = 0;
    this->f0x250_64 = 0x3e800000ffffffff;
    this->f0x258_64 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 608)));
    this->f0x280_32 = (this->f0x280_32 & 0xfffffef0) + ((uint64_t)v1 << 1) + 4;
    sub_144b06240(this);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x94;
    if ((*(uint8_t *)&g_14a955022 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955020, 0x100000);
    }
    if ((*(uint8_t *)&g_14a9550a2 & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a0, 0x100000);
    }
    return this;
}

void sub_144b06240(struct class_1466d46e0 *a1)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14503ff50(2.0f, 3.0f));
    a1->f0x248_f32 = v1 * v1;
    a1->f0x24c_32 = 250;
    a1->f0x278_64 = 0xffffffffffffffff;
    a1->f0x280_8 = a1->f0x280_8 & 0xf;
    return;
}

struct class_1466d46e0 *class_1466d46e0::deleting_dtor(uint32_t a2)
{
    struct s_144b06290_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b07aa0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466d46e0 *class_1466d46e0::vf4()
{
    struct s_144b06360_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v16, v17, v18, v19;
    void *v9, *v15;
    struct class_1466d46e0 *v10;
    uint128_t v11, v12;
    uint16_t v14;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466d46e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = *(uint64_u *)&g_14aaf3f98;
            v13 = this->f0x220_64;
            v12 = *(uint64_u *)&g_14aaf3fa0;
            v14 = this->f0x280_32 & 2;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 464);
            local_38 = v11;
            local_48 = v12;
            ((struct class_1466d46e0 *)(v10))->ctor(&local_38, &local_48, &local_28, v13, (uint8_t)(v14 >> 1));
            v15 = ((char *)((void *)v10)) + 640;
            v16 = (*(uint32_u *)v15 & 0xfffffff7) | (this->f0x280_32 & 8);
            *(uint32_u *)v15 = v16;
            *(uint32_u *)(((char *)((void *)v10)) + 596) = this->f0x254_32;
            *(uint32_u *)(((char *)((void *)v10)) + 592) = this->f0x250_32;
            v17 = (v16 & 0xffffffef) | (this->f0x280_32 & 0x10);
            *(uint32_u *)v15 = v17;
            v18 = (v17 & 0xffffffdf) | (this->f0x280_32 & 0x20);
            *(uint32_u *)v15 = v18;
            v19 = (v18 & 0xffffffbf) | (this->f0x280_32 & 0x40);
            *(uint32_u *)v15 = v19;
            *(uint32_u *)v15 = (v19 & 0xfffffeff) | (this->f0x280_32 & 0x100);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466d46e0::vf27(int32_t a2, uint32_t a3)
{
    struct s_144b064d0_32 *v1;
    struct s_144b064d0_33 *v2;

    v1 = (struct s_144b064d0_32 *)this->f0x10_64;
    v2 = (struct s_144b064d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0) {
        if (v2->f0x898_64 != 0) {
            return 1;
        }
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 1), 1)) {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_144b070d0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144b067c0(this, v1);
        }
        if (a3 == 1) {
            return sub_144b070f0(this, v1);
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

uint64_t class_1466d46e0::vf31()
{
    struct s_144b06580_32 *v1;
    struct class_1465f6180 *v2, *v4;
    struct s_144b06580_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b06580_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct class_1465f6180 *)this->f0x258_64;
        if (v2 != NULL) {
            v3 = (struct s_144b06580_33 *)sub_144dd79f0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1405bc390(((struct s_14047f840_33 *)(v3->f0x13b0_64)), ((struct s_14047f840_33 *)(v2)), 0, 0xffffffff, 0);
            }
        }
    }
    v4 = (struct class_1465f6180 *)this->f0x258_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
        this->f0x258_64 = 0;
    }
    if (this->f0x274_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 608)));
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

int8_t class_1466d46e0::vf32(uint64_t a2, struct s_144b06620_2 *a3)
{
    uint64_t rax;
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5, v11, v13;
    struct s_144b06620_32 *v6;
    struct s_144b06620_33 *v9;
    struct s_144b06620_34 *v10;
    struct s_144b06620_35 *v12;

    if (a3 == NULL) {
        return 1;
    }
    v1 = a3->f0x10_32;
    if (v1 != 118) {
        rax = v1;
    } else {
        v2 = VCALL(a3, 57)(a3);
        if (this->f0x220_64 == v2) {
            return 0;
        }
        rax = a3->f0x10_32;
    }
    if ((uint32_t)rax == 117) {
        v3 = VCALL(a3, 57)(a3);
        if (this->f0x220_64 == v3) {
            return 0;
        }
        rax = a3->f0x10_32;
    }
    if ((uint32_t)rax != 270) {
        return 1;
    }
    v4 = a3->f0xb0_32;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    }
    if (v5 != this->f0x220_64) {
        rax = v4;
        return 1;
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = (struct s_144b06620_34 *)sub_144e25990(*(uint32_u *)(v9->f0x0_64 + (v4 & 0x1ffff) * v9->f0x8_32 + 156));
    v11 = sub_144ec0f30(v10, this->f0x250_32);
    v12 = (struct s_144b06620_35 *)v10->f0x18_64;
    v13 = sub_140193d70(v12, a3->f0xa0_64, 1);
    if ((uint16_t)v13 == 0xffff) {
        rax = (v13 & 0xffffffffffff0000) | 0xffff;
    } else {
        rax = *(uint16_u *)(*(uint64_u *)(v12->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4) + 72);
    }
    if (__builtin_expect(!!((uint16_t)v11 != 0xffff && (uint16_t)v11 == (uint16_t)rax), 1)) {
        return 0;
    }
    return 1;
}

void class_1466d46e0::vf144(uint64_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = ((char *)((void *)this)) + 464;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        this->f0x280_8 = this->f0x280_8 | 1;
        *(uint128_t *)v1 = *(uint128_t *)a3;
    }
    return;
}

int32_t sub_144b067c0(struct class_1466d46e0 *a1, struct s_144b067c0_1 *a2)
{
    struct s_144b067c0_34 *v1;
    struct s_144b067c0_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v41, v42, v43, v44, v47, v53, v54, v55, v56, v59, v67, v71, v73, v79,
        v83, v85, v89, v93, v95, v97, v100, v104, v106;
    bool v7, v28, v45, v57, v74, v86, v96, v107;
    uint32_t v8, v13, v16, v20, v21, v22, v23, v46, v50, v52, v58, v62, v64, v66, v68, v69, v70, v72,
        v78, v80, v81, v82, v84, v88, v90, v91, v92, v94, v99, v101, v102, v103, v105;
    void *v10, *v11, *v12, *v14, *v15, *v48, *v49, *v60, *v61, *v75, *v76;
    struct s_144b067c0_33 *v17;
    uint8_t v18, v19;
    struct s_144b067c0_36 *v24;
    struct s_144b067c0_38 *v25;
    uint128_t v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_144b067c0_39 *v40;
    struct s_144b067c0_40 *v51;
    uint16_t v63;
    struct s_144b067c0_44 *v65;
    struct s_144b067c0_41 *v77;
    struct s_144b067c0_42 *v87;
    struct s_144b067c0_43 *v98;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[112];

    if (a1->f0x258_64 == 0) {
        v1 = (struct s_144b067c0_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if (v1->f0x13b0_64 != 0) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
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
                        ((struct class_1465f6180 *)((struct class_1465f6180 *)v11))->ctor();
                        a1->f0x258_64 = (uint64_t)v11;
                        sub_1405bc390(((struct s_14047f840_33 *)(v11)), ((struct s_14047f840_33 *)(v1->f0x13b0_64)), 0, 0xffffffff, 0);
                        goto L_b1;
                    }
                    v3 = v7 ? v3 : v6;
                }
                __trap("bp");
            }
        }
    }
L_b1:
    if (a1->f0x220_64 != 0) {
        v12 = ((char *)((void *)a2)) + 112;
        local_138 = *(uint128_t *)v12;
        sub_144dc3790(&local_138, local_1b8);
        v13 = a1->f0x280_32;
        if (((uint8_t)v13 & 4) != 0) {
            a1->f0x280_32 = v13 & 0xfffffffb;
            *(uint128_t *)(((char *)((void *)a1)) + 480) = *(uint128_t *)local_1b8;
        }
        v14 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
        *(uint32_u *)local_198 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, local_1b8);
        sub_141b8c520(((struct s_14521eb60_0 *)(local_e8)), ((void *)(a1->f0x220_64)), &local_1b8[8], local_198, 0, 0);
        local_148 = *(uint128_t *)local_1b8;
        a1->f0x278_32 = (uint32_t)sub_141a1d890(local_e8, &local_148);
        v15 = ((char *)((void *)a1)) + 464;
        local_158 = *(uint128_t *)v15;
        a1->f0x27c_32 = (uint32_t)sub_141a1d890(local_e8, &local_158);
        v16 = a2->f0xe8_32 & 0x380000;
        v17 = (struct s_144b067c0_33 *)a1->f0x220_64;
        v18 = v17->f0x30_8;
        if (((v18 == 4) & (v16 == 0x180000)) == 1) {
            if (v17->f0xc0_16 != 12) {
                if (v17->f0xc2_16 != 12) {
                    v19 = 4;
                    goto L_b7;
                }
            }
            v20 = *(uint32_u *)&g_14abbef40;
            a1->f0x230_32 = v20;
            a1->f0x234_32 = 25;
            a1->f0x238_8 = 1;
            a1->f0x23c_32 = v20;
            a1->f0x240_32 = 15;
            a1->f0x244_8 = 1;
            local_f8 = *(uint128_t *)v15;
            sub_142cf05c0(local_e8, &local_f8, &local_1a8);
            goto L_b20;
        }
        v19 = v18;
    L_b7:
        v21 = a1->f0x24c_32;
        v22 = *(uint32_u *)&g_14abbef40;
        a1->f0x230_32 = v22;
        a1->f0x234_32 = v21;
        a1->f0x238_8 = 1;
        a1->f0x23c_32 = v22;
        a1->f0x240_32 = 15;
        a1->f0x244_8 = 1;
        local_1a8 = *(uint128_t *)v15;
        if (v19 != 4) {
            v23 = 0;
            goto L_b23;
        }
    L_b20:
        v24 = (struct s_144b067c0_36 *)sub_144fbbe70(v17->f0x9c_32);
        if (v24 == NULL) {
            v23 = 0;
        } else if (*(uint16_u *)(v24->f0x40_64 + 32) != 1) {
            v23 = 0;
        } else {
            v25 = (struct s_144b067c0_38 *)v17->f0x20_64;
            v26 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v25)) + 64), (uint128_t)v25->f0x30_32, 0, 4, -1, -1);
            v27 = v_fmax_x86_32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26);
            v28 = as_f32((uint32_t)v27) > as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
            local_168 = *(uint128_t *)(((char *)((void *)v17)) + 112);
            sub_144dc3790(&local_168, &local_108);
            v29 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            v35 = v_fmul32x4(v34, local_108);
            local_178 = *(uint128_t *)v12;
            v36 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            sub_144dc3790(&local_178, &local_118);
            v38 = v_shuffle32x4(v_fmul32x4(v34, local_118), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v23 = -(uint32_t)(((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ v28) | 1;
        }
    L_b23:
        local_188 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        sub_144dc3790(&local_188, local_198);
        *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)local_198;
        *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)(((char *)((void *)v17)) + 64);
        *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(((char *)((void *)v17)) + 96);
        if (a1->f0x228_64 == 0) {
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
            v41 = v40->f0x20_64;
            for (;;) {
                if ((uint32_t)v41 == 0xfffffe) break;
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0xffffff) | (v41 & 0xffffffff00000000);
                v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                v45 = v41 == v44;
                if (v41 == v44) {
                    v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
                    v47 = v40->f0x28_64 + v42;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
                    v48 = (void *)v40->f0x0_64;
                    if (v48 == NULL) break;
                    v49 = ((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41;
                    if (v40->f0x18_64 != 0) {
                        sub_14004c030(v40, v49);
                    }
                    *(uint32_u *)v49 = 0;
                    a1->f0x228_64 = (uint64_t)v49;
                    goto L_b32;
                }
                v41 = v45 ? v41 : v44;
            }
            __trap("bp");
        }
    L_b32:
        v50 = a1->f0x280_32;
        v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
        v52 = ((v50 & 0x40) << 7) | (uint32_t)(((v50 & 0x20) << 2) + ((uint64_t)((v50 >> 4) & 1) << 2));
        v53 = v51->f0x20_64;
        for (;;) {
            if ((uint32_t)v53 == 0xfffffe) break;
            v54 = (uint64_t)(uint32_t)v53 << 2;
            v55 = (*(uint32_u *)(v51->f0x28_64 + v54) & 0xffffff) | (v53 & 0xffffffff00000000);
            v56 = atomic_cas64((uint64_t)&v51->f0x20_64, v53, v55);
            v57 = v53 == v56;
            if (v53 == v56) {
                v58 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
                v59 = v51->f0x28_64 + v54;
                *(uint32_u *)v59 = *(uint32_u *)v59 | v51->f0x30_32;
                v60 = (void *)v51->f0x0_64;
                if (v60 == NULL) break;
                v61 = ((char *)(v60)) + v51->f0x8_32 * (uint32_t)v53;
                if (v51->f0x18_64 != 0) {
                    sub_14004c030(v51, v61);
                }
                *(uint32_u *)v61 = 0;
                v62 = a1->f0x250_32;
                v63 = a1->f0x280_32 & 8;
                local_128 = *(uint128_t *)v15;
                v64 = (uint32_t)sub_1424b25a0(a2, local_1b8, ((struct s_1400016d0_33 *)(a1->f0x220_64)), &local_128, ((uint64_t)(&local_1a8)), ((uint64_t)(v61)), v52, v23, (uint8_t)(v63 >> 3), v62);
                if (!(v64 == 0)) {
                    if (v64 == 5 && (a1->f0x280_8 & 4) == 0) {
                        v76 = (void *)a1->f0x228_64;
                        if (v76 != NULL && *(int32_u *)v76 >= 1) {
                            v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                            v78 = ((uint64_t)v61 - v77->f0x0_64) / v77->f0x8_32;
                            v79 = v77->f0x20_64;
                            v80 = ((*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & 0x7f000000) | v78) + 0x1000000;
                            v81 = (v80 & 0x7f000000) != 0 ? v80 : (v78 & 0xffffff) | 0x1000000;
                            v82 = atomic_add32((uint64_t)&v77->f0x10_32, 0xffffffff);
                            v84 = v81 & 0x7f000000;
                            v83 = v81 & 0xffffff;
                            for (;;) {
                                *(uint32_u *)(v77->f0x28_64 + (v83 << 2)) = ((uint32_t)v79 & 0xffffff) | v84;
                                v85 = atomic_cas64((uint64_t)&v77->f0x20_64, v79, ((v79 & 0xffffffff00000000) + 0x100000000) | v83);
                                v86 = v79 == v85;
                                if (v79 != v85) {
                                    v79 = v86 ? v79 : v85;
                                } else {
                                    break;
                                }
                            }
                            if (v77->f0x18_64 == 0) {
                                return 0;
                            }
                            sub_140189080(v77, v61);
                            return 0;
                        }
                    }
                    v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                    v88 = ((uint64_t)v61 - v87->f0x0_64) / v87->f0x8_32;
                    v89 = v87->f0x20_64;
                    v90 = ((*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2)) & 0x7f000000) | v88) + 0x1000000;
                    v91 = (v90 & 0x7f000000) != 0 ? v90 : (v88 & 0xffffff) | 0x1000000;
                    v92 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
                    v94 = v91 & 0x7f000000;
                    v93 = v91 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v87->f0x28_64 + (v93 << 2)) = ((uint32_t)v89 & 0xffffff) | v94;
                        v95 = atomic_cas64((uint64_t)&v87->f0x20_64, v89, ((v89 & 0xffffffff00000000) + 0x100000000) | v93);
                        v96 = v89 == v95;
                        if (v89 != v95) {
                            v89 = v96 ? v89 : v95;
                        } else {
                            break;
                        }
                    }
                    if (v87->f0x18_64 != 0) {
                        sub_140189080(v87, v61);
                    }
                    v97 = a1->f0x228_64;
                    if (v97 == 0) {
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), 0, 0);
                        return 0;
                    }
                    v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                    v99 = (v97 - v98->f0x0_64) / v98->f0x8_32;
                    v100 = v98->f0x20_64;
                    v101 = ((*(uint32_u *)(v98->f0x28_64 + ((uint64_t)v99 << 2)) & 0x7f000000) | v99) + 0x1000000;
                    v102 = (v101 & 0x7f000000) != 0 ? v101 : (v99 & 0xffffff) | 0x1000000;
                    v103 = atomic_add32((uint64_t)&v98->f0x10_32, 0xffffffff);
                    v105 = v102 & 0x7f000000;
                    v104 = v102 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v98->f0x28_64 + (v104 << 2)) = ((uint32_t)v100 & 0xffffff) | v105;
                        v106 = atomic_cas64((uint64_t)&v98->f0x20_64, v100, ((v100 & 0xffffffff00000000) + 0x100000000) | v104);
                        v107 = v100 == v106;
                        if (__builtin_expect(!!(v100 != v106), 1)) {
                            v100 = v107 ? v100 : v106;
                        } else {
                            break;
                        }
                    }
                    if (v98->f0x18_64 != 0) {
                        sub_140189080(v98, ((void *)(v97)));
                    }
                } else {
                    v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                    v66 = ((uint64_t)v61 - v65->f0x0_64) / v65->f0x8_32;
                    v67 = v65->f0x20_64;
                    v68 = ((*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0x7f000000) | v66) + 0x1000000;
                    v69 = (v68 & 0x7f000000) != 0 ? v68 : (v66 & 0xffffff) | 0x1000000;
                    v70 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
                    v72 = v69 & 0x7f000000;
                    v71 = v69 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v65->f0x28_64 + (v71 << 2)) = ((uint32_t)v67 & 0xffffff) | v72;
                        v73 = atomic_cas64((uint64_t)&v65->f0x20_64, v67, ((v67 & 0xffffffff00000000) + 0x100000000) | v71);
                        v74 = v67 == v73;
                        if (v67 != v73) {
                            v67 = v74 ? v67 : v73;
                        } else {
                            break;
                        }
                    }
                    if (v65->f0x18_64 != 0) {
                        sub_140189080(v65, v61);
                    }
                    v75 = (void *)a1->f0x228_64;
                    if (v75 != NULL) {
                        *(uint32_u *)v75 = 0;
                    }
                    if (__builtin_expect(!!(v98->f0x18_64 != 0), 0)) {
                        return 1;
                    }
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), 0, 0);
                return 0;
            }
            v53 = v57 ? v53 : v56;
        }
        __trap("bp");
    }
    return 1;
}

void sub_144b070d0(struct class_1463fa7c0 *a1)
{
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_144b070f0(struct class_1466d46e0 *a1, struct s_144b070f0_1 *a2)
{
    uint8_t v1;
    void *v2, *v20, *v30, *v34;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_144b070f0_33 *v21;
    uint32_t v22, v24, v26, v28, v29;
    int32_t v23, v27;
    uint8_t v25;
    uint64_t v31, v32, v33;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x220_64 == 0) {
        return 1;
    }
    v1 = a1->f0x280_32;
    if (v1 < 0) {
        return 1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        return 1;
    }
    if (a1->f0x68_32 == 0) {
        return 1;
    }
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 608;
        if (a1->f0x274_32 != 1) {
            sub_14004cf50(((struct class_146400d50 *)(v2)), 0xfdb92fa2, a2);
        }
        *(uint8_t *)local_128 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(local_128)));
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_148);
        local_78 = *(uint128_t *)(a1->f0x220_64 + 112);
        sub_144dc3790(&local_78, local_138);
        v3 = *(uint128_t *)local_148;
        v4 = *(uint128_t *)local_138;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 464);
        v6 = v_fsub32x4(v4, v3);
        v7 = v_fsub32x4(v5, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7), v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.707f)) {
            *(uint128_t *)local_128 = v5;
        } else {
            *(uint128_t *)local_128 = v4;
        }
        sub_1458cde50(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_128);
    } else if (a1->f0x274_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 608)));
    }
    if (*(uint8_t *)(a1->f0x220_64 + 48) == 3) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, local_128);
        v18 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)(((char *)((void *)a1)) + 480));
        v19 = v_fmul32x4(v18, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > a1->f0x248_f32) {
            v20 = (void *)a1->f0x20_64;
            if (((v20 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 6))(v20, 0, 0, local_128)   != 0) {
                return 1;
            }
        }
    }
    v21 = (struct s_144b070f0_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v21 != NULL) {
        if ((int32_t)sub_1406d87b0(v21->f0x6080_16) > 29) {
            *(uint32_u *)local_128 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
            sub_1434763f0(a2, local_128, ((void *)(&g_1466e0c10)));
            return 0;
        }
    }
    if ((a1->f0x281_8 & 1) != 0) {
        if (a1->f0x244_8 == 1) {
            if (a1->f0x245_8 == 0) {
                v23 = *(uint32_u *)&g_14abbef40;
                v22 = a1->f0x23c_32;
            } else {
                v24 = *(uint32_u *)&g_14abbef40;
                a1->f0x23c_32 = v24;
                a1->f0x245_8 = 0;
                v22 = v24;
                v23 = v24;
            }
            if ((int32_t)(v22 + a1->f0x240_32) <= v23) {
                a1->f0x23c_32 = v23;
                a1->f0x240_32 = 15;
                a1->f0x244_8 = 1;
                if ((uint8_t)sub_144b075e0(a1, a2) != 0) {
                    return 1;
                }
            }
        }
    }
    if (a1->f0x238_8 != 1) {
        v25 = 0;
    } else {
        if (a1->f0x239_8 == 0) {
            v26 = a1->f0x230_32;
            v27 = *(uint32_u *)&g_14abbef40;
        } else {
            v28 = *(uint32_u *)&g_14abbef40;
            a1->f0x230_32 = v28;
            a1->f0x239_8 = 0;
            v26 = v28;
            v27 = v28;
        }
        if ((int32_t)(v26 + a1->f0x234_32) <= v27) {
            v29 = a1->f0x24c_32;
            a1->f0x230_32 = v27;
            a1->f0x234_32 = v29;
            a1->f0x238_8 = 1;
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, local_148);
            v30 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
            *(uint32_u *)local_138 = ((uint32_t (*)(FD_ANYARGS))VCALL(v30, 8))(v30, local_148, a2);
            sub_141b8c520(((struct s_14521eb60_0 *)(local_128)), ((void *)(a1->f0x220_64)), &local_148[8], local_138, 0, 0);
            local_a8 = *(uint128_t *)local_148;
            v31 = sub_141a1d890(local_128, &local_a8);
            local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            v32 = sub_141a1d890(local_128, &local_b8);
            if (a1->f0x278_32 != (uint32_t)v31) {
                v25 = 1;
            } else if (a1->f0x27c_32 != (uint32_t)v32) {
                v25 = 1;
            } else {
                v33 = sub_144b07970(a1);
                if ((uint8_t)v33 == 0) {
                    v25 = 0;
                } else {
                    v25 = 1;
                }
            }
            a1->f0x278_32 = v31;
            a1->f0x27c_32 = v32;
        } else {
            v25 = 0;
        }
    }
    if (__builtin_expect(!!(v25 != 0 || (a1->f0x280_32 & 1) != 0), 1)) {
        v34 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(((v34 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 6))(v34, 0, 0, local_128)   == 0) {
                return 0;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    return 0;
}

int8_t sub_144b075e0(struct class_1466d46e0 *a1, struct s_144b075e0_1 *a2)
{
    uint8_t v1, v19;
    uint64_t v2, v4, v17, v18;
    uint32_t v3;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v11;
    uint128_t v12, v13, v14, v16;
    struct s_144b075e0_36 *v15;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[32];
    uint8_t local_e20[37];
    uint8_t local_df8[1296];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e68, &local_e78);
    v1 = *(uint8_t *)(a1->f0x220_64 + 48);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    v2 = (uint32_t)(v1 == 4) << 13;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v3 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8e8[32] = v3;
            }
            memcpy(local_8c0, &local_df8[40], v4);
            *(uint32_u *)&local_8e8[36] = v3;
        }
        v5 = *(v256_u *)&local_df8[1096];
        v6 = *(v256_u *)&local_df8[1128];
        v7 = *(v256_u *)&local_df8[1064];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df8[1141];
        *(v256_u *)&local_8c0[1088] = v6;
        *(v256_u *)&local_8c0[1056] = v5;
        v8 = *(v256_u *)&local_df8[1184];
        v9 = *(v256_u *)&local_df8[1216];
        *(v256_u *)&local_8c0[1024] = v7;
        *(v256_u *)local_448 = v8;
        *(v256_u *)&local_448[32] = v9;
        v10 = *(v256_u *)&local_df8[1264];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df8[1248];
        *(v256_u *)&local_448[80] = v10;
    }
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e20 = local_df8;
    *(ptr_u *)local_8e8 = local_448;
    *(uint16_u *)&local_df8[40] = 0xffff;
    *(ptr_u *)&local_448[376] = local_e20;
    *(uint128_u *)&local_e20[8] = 0;
    *(uint64_u *)&local_e20[24] = 0x1ffffffff;
    *(uint32_u *)&local_e20[32] = 0;
    *(uint8_t *)&local_e20[36] = 0;
    sub_144f65500(((struct class_146208640 *)(local_448)), local_df8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e20;
    v11 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    v12 = VCALL(v11, 8)(v11, __noarg, 1, 0);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    v14 = local_e78;
    v15 = (struct s_144b075e0_36 *)sub_144febb80(local_8e8);
    v16 = (uint32_t)v12;
    *(uint128_t *)local_e48 = v14;
    local_e58 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_e48[16] = v13;
    sub_1453159b0(v15, local_e48, &local_e58);
    *(uint64_u *)&local_8c0[1096] = v1 == 2 ? 0x20001c0 : v2;
    v15->f0x60_8 = 1;
    *(uint32_u *)&local_448[368] = 1;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x220_64)), 0);
    v17 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_e20)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v18 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v18 && v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    v19 = (uint8_t)v17 ^ 1;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v19;
}

int8_t sub_144b07970(struct class_1466d46e0 *a1)
{
    struct s_144b07970_32 *v1;
    uint8_t v2, v6;
    struct s_144b07970_33 *v3;
    float v4, v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144b07970_32 *)a1->f0x220_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b07970_33 *)a1->f0x10_64;
        if ((v3->f0xe8_32 & 0x380000) != 0x180000 || v1->f0x30_8 != 4) {
            v4 = 0.0625f;
            v5 = 0.9f;
        } else {
            v6 = v1->f0xc0_16 == 12;
            v3 = (struct s_144b07970_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
            if (((v1->f0xc2_16 == 12) | v6) == 0) {
                v4 = 0.0625f;
                v5 = 0.9f;
            } else {
                v4 = 0.0001f;
                v5 = 0.9998f;
            }
        }
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = 1;
        v7 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 496));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v4)) {
            v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 512)), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                v12 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), *(uint128_u *)(((char *)((void *)a1)) + 528)), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v2 = v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            }
        }
    }
    return v2;
}

void sub_144b07aa0(struct class_1466d46e0 *a1)
{
    uint64_t v1, v4, v8, v10;
    struct s_144b07aa0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;
    struct s_1450cb0e0_0 *v12;

    v1 = a1->f0x228_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x20_64;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v9 = v6 & 0x7f000000;
        v8 = v6 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v4 == v10;
            if (v4 != v10) {
                v4 = v11 ? v4 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        a1->f0x228_64 = 0;
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 608)));
    v12 = (struct s_1450cb0e0_0 *)a1->f0x220_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 544);
    }
    a1->f0x220_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
