#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1400bfa50.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1406820d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5470.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafac0.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"
#include "americas/src/sub_story/game/text/text_141536340.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/text/text_141536640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141919710.h"
#include "americas/src/sub_story/game/vfx/vfx_141976a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1424ffbc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/vfx/vfx_142504490.h"
#include "americas/src/sub_story/game/vfx/vfx_1425073a0.h"
#include "americas/src/sub_story/game/vfx/vfx_142507900.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/vfx/vfx_142511270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141747600(void *a1, uint64_t a2, uint32_t a3, struct class_146544870 *a4)
{
    struct s_141747600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141747600_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 336) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9970));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544870 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544870 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9970));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141747730(struct s_141747730_0 *a1, uint64_t a2, struct s_141747730_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146544870 *)((struct class_146544870 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_146544870::vf1()
{
    return ((uint64_t)(this->sub_141747870()));
}

void sub_141747790(struct s_141747790_0 *a1, uint64_t a2)
{
    struct s_141747790_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141747790_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 198) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1576)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9970));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544870 *class_146544870::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544870_vtbl *)((void *)&g_146544870));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = (uint64_t)this + 48;
    this->f0x20_32 = 4;
    this->f0x50_64 = 0x1ffff0001ffff;
    return this;
}

struct s_141747870_16 *class_146544870::sub_141747870()
{
    void *v1, *v2, *v11, *v15, *v48, *v52;
    struct s_141747870_32 *v3;
    struct s_141747870_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v21, v26, v42, v43, v44, v45, v46, v47,
        v50, v51, v54, v55, v56, v59;
    uint128_t v12, v16, v49, v53;
    struct class_1461f8a30 *v20;
    struct class_1461f8ae0 *v22, *v23;
    int16_t v24, v30, v31, v34, v35, v38, v39, v61, v62, v63, v64, v67, v68, v69, v70;
    struct s_1400746e0_0 *v25;
    struct class_1461f7d50 *v27, *v28;
    struct s_141747870_16 *v29, *v60;
    struct class_1461f7eb0 *v32, *v33;
    struct class_1461f8270 *v36, *v37;
    struct class_1461f81c0 *v40, *v41;
    struct class_1461f7c90 *v57, *v58;
    struct class_1461f7c90 *v65, *v66;
    struct class_1461f7e00 *v71, *v72;
    struct class_1461f8b90 *v73;
    uint32_t local_3c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 32;
    v3 = ((struct s_141747870_32 *)(*(ptr_u *)v2));
    v4 = (struct s_141747870_33 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v5 = v4->f0x30_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v4->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_141747921;
                    if ((v19 | (v14 << 4)) == -1) goto break_b9;
                    v20 = (struct class_1461f8a30 *)sub_144f97130(40);
                    if (v20 != NULL) {
                        ((struct class_1461f8a30 *)(v20))->ctor();
                    }
                    this->sub_141747ef0(((struct class_1461f7c90 *)(v20)));
                    goto break_b9;
                continue_141747921:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b9:
    if (__builtin_expect(!!((v3->f0x406_8 & 0x40) != 0), 0)) {
        v22 = (struct class_1461f8ae0 *)sub_144f97130(144);
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v23 = NULL;
        } else {
            ((struct class_1461f8ae0 *)(v22))->ctor();
            v23 = v22;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v23)));
        ((struct class_1461f8ae0 *)(v22))->sub_141747f80();
    }
    v24 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v2 + 248) + 534);
    local_3c = 0xffffffff;
    v25 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v25 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1400746e0(v25, 0x4e56a40a, &local_3c) != 0), 0)) {
            v26 = local_3c;
        } else {
            v26 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v2 + 248) + 538);
        }
        if (v24 != -1) {
            if (__builtin_expect(!!(v26 != -1), 0)) {
                v27 = (struct class_1461f7d50 *)sub_144f97130(176);
                if (v27 == NULL) {
                    v28 = NULL;
                } else {
                    ((struct class_1461f7d50 *)(v27))->ctor((uint32_t)v24, v26);
                    v28 = v27;
                }
                this->sub_141747ef0(((struct class_1461f7c90 *)(v28)));
                sub_1417489c0(v27);
                sub_141748830(v27);
                sub_141976a20(((struct class_1461f7c90 *)(v27)), ((struct s_1400016d0_33 *)(v1)));
            }
        }
    }
    v29 = ((struct s_141747870_16 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    v30 = v29->f0x222_16;
    v31 = v29->f0x224_16;
    if (__builtin_expect(!!(((v31 == -1) | (v30 == -1)) == 0), 0)) {
        v32 = (struct class_1461f7eb0 *)sub_144f97130(192);
        if (__builtin_expect(!!(v32 == NULL), 0)) {
            v33 = NULL;
        } else {
            ((struct class_1461f7eb0 *)(v32))->ctor((uint32_t)v30, (uint32_t)v31);
            v33 = v32;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v33)));
        v32->vt->vf22(v32, v1);
        v29 = ((struct s_141747870_16 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    v34 = v29->f0x242_16;
    if (__builtin_expect(!!(v34 != -1), 0)) {
        v35 = v29->f0x244_16;
        v36 = (struct class_1461f8270 *)sub_144f97130(64);
        if (__builtin_expect(!!(v36 == NULL), 0)) {
            v37 = NULL;
        } else {
            ((struct class_1461f8270 *)(v36))->ctor((uint32_t)v34, (uint32_t)v35);
            v37 = v36;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v37)));
        sub_141976a20(((struct class_1461f7c90 *)(v36)), ((struct s_1400016d0_33 *)(v1)));
        v29 = ((struct s_141747870_16 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    v38 = v29->f0x24e_16;
    v39 = v29->f0x250_16;
    if (__builtin_expect(!!(((v39 == -1) | (v38 == -1)) == 0), 0)) {
        v40 = (struct class_1461f81c0 *)sub_144f97130(64);
        if (__builtin_expect(!!(v40 == NULL), 0)) {
            v41 = NULL;
        } else {
            ((struct class_1461f81c0 *)(v40))->ctor((uint32_t)v38, (uint32_t)v39);
            v41 = v40;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v41)));
        sub_141976a20(((struct class_1461f7c90 *)(v40)), ((struct s_1400016d0_33 *)(v1)));
    }
    v42 = v4->f0x30_32;
    if (v42 != 0) {
        v43 = v42 - 1;
        v44 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
        v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
        v47 = (v46 >> 16) ^ v46;
        v48 = (void *)v4->f0x38_64;
        v49 = (uint8_t)v47 & 0x7f;
        v50 = v47 >> 7;
        for (;;) {
            v51 = v50 & v43;
            v52 = ((char *)(v48)) + (uint64_t)v51 * 144;
            v53 = *(uint128_t *)v52;
            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v54 != 0) {
                v55 = (uint16_t)v54;
                do {
                    v56 = ctz32(v55);
                    if (*(uint32_u *)(((char *)(v52)) + ((uint64_t)v56 << 3) + 16) != v44) goto continue_141747adf;
                    if ((v56 | (v51 << 4)) == -1) goto break_b30;
                    v57 = (struct class_1461f7c90 *)sub_144f97130(192);
                    if (__builtin_expect(!!(v57 == NULL), 0)) {
                        v58 = NULL;
                    } else {
                        ((struct class_1461f7c90 *)(v57))->ctor();
                        v58 = v57;
                    }
                    this->sub_141747ef0(v58);
                    sub_141747f60(((struct s_140091450_36 *)(v57)));
                    goto break_b30;
                continue_141747adf:
                    v59 = (v55 - 1) & v55;
                    v55 = v59;
                } while (v55 != 0);
            }
            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
            v50 = v51 + 1;
        }
    }
break_b30:
    v60 = ((struct s_141747870_16 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    v61 = v60->f0x258_16;
    v62 = v60->f0x25a_16;
    v63 = v60->f0x25c_16;
    if (__builtin_expect(!!(((v62 == -1) | (v61 == -1) | (v63 == -1)) == 0), 0)) {
        v64 = v60->f0x256_16;
        v65 = (struct class_1461f7c90 *)sub_144f97130(192);
        if (__builtin_expect(!!(v65 == NULL), 0)) {
            v66 = NULL;
        } else {
            ((struct class_1461f7c90 *)(v65))->ctor();
            v66 = v65;
        }
        this->sub_141747ef0(v66);
        sub_141919a80(v65->f0x20_64, 0, (uint32_t)v64);
        sub_141919a80(v65->f0x20_64, 1, (uint32_t)v61);
        sub_141919a80(v65->f0x20_64, 2, (uint32_t)v62);
        sub_141919a80(v65->f0x20_64, 3, (uint32_t)v63);
        v65->vt->vf22(v65, v1);
        v60 = ((struct s_141747870_16 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    v67 = v60->f0x45a_16;
    v68 = v60->f0x45c_16;
    if (__builtin_expect(!!(((v68 == -1) | (v67 == -1)) == 0), 0)) {
        v69 = v60->f0x45e_16;
        v70 = v60->f0x460_16;
        v71 = (struct class_1461f7e00 *)sub_144f97130(104);
        if (__builtin_expect(!!(v71 == NULL), 0)) {
            v72 = NULL;
        } else {
            ((struct class_1461f7e00 *)(v71))->ctor((uint32_t)v67, (uint32_t)v68, (uint32_t)v69, (int32_t)v70);
            v72 = v71;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v72)));
        ((struct class_1461f7e00 *)(v71))->sub_1425073a0();
        v60 = ((struct s_141747870_16 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    if (v60->f0x27c_16 == 0xffff || v60->f0x27e_16 == 0xffff) {
        return v60;
    }
    v73 = (struct class_1461f8b90 *)sub_144f97130(40);
    if (v73 != NULL) {
        ((struct class_1461f8b90 *)(v73))->ctor();
    }
    return ((struct s_141747870_16 *)(this->sub_141747ef0(((struct class_1461f7c90 *)(v73)))));
}

struct class_1461f8ae0 *class_1461f8ae0::ctor()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f8ae0_vtbl *)((void *)&g_1461f8ae0));
    this->f0x18_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3ecccccd00000000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x40200000;
    return this;
}

uint64_t class_146544870::sub_141747ef0(struct class_1461f7c90 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6;
    void *v4;

    a2->f0x10_64 = this->f0x8_64 & 0xfffffffffffffff0;
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == this->f0x20_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14256fa00)(((char *)((void *)this)) + 32, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = this->f0x24_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)this->f0x28_64;
    v5 = v3 + 1;
    this->f0x24_32 = v5;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    v6 = VCALL(a2, 8)(a2, v5);
    if ((uint32_t)v6 == 3) {
        this->f0x14_8 = this->f0x14_8 | 1;
    }
    return v6;
}

void sub_141747f60(struct s_141747f60_0 *a1)
{
    sub_141748520(((struct class_1461f8040 *)(a1)));
    a1->f0x73_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    return;
}

void class_1461f8ae0::sub_141747f80()
{
    struct s_141747f80_32 *v1;
    struct s_1452eb880_0 *v2;
    float v3, v6, v7, v13, v16;
    uint64_t v4, v5;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v17, v18;
    uint8_t local_88[28];
    uint32_t local_68;

    v1 = (struct s_141747f80_32 *)this->f0x10_64;
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_88);
        v3 = *(float_u *)&local_88[16] - *(float_u *)local_88;
    } else {
        v4 = ((uint64_t)(sub_1452eb880(v2, 32)));
        v5 = ((uint64_t)(sub_1452eb880(v2, 33)));
        if (v4 == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)v1, local_88);
            v3 = *(float_u *)&local_88[16] - *(float_u *)local_88;
        } else if (v5 == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)v1, local_88);
            v3 = *(float_u *)&local_88[16] - *(float_u *)local_88;
        } else {
            sub_140453350(local_88, ((struct s_14031a940_35 *)(*(uint64_u *)(v1->f0x20_64 + 248))), 32);
            sub_140453350(&local_68, ((struct s_14031a940_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + 248))), 33);
            v3 = as_f32(local_68) - *(float_u *)local_88;
        }
    }
    this->f0x28_f32 = v3;
    class_1462e6510__vf70((struct class_1462e6510 *)this->f0x10_64, local_88);
    v6 = *(float_u *)&local_88[8];
    v7 = f32_min_x86(f32_fma(*(float_u *)&local_88[24] - v6, 0.5f, -0.05f), this->f0x20_f32);
    v8 = *(uint32_u *)&local_88[4];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(v6 + 0.1f + v7);
    this->f0x20_f32 = v7;
    v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_shuffle32x4(0, v9, 4, 1, 2, 3), v11, 1, 0, 4, 5);
    v12 = insert128(v9, as_u32(as_f32((uint32_t)v9) - this->f0x24_f32), 0, 32);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v_shuffle32x4(0, v12, 4, 1, 2, 3), v11, 1, 0, 4, 5);
    v13 = this->f0x28_f32;
    v14 = (uint128_t)as_u32(v13 * 0.45f);
    v15 = (uint128_t)as_u32(v13 * 0.55f);
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v9, 0, 4, 1, 5), v10, 0, 1, 4, 3), v14, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 96) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v12, 0, 4, 2, 3), v10, 0, 1, 4, 3), v15, 0, 1, 2, 4);
    v16 = -v13;
    v17 = insert128(0x3ee66666, as_u32(f32_fma(v16, 0.45f, -0.0f)), 0, 32);
    v18 = insert128(0x3f0ccccd, as_u32(f32_fma(v16, 0.55f, -0.0f)), 0, 32);
    *(uint128_t *)(((char *)((void *)this)) + 112) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v9, 0, 4, 1, 5), v10, 0, 1, 4, 3), v17, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, v12, 0, 4, 2, 3), v10, 0, 1, 4, 3), v18, 0, 1, 2, 4);
    return;
}

struct class_1461f8a30 *class_1461f8a30::ctor()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1461f8a30_vtbl *)((void *)&g_1461f8a30));
    this->f0x20_32 = 0xffffffff;
    return this;
}

struct class_1461f7c90 *class_1461f7c90::ctor()
{
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor(4, 1.0f, 0.9f, 0x41700000, 0x41f00000, 0x43480000);
    this->vt = ((struct class_1461f7c90_vtbl *)((void *)&g_1461f7c90));
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xffffffff3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0x3f800000bf800000;
    this->f0x5c_32 = 0x3f800000;
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    this->f0x64_32 = 0x1ffff;
    this->f0x74_8 = 0;
    this->f0x88_32 = 0;
    this->f0x68_64 = 0;
    this->f0x6f_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 255;
    this->f0xb4_64 = 0;
    return this;
}

struct class_1461f8110 *class_1461f8110::ctor(uint16_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f8110_vtbl *)((void *)&g_1461f8110));
    this->f0x20_64 = 0;
    sub_1417482c0(((struct class_1461f7d50 *)(this)), a2, a3, a4, v3, v2, v1);
    return this;
}

void sub_1417482c0(struct s_1417482c0_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8;
    int64_t v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x18_16 = a2;
    a1->f0x28_32 = as_u32(a3);
    v4 = a1->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a2 = a1->f0x18_16;
    }
    v5 = (int16_t)a2;
    a1->f0x20_64 = sub_144f97130(mulhi_u64(v5, 72) == 0 ? v5 * 72 : 0xffffffffffffffff);
    if ((int16_t)a2 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v6 = v6 + 1;
            v8 = a1->f0x20_64 + v7;
            *(uint16_u *)v8 = 0;
            *(uint64_u *)(v8 + 4) = 0xffffffff;
            *(float_u *)(v8 + 20) = a4;
            *(uint32_u *)(v8 + 24) = v1;
            *(uint32_u *)(v8 + 28) = v2;
            *(uint32_u *)(v8 + 32) = v3;
            *(uint32_u *)(v8 + 48) = 0;
            *(uint8_t *)(v8 + 44) = 0;
            *(uint64_u *)(v8 + 36) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 52) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 56) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 60) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 48) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 52) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 56) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 60) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 64) = 0;
            *(uint8_t *)(a1->f0x20_64 + v7 + 68) = 0;
            *(uint8_t *)(a1->f0x20_64 + v7 + 69) = 0;
            v7 = v7 + 72;
        } while (v6 < (int16_t)a1->f0x18_16);
    }
    return;
}

struct class_1461f7d50 *class_1461f7d50::ctor(uint32_t a2, uint32_t a3)
{
    struct s_141748400_32 *v1;
    struct s_141748400_33 *v2;

    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor_2();
    this->vt = ((struct class_1461f7d50_vtbl *)((void *)&g_1461f7d50));
    this->f0x34_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x4000000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    this->f0x90_16 = 257;
    this->f0x92_32 = 0;
    this->f0x95_32 = 0;
    this->f0x9c_64 = 0x3f8000003f800000;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 0;
    this->f0xac_32 = 0;
    sub_1417482c0(this, 2, 1.0f, 1.0f, 0x42960000, 0x41a00000, 0x420c0000);
    v1 = (struct s_141748400_32 *)sub_140682120(((void *)(this->f0x20_64)), 0);
    v1->f0x4_32 = a2;
    v1->f0x40_8 = 0;
    v2 = (struct s_141748400_33 *)sub_140682120(((void *)(this->f0x20_64)), 1);
    v2->f0x4_32 = a3;
    v2->f0x2c_8 = 1;
    this->f0x30_32 = 0;
    return this;
}

struct class_1461f8110 *class_1461f8110::ctor_2()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f8110_vtbl *)((void *)&g_1461f8110));
    this->f0x18_16 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

void sub_141748520(struct s_141748520_0 *a1)
{
    struct s_141748520_32 *v1;
    struct s_141748520_33 *v2;
    struct s_141748520_34 *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31;
    struct s_141748520_36 *v5;
    void *v11, *v15;
    uint128_t v12, v16;
    struct s_1400746e0_0 *v22;
    uint64_t v23, v24, v25, v37, v38;
    uint8_t v32;
    uint16_t v33;
    struct s_141748520_37 *v34;
    int32_t v35, v36;
    struct s_141748520_38 *v39;
    struct s_141748520_39 *v40;
    uint32_t local_9c;

    a1->f0x38_64 = 0xffffffffffffffff;
    a1->f0x40_32 = 0xffffffff;
    v1 = (struct s_141748520_32 *)a1->f0x10_64;
    v2 = (struct s_141748520_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v3 = (struct s_141748520_34 *)sub_144fe37f0(v1->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_141748619;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b13;
                    }
                    v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b13;
                continue_141748619:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b13:
    v22 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v5->f0x10_16 != 0), 1)) {
        v23 = 52;
        v24 = 0;
        do {
            v25 = v5->f0x8_64 + v23;
            v26 = *(uint32_u *)(v25 - 28);
            v27 = *(uint32_u *)(v25 - 24);
            v28 = *(uint32_u *)(v25 - 20);
            v29 = *(uint32_u *)(v25 - 16);
            v30 = *(uint32_u *)(v25 - 12);
            v31 = *(uint32_u *)(v25 - 52);
            v32 = *(uint8_t *)v25;
            if ((uint8_t)sub_1400746e0(v22, *(uint32_u *)(v25 - 48), &local_9c) == 0) goto continue_b24;
            if (__builtin_expect(!!(v31 == 3), 0)) {
                a1->f0x40_32 = v24;
                v33 = 2;
            } else if (v31 == 2) {
                a1->f0x3c_32 = v24;
                v33 = 1;
            } else if (v31 != 1) {
                v33 = 4;
            } else {
                a1->f0x38_32 = v24;
                v33 = 0;
            }
            sub_141919a80(a1->f0x20_64, v33, local_9c);
            v34 = (struct s_141748520_37 *)sub_140682120(((void *)(a1->f0x20_64)), v33);
            v34->f0x14_32 = v26;
            v34->f0x18_32 = v27;
            v34->f0x1c_32 = v28;
            v34->f0x20_32 = v29;
            v34->f0x24_32 = v30;
            v34->f0x29_8 = v32 & 1;
        continue_b24:
            v24 = v24 + 1;
            v23 = v23 + 56;
        } while (v24 < v5->f0x10_16);
    }
    sub_141919710(a1);
    VCALL(a1, 22)(a1, a1->f0x10_64);
    if ((uint8_t)sub_143109db0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        sub_1424ffbc0(a1);
    }
    v35 = a1->f0x3c_32;
    if (v35 >= 0) {
        a1->f0xa8_32 = *(uint32_u *)(v5->f0x8_64 + (int64_t)v35 * 56 + 44);
    }
    v36 = a1->f0x40_32;
    if (v36 < 0) {
        v37 = 0;
    } else {
        v38 = v5->f0x8_64 + (int64_t)v36 * 56;
        a1->f0xac_32 = *(uint32_u *)(v38 + 44);
        v37 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(v38 + 54);
    }
    sub_1424ffdb0(((struct s_14012d160_32 *)(a1)), 0, v37);
    v39 = (struct s_141748520_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v39 != NULL) {
        v40 = (struct s_141748520_39 *)v39->f0x170_64;
        if (v40 != NULL) {
            v40->f0x51c_8 = v40->f0x51c_8 | 8;
        }
    }
    return;
}

void sub_141748830(struct class_1461f7d50 *a1)
{
    struct s_141748830_32 *v1;
    struct s_141748830_34 *v2;
    struct s_141748830_35 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22;
    void *v10, *v14;
    uint128_t v11, v15;
    struct s_141748830_36 *v20;
    float v21;
    uint8_t local_40[12];
    uint8_t local_30[32];

    if ((uint8_t)sub_143109db0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return;
    }
    v1 = (struct s_141748830_32 *)a1->f0x10_64;
    v2 = ((struct s_141748830_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
    if (v2->f0x21c_16 == 0xffff || v2->f0x21e_16 == 0xffff || v2->f0x216_16 == 0xffff) {
        return;
    }
    v3 = (struct s_141748830_35 *)sub_144fe37f0(v1->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14174890d;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = ((struct s_141748830_36 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    return;
                }
                v21 = v20->f0x50_f32;
                if (!(v21 >= 0.0f)) {
                    return;
                }
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1425042d0;
                *(ptr_u *)local_40 = a1;
                *(float_u *)&local_40[8] = v21;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
                return;
            continue_14174890d:
                v22 = (v17 - 1) & v17;
                v17 = v22;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_1417489c0(struct s_1417489c0_0 *a1)
{
    struct s_1417489c0_32 *v1;
    struct s_1417489c0_34 *v2;
    int16_t v3, v4, v5;
    uint64_t v6, v9, v10, v11, v14, v16, v17, v19, v20, v22, v23, v24, v25, v28, v30, v31, v33, v34, v36,
        v37, v38, v39, v42, v44, v45, v47, v48, v50;
    struct s_1417489c0_37 *v7;
    struct s_140274ee0_0 *v8;
    uint16_t v12, v13, v26, v27, v40, v41;
    uint32_t v15, v21, v29, v35, v43, v49;
    struct s_1417489c0_40 *v18, *v32, *v46;

    v1 = (struct s_1417489c0_32 *)a1->f0x10_64;
    v2 = ((struct s_141748830_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
    v3 = v2->f0x21c_16;
    v4 = v2->f0x21e_16;
    v5 = v2->f0x216_16;
    if (((v4 == -1) | (v3 == -1) | (v5 == -1)) != 0) {
        return;
    }
    v6 = *(uint64_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24) + 24;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
    v7 = (struct s_1417489c0_37 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v8 = (struct s_140274ee0_0 *)v7->f0x170_64;
    if (v8 == NULL) {
        return;
    }
    v9 = sub_144e25cf0(v7, (uint32_t)v3);
    v10 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v7->f0x170_64)), (uint16_t)v9) << 2;
    v11 = (int64_t)(int16_t)v9 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
    v12 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_1466c7130 + v10) << 1) + 26);
    v13 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_146161460 + v10) << 1) + 26);
    if (v12 >= v13) {
        v14 = v12;
    } else {
        v14 = v12;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7, (uint32_t)v14)   != 0xffff) break;
            v15 = (uint32_t)v14 + 1;
            if (v13 == (uint16_t)v15) goto L_b11;
            v14 = v15;
        }
    }
    if ((uint16_t)v14 < v13) {
        for (;;) {
            v16 = (uint32_t)v14;
            v17 = VCALL(v7, 129)(v7, v16);
            sub_140274ee0(v8, (uint32_t)v17);
            v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            v19 = VCALL(v7, 129)(v7, v16);
            v20 = *(uint64_u *)(v18->f0x70_64 + ((uint64_t)(uint16_t)v19 << 3)) + 17;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
            do {
                v21 = v14 + 1;
                if ((uint16_t)v21 >= v13) goto L_b11;
                v22 = VCALL(v7, 129)(v7, v21);
                v14 = (uint32_t)v14 + 1;
            } while ((uint16_t)v22 == 0xffff);
        }
    }
L_b11:
    v23 = sub_144e25cf0(v7, (uint32_t)v4);
    v24 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v7->f0x170_64)), (uint16_t)v23) << 2;
    v25 = (int64_t)(int16_t)v23 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
    v26 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_1466c7130 + v24) << 1) + 26);
    v27 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_146161460 + v24) << 1) + 26);
    if (v26 >= v27) {
        v28 = v26;
    } else {
        v28 = v26;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7, (uint32_t)v28)   != 0xffff) break;
            v29 = (uint32_t)v28 + 1;
            if (v27 == (uint16_t)v29) goto L_b20;
            v28 = v29;
        }
    }
    if ((uint16_t)v28 < v27) {
        for (;;) {
            v30 = (uint32_t)v28;
            v31 = VCALL(v7, 129)(v7, v30);
            sub_140274ee0(v8, (uint32_t)v31);
            v32 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            v33 = VCALL(v7, 129)(v7, v30);
            v34 = *(uint64_u *)(v32->f0x70_64 + ((uint64_t)(uint16_t)v33 << 3)) + 17;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x20;
            do {
                v35 = v28 + 1;
                if ((uint16_t)v35 >= v27) goto L_b20;
                v36 = VCALL(v7, 129)(v7, v35);
                v28 = (uint32_t)v28 + 1;
            } while ((uint16_t)v36 == 0xffff);
        }
    }
L_b20:
    v37 = sub_144e25cf0(v7, (uint32_t)v5);
    v38 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v7->f0x170_64)), (uint16_t)v37) << 2;
    v39 = (int64_t)(int16_t)v37 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
    v40 = *(uint16_u *)(v39 + ((int64_t)*(int32_u *)(g_1466c7130 + v38) << 1) + 26);
    v41 = *(uint16_u *)(v39 + ((int64_t)*(int32_u *)(g_146161460 + v38) << 1) + 26);
    if (v40 >= v41) {
        v42 = v40;
    } else {
        v42 = v40;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v7, 129))(v7, (uint32_t)v42)   != 0xffff) break;
            v43 = (uint32_t)v42 + 1;
            if (v41 == (uint16_t)v43) {
                return;
            }
            v42 = v43;
        }
    }
    if ((uint16_t)v42 >= v41) {
        return;
    }
    for (;;) {
        v44 = (uint32_t)v42;
        v45 = VCALL(v7, 129)(v7, v44);
        sub_140274ee0(v8, (uint32_t)v45);
        v46 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
        v47 = VCALL(v7, 129)(v7, v44);
        v48 = *(uint64_u *)(v46->f0x70_64 + ((uint64_t)(uint16_t)v47 << 3)) + 17;
        *(uint8_t *)v48 = *(uint8_t *)v48 | 0x20;
        do {
            v49 = v42 + 1;
            if ((uint16_t)v49 >= v41) {
                return;
            }
            v50 = VCALL(v7, 129)(v7, v49);
            v42 = (uint32_t)v42 + 1;
        } while ((uint16_t)v50 == 0xffff);
    }
}
