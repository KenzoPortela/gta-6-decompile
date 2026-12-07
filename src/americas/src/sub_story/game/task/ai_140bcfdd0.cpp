#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bcfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_14038d850.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/task/ai_140d87ce0.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d55e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_1414b4a70.h"
#include "americas/src/sub_story/game/task/ai_141867710.h"
#include "americas/src/sub_story/game/animation/animation_1420baee0.h"
#include "americas/src/sub_story/game/animation/animation_1420baf00.h"
#include "americas/src/sub_story/game/animation/animation_1420bafb0.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"
#include "americas/src/sub_story/game/audio/audio_1432220e0.h"
#include "americas/src/sub_story/game/network/network_1441ff940.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/scene/scene_144a1e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bf4c0::sub_140bcfdd0()
{
    struct class_1465bf4c0 *self = this;
    struct class_1466478d0 *v1, *v11;
    struct s_140bcfdd0_32 *v2;
    float v3, v8;
    uint128_t v4, v5, v9, v10;
    struct s_140bcfdd0_33 *v6;
    void *v7, *v13, *v14, *v16, *v17;
    uint64_t v12;
    struct s_140bcfdd0_34 *v15, *v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (((uint32_t (*)(FD_ANYARGS))self->vt->vf2)(self)   == 2) {
        return;
    }
    v1 = (struct class_1466478d0 *)self->f0x48_64;
    v2 = (struct s_140bcfdd0_32 *)v1->f0x20_64;
    if (v2 != NULL) {
        local_48 = *(uint128_t *)(((char *)((void *)self)) + 432);
        sub_140bd0500(self, &local_68, ((struct s_140bd0500_2 *)(v2)), ((struct s_140bd0500_3 *)(((char *)((void *)self)) + 176)), ((uint64_t)(((char *)((void *)self)) + 400)), ((uint64_t)(&local_48)));
        *(uint128_t *)&self->f0x190_32 = local_68;
        v3 = self->f0x198_f32;
        v4 = atan2f((uint128_t)self->f0x190_32 ^ u128(0x8000000080000000, 0x8000000080000000), self->f0x194_32);
        ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)self)) + 336, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f) & v4, *(uint32_u *)(*(uint64_u *)(self->f0x48_64 + 32) + 16), 1.0f, 0,   &v5);
        self->f0x80_32 = v5;
        v1 = (struct class_1466478d0 *)self->f0x48_64;
    }
    v6 = (struct s_140bcfdd0_33 *)v1->f0x28_64;
    if (v6 != NULL) {
        v7 = ((char *)((void *)self)) + 416;
        local_58 = *(uint128_t *)(((char *)((void *)self)) + 448);
        sub_140bd0500(self, &local_68, ((struct s_140bd0500_2 *)(v6)), ((struct s_140bd0500_3 *)(((char *)((void *)self)) + 256)), ((uint64_t)(v7)), ((uint64_t)(&local_58)));
        *(uint128_t *)v7 = local_68;
        v8 = self->f0x1a8_f32;
        if (!(v8 > -1.0f)) {
            v9 = 0xbfc90fdb;
        } else if (!(1.0f > v8)) {
            v9 = 0x3fc90fdb;
        } else {
            v9 = asinf(v8);
        }
        ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)self)) + 364, v9, *(uint32_u *)(*(uint64_u *)(self->f0x48_64 + 40) + 16), 1.0f, 0,   &v10);
        self->f0xa0_32 = v10;
    }
    if (self->f0x30_32 == 1) {
        if ((uint8_t)sub_140bd00c0(self) == 0) {
            self->f0x30_32 = 2;
        }
    } else {
        v11 = (struct class_1466478d0 *)self->f0x48_64;
        if (v11->f0x20_64 != 0) {
            v12 = sub_140bd00f0(self);
            v11 = (struct class_1466478d0 *)self->f0x48_64;
            if ((uint8_t)v12 == 0) {
                v13 = (void *)v11->f0x10_64;
                if (v13 == NULL) {
                    v13 = (void *)self->f0x60_64;
                }
                if (v13 != NULL) {
                    v14 = (void *)sub_140bd0180(self, v13);
                    v15 = (struct s_140bcfdd0_34 *)self->f0x58_64;
                    sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 134, ((char *)((void *)self)) + 104, ((uint64_t)(v14)));
                    v11 = (struct class_1466478d0 *)self->f0x48_64;
                }
            }
        }
        if (v11->f0x28_64 != 0) {
            if ((uint8_t)sub_140bd0120(self) == 0) {
                v16 = *(ptr_u *)(self->f0x48_64 + 16);
                if (v16 == NULL) {
                    v16 = (void *)self->f0x60_64;
                }
                if (v16 != NULL) {
                    v17 = (void *)sub_140bd0180(self, v16);
                    v18 = (struct s_140bcfdd0_34 *)self->f0x58_64;
                    sub_140bd14b0(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 135, ((char *)((void *)self)) + 136, ((uint64_t)(v17)));
                }
            }
        }
        if ((uint8_t)sub_140bd00c0(self) == 0) {
            self->vt->vf9(self);
        }
    }
    return;
}

uint64_t sub_140bd00c0(struct class_1465bf4c0 *a1)
{
    uint64_t v1;

    v1 = sub_140bd00f0(a1);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140bd0120(a1);
}

uint64_t sub_140bd00f0(struct class_1465bf4c0 *a1)
{
    if (*(uint64_u *)(a1->f0x48_64 + 32) == 0) {
        return 0;
    }
    return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 134, ((char *)((void *)a1)) + 104);
}

uint64_t sub_140bd0120(struct class_1465bf4c0 *a1)
{
    if (*(uint64_u *)(a1->f0x48_64 + 40) == 0) {
        return 0;
    }
    return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 135, ((char *)((void *)a1)) + 136);
}

void class_1465bf4c0::vf9()
{
    sub_140bd02b0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void *sub_140bd0180(struct class_1465bf4c0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_140bd0180_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_141035b20();
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = a1->f0x14_32;
        if (v2 != a1->f0x10_32) {
            v3 = v2;
            v4 = (void *)a1->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_32 = v5;
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_140bd0180_32 *)a1->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}

void sub_140bd02b0(struct class_1465bf4c0 *a1)
{
    struct class_1466478d0 *v1;
    uint64_t v2;
    struct s_140bd02b0_32 *v3, *v4;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct class_1466478d0 *)a1->f0x48_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        sub_140bd0350(a1);
        v1 = (struct class_1466478d0 *)a1->f0x48_64;
    }
    if (v1->f0x20_64 != 0) {
        v3 = (struct s_140bd02b0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 134, ((char *)((void *)a1)) + 104);
        v1 = (struct class_1466478d0 *)a1->f0x48_64;
    }
    if (v1->f0x28_64 != 0) {
        v4 = (struct s_140bd02b0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 135, ((char *)((void *)a1)) + 136); return;
    }
    return;
}

void sub_140bd0350(struct class_1465bf4c0 *a1)
{
    void *v1;
    struct s_140bd0350_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_141035b20();
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_140bd0350_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}

uint64_t class_1465bbed0::vf3(void *a2)
{
    struct class_1465bbed0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1441ff940(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_1410d55e0(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

void sub_140bd0500(struct class_1465bf4c0 *a1, void *a2, struct s_140bd0500_2 *a3, struct s_140bd0500_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v10;
    struct s_140bd0500_32 *v4;
    bool v5;
    float v6, v7, v12, v13, v14, v18, v26, v41, v42, v44, v45, v46, v52, v60, v61, v69, v70, v71;
    uint128_t v8, v9, v11, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v43, v47, v48, v51, v53, v54, v55, v56, v57, v58, v59,
        v62, v63, v64, v68, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154;
    uint32_t v24;
    struct s_140bd0500_33 *v49;
    struct s_140bd0500_34 *v50;
    struct s_140bd0500_35 *v65;
    struct s_140bd0500_37 *v66;
    uint64_t v67, v110;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[48];
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_118[48];

    v1 = (void *)a5;
    if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), a3->f0x38_32) == 0) {
        *(uint128_t *)local_1b8 = *(uint128_t *)(sub_145220e30() + 112);
        v2 = (void *)a1->f0x58_64;
        if (VCALL(v2, 4)(v2)   == 0) {
            local_1c8 = 0x3f80000000000000;
        } else {
            v3 = (void *)a1->f0x58_64;
            local_1c8 = *(uint128_t *)(VCALL(v3, 4)(v3)   + 80);
        }
        v4 = (struct s_140bd0500_32 *)sub_1420baee0(((void *)(a1->f0x58_64)), a3->f0x4_32);
        v5 = v4 == NULL;
        if (!v5) {
            sub_1420baf00(v4, a3->f0x28_8, local_1b8, &local_1c8);
        }
        v6 = a3->f0x14_f32;
        v7 = *(float_u *)&g_14a958364;
        v8 = *(uint128_t *)local_1b8;
        *(uint128_t *)(((char *)((void *)a4)) + 32) = v8;
        a4->f0x40_f32 = v6;
        a4->f0x44_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
            *(uint128_t *)(((char *)((void *)a4)) + 16) = *(uint128_t *)(((char *)((void *)a4)) + 48);
        } else {
            v9 = *(uint128_t *)a4;
            v10 = ((char *)((void *)a4)) + 16;
            v11 = *(uint128_t *)v10;
            v12 = f32_fma(v6 * v7, 2.0f, 1.0f);
            v13 = v6 * v6 * v7;
            v14 = v13 * v7;
            v15 = (uint128_t)as_u32(1.0f / (v14 + v12));
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            *(uint128_t *)v10 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v8, v9), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v11), v16);
            v8 = v_fmul32x4(v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v8))), v16);
        }
        *(uint128_t *)a4 = v8;
        v17 = local_1c8;
        v18 = a3->f0xc_f32;
        v19 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v8), v17);
        *(uint128_t *)local_1b8 = v23;
        v24 = a3->f0x0_32;
        if (v24 > 8) {
            v25 = local_1c8;
            *(uint128_t *)a2 = v25;
            return;
        }
        v26 = v18 * v18;
        switch ((uint64_t)v24) {
        case 0:
            v27 = 0;
            goto L_b18;
        case 1:
            break;
        case 2:
            v27 = a3->f0x24_32;
            goto L_b18;
        case 3:
            v28 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_1c8 = v28;
            break;
        case 4:
            if (!(v26 >= as_f32((uint32_t)v21))) {
                v29 = v_fmul32x4(v17, v23);
                v30 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7))));
                v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
                v35 = rsqrtps(v34);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v37 = v_fmul32x4(v32, v32);
                v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36));
                v40 = v_select32x4(v_shuffle64x2(v30, v30, 1, 3), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
                if (!v5 && v4->f0x30_8 == 2) {
                    local_168 = *(uint128_t *)local_1b8;
                    sub_1420bafb0(a1, v4->f0x9c_32, &local_168, v26, (uint32_t)v40);
                    if (a1->f0x1d0_8 == 1) {
                        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                        local_1c8 = v17;
                    }
                }
                v41 = a3->f0x18_f32;
                v42 = a3->f0x1c_f32;
                v43 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                v44 = f32_max_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v40));
                v45 = v42 - v41;
                if (v45 >= 1e-6f) {
                    v46 = (v44 - v41) / v45;
                    v27 = ~insert128(v43, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
                    goto L_b21;
                }
                v27 = (uint128_t)(uint32_t)-(int32_t)(v42 <= v44) & 0x3f800000;
                goto L_b21;
            }
            a1->f0x1d0_8 = 0;
            break;
        case 5:
            if ((uint8_t)sub_14038d850(((void *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fd3950)(220)   + 88))), local_1a8) != 0) {
                v47 = *(uint128_t *)local_1a8;
                local_1c8 = v47;
            }
            break;
        case 6:
            if (v5) {
                v25 = local_1c8;
                *(uint128_t *)a2 = v25;
                return;
            }
            if (((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
                if ((uint8_t)sub_144a1e560(v4, a3->f0x8_32, local_1a8) != 0) {
                    v48 = *(uint128_t *)&local_1a8[16];
                    local_1c8 = v48;
                }
            }
            break;
        case 7:
            if (!v5 && v4->f0x30_8 == 2) {
                v49 = (struct s_140bd0500_33 *)sub_140d87e30(v4->f0x9c_32, 3, 0);
                if (v49 != NULL) {
                    v50 = (struct s_140bd0500_34 *)sub_140682120(((void *)(v49->f0x20_64)), 0);
                    v51 = *(uint128_t *)(((char *)((void *)v4)) + 80);
                    v52 = v50->f0x34_f32;
                    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rsqrtps(v55);
                    v57 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56);
                    v58 = v_fmul32x4(v57, v51);
                    v59 = atan2f(v_fmuladd32x4(v_fneg32x4(v51), v57, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v58, v58, 1, 1, 3, 3));
                    v60 = as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2));
                    v61 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) + -1.0f) & v59)) + v52;
                    v62 = sinf(v61);
                    v63 = cosf(v61);
                    v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_1c8 = v_shuffle32x4(v_shuffle32x4(v64, v63, 0, 4, -1, -1), v64, 0, 1, -1, 4);
                }
            }
            break;
        case 8:
            v65 = (struct s_140bd0500_35 *)((void * (*)(FD_ANYARGS))sub_144e74850)(220);
            if (v65->f0x25e_8 != 0 || v65->f0x258_32 == 3) {
                v66 = (struct s_140bd0500_37 *)((void * (*)(FD_ANYARGS))sub_144e74840)(220);
                if (v66->f0x25e_8 != 0 || v66->f0x258_32 == 3) break;
                v67 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144e74840)(220)));
            } else {
                v67 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144e74850)(220)));
            }
            v68 = *(uint128_t *)(v67 + 400);
            local_1c8 = v68;
            break;
        default:
            __unreachable();
        }
        v25 = local_1c8;
    } else {
        v25 = *(uint128_t *)v1;
    }
    *(uint128_t *)a2 = v25;
    return;
L_b18:
    if (v26 >= as_f32((uint32_t)v21) && 1.0f > as_f32((uint32_t)v27)) {
        *(uint128_t *)local_1b8 = *(uint128_t *)v1;
    }
L_b21:
    v69 = a3->f0x20_f32;
    if (1.5707964f > v69 && 0.999999f > as_f32((uint32_t)v27)) {
        v70 = *(float_u *)&local_1b8[8];
        if (!(v70 > -1.0f)) {
            v71 = -1.5707964f;
        } else if (!(1.0f > v70)) {
            v71 = 1.5707964f;
        } else {
            v71 = as_f32((uint32_t)as_u128(asinf(v70)));
        }
        if (v71 > v69) {
            v72 = sub_1452a1570(v69 - v71);
            v73 = *(uint128_t *)local_1b8;
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = v_fcmp_olt32x4(0, v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
            v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
            v80 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
            v81 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v78, v78, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v80, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v79, 0x3f800000)));
            v82 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v81, v81, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v81, v81, 1, 2, 4, 7)));
            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = rsqrtps(v85);
            v87 = v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
            v88 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
            v89 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v90 = v_fmuladd32x4(v_fneg32x4(v89), v80, v_fmul32x4(v88, v79));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = rsqrtps(v93);
            v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90);
            v96 = (uint32_t)v72;
            v97 = (uint128_t)as_u32(as_f32((uint32_t)v72) * 0.63661975f);
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = (v98 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v100 = v_ftosi_rtz32x4(v_fadd32x4(v98, v99));
            v101 = v_sitof32x4(v100);
            v102 = v_fmuladd32x4(v101, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v96, v96, 0, 0, 0, 0)));
            v103 = v_fmul32x4(v102, v102);
            v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
            v105 = v100 & u128(0x100000001, 0x100000001);
            v106 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v107 = v_select32x4(v_eq32x4(v105, 0), v104, v106);
            v108 = v_select32x4(v_sub32x4(0, v105), v104, v106);
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v87, v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v88, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v89))), v_select32x4(v_eq32x4(v_sub32x4(v100, v_eq32x4(v99, v99)) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000)))));
        }
    }
    if (as_f32((uint32_t)v27) > 0.999999f) {
        v25 = local_1c8;
        *(uint128_t *)a2 = v25;
        return;
    }
    if (!(1e-6f > as_f32((uint32_t)v27))) {
        v109 = *(uint128_t *)local_1b8;
        v110 = a6;
        v111 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = rsqrtps(v113);
        v115 = v_fcmp_olt32x4(0, v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v109);
        v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
        v117 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
        v118 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v115, v115, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v117, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v116, 0x3f800000)));
        v119 = v_fmuladd32x4(v_fneg32x4(v116), v_shuffle32x4(v118, v118, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 2, 4, 7), v117));
        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = rsqrtps(v122);
        v124 = v_fmul32x4(v119, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123));
        v125 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
        *(uint128_t *)&local_1a8[32] = v124;
        v126 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
        v127 = v_fmuladd32x4(v_fneg32x4(v126), v117, v_fmul32x4(v125, v116));
        v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = rsqrtps(v130);
        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v127);
        *(uint128_t *)local_1a8 = v132;
        *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v126));
        v133 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = rsqrtps(v135);
        v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v17) & v_fcmp_olt32x4(0, v135);
        v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        v139 = v_shuffle32x4(v137, v137, 2, 0, 5, 7);
        v140 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v137, v137, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v139, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v138, 0x3f800000)));
        v141 = v_fmuladd32x4(v_fneg32x4(v138), v_shuffle32x4(v140, v140, 2, 0, 5, 7), v_fmul32x4(v139, v_shuffle32x4(v140, v140, 1, 2, 4, 7)));
        v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = rsqrtps(v144);
        v146 = v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
        v147 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
        *(uint128_t *)&local_118[32] = v146;
        v148 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
        v149 = v_fmuladd32x4(v_fneg32x4(v148), v139, v_fmul32x4(v138, v147));
        v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = rsqrtps(v152);
        v154 = v_fmul32x4(v149, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153));
        *(uint128_t *)local_118 = v154;
        *(uint128_t *)&local_118[16] = v_fmuladd32x4(v_fneg32x4(v147), v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 7), v148));
        sub_140c73d40(v27, ((struct s_140118050_0 *)(local_1a8)), ((struct s_140118050_0 *)(local_118)), local_158, 0, v110);
        v25 = *(uint128_t *)&local_158[16];
        *(uint128_t *)a2 = v25;
        return;
    }
    v25 = *(uint128_t *)local_1b8;
    *(uint128_t *)a2 = v25;
    return;
}

uint64_t class_1465bb960::vf3(void *a2)
{
    struct class_1465bb960 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1432220e0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_1414b4a70(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

uint64_t class_1465bc000::vf3(void *a2)
{
    struct class_1465bc000 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_143220b60(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_141867710(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

void class_1465bf4c0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_140bd1370(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_140bd1370(struct class_1465bf4c0 *a1)
{
    void *v1, *v4;
    struct s_140bd1370_33 *v2;
    uint128_t v3;
    struct class_1466478d0 *v5;
    struct s_140bd1370_32 *v6, *v7;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140bd1370_33 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)(((char *)((void *)a1)) + 224);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v3;
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 336)), *(uint32_u *)v2->f0x1b00_64);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 364)), *(uint32_u *)v2->f0x1b08_64);
    v4 = (void *)sub_140bd0180(a1, v1);
    v5 = (struct class_1466478d0 *)a1->f0x48_64;
    if (v5->f0x20_64 != 0) {
        a1->f0x70_32 = v5->f0x18_32;
        v6 = (struct s_140bd1370_32 *)a1->f0x58_64;
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 134, ((char *)((void *)a1)) + 104, ((uint64_t)(v4)));
        v5 = (struct class_1466478d0 *)a1->f0x48_64;
    }
    if (v5->f0x28_64 != 0) {
        a1->f0x90_32 = v5->f0x18_32;
        v7 = (struct s_140bd1370_32 *)a1->f0x58_64;
        sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 135, ((char *)((void *)a1)) + 136, ((uint64_t)(v4)));
    }
    a1->f0x30_32 = 0;
    return;
}
