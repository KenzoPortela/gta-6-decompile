#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144271680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/peds/peds_141c8abb0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bb1a0 *class_1465bb1a0::deleting_dtor(uint32_t a2)
{
    struct s_144271680_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465bb1a0_vtbl *)((void *)&g_1465bb1a0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bfd80 *)((struct class_1465bfd80 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

uint64_t class_1465bfd80::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_144272390(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465bfd80::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_144271960(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bfd80::vf9()
{
    sub_1442718a0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1442718a0(struct class_1465bfd80 *a1)
{
    struct s_1442718a0_32 *v1, *v3, *v4;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_1442718a0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 48);
    if (v2 == 0) {
        v2 = a1->f0xd8_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_1442718a0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 95, ((char *)((void *)a1)) + 96);
    v3 = (struct s_1442718a0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 92, ((char *)((void *)a1)) + 136);
    v4 = (struct s_1442718a0_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 99, ((char *)((void *)a1)) + 176); return;
}

void sub_144271960(struct class_1465bfd80 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1442719f0(a1);
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    sub_1442719f0(a1);
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 95, ((char *)((void *)a1)) + 96) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 92, ((char *)((void *)a1)) + 136) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 99, ((char *)((void *)a1)) + 176) == 0) {
                a1->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_1442719f0(struct class_1465bfd80 *a1)
{
    uint8_t v1, v2, v6, v31;
    struct s_140e18330_0 *v3;
    uint128_t v4, v7, v9, v10, v12, v13, v14, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v44, v45, v55, v56;
    uint32_t v5, v30, v65, v66;
    float v8, v16, v17, v20, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59,
        v60, v61, v62, v63, v64;
    void *v11, *v18;
    uint64_t v15;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a[1];
    uint8_t local_69[1];
    uint128_t local_68;

    local_6b = 0;
    local_6c = 0;
    if (a1->f0x58_64 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_140e18330_0 *)sub_14520d610();
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = a1->f0x120_64;
            v5 = a1->f0x128_32;
            v1 = 0;
            v2 = 0;
        } else {
            sub_144271fa0(v3, &local_6b, &local_6c, local_69, ((uint64_t)(local_6a)));
            v6 = local_6b;
            v1 = v6;
            if ((v6 == 1 && a1->f0x1d0_8 != 1) || (local_6c == 1 && (a1->f0x1d1_8 & 1) == 0)) {
                sub_1442720d0(a1);
            }
            v7 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v8 = a1->f0x1c8_f32;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
            v11 = ((char *)((void *)a1)) + 224;
            v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 64));
            if ((uint8_t)v15 == 0) {
                if (1e-6f > a1->f0x1b4_f32) {
                    v16 = v8 - as_f32((uint32_t)v14);
                    v17 = f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16);
                    a1->f0x1b0_f32 = v17;
                    a1->f0x1b4_32 = (uint32_t)-(int32_t)(1e-6f < v17) & as_u32(1.0f / v17);
                }
            } else {
                v18 = ((char *)((void *)a1)) + 240;
                v19 = *(uint128_t *)v18;
                v15 = sub_144272120(a1);
                if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
                    v20 = as_f32((uint32_t)v14);
                } else {
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = rsqrtps(v23);
                    v25 = *(uint128_t *)v18;
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25)));
                    v31 = ~(uint8_t)v30;
                    v15 = ((uint64_t)v30 & 0xffffffffffffff00) | v31;
                    if ((v31 & 7) == 0) {
                        v20 = as_f32((uint32_t)v14);
                    } else {
                        v32 = *(uint128_t *)v11;
                        v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 336)), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        a1->f0x1c4_32 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 352)), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        a1->f0x1c8_32 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v37 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 416)), 0, 0, 1, 2, 7);
                        v38 = v_shuffle32x4(v_fmul32x4(v32, v10), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        a1->f0x1cc_32 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    }
                }
                if (local_6c == 1) {
                    *(uint128_t *)&a1->f0x130_32 = 0;
                    v15 = sub_1442722b0(v3, ((struct s_140005a50_0 *)(&local_68)));
                    if ((uint8_t)v15 != 0) {
                        v41 = a1->f0x1cc_f32;
                        v42 = v41 - v20;
                        v43 = f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42);
                        v44 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v11, local_68), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                        v47 = a1->f0x1c4_f32 - v46;
                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47) > 1e-6f || a1->f0x1d1_8 == 0) {
                            v48 = v46 - v41;
                            v49 = f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48);
                            a1->f0x1b0_f32 = v49;
                            v50 = as_f32((uint32_t)(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v49), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v49), 0, 32)));
                            a1->f0x1b4_f32 = v50;
                            *(uint128_t *)(((char *)((void *)a1)) + 336) = local_68;
                            a1->f0x1c4_f32 = v46;
                        } else {
                            v51 = a1->f0x1b4_f32;
                            if (!(1e-6f > v51)) {
                                v50 = v51;
                            } else {
                                a1->f0x1b0_f32 = v43;
                                v50 = as_f32((uint32_t)(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v43), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v43), 0, 32)));
                                v52 = v20 - v20;
                                a1->f0x1b4_f32 = v50;
                                *(uint128_t *)(((char *)((void *)a1)) + 352) = v10;
                                a1->f0x1c8_f32 = v20;
                                v43 = f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52);
                            }
                        }
                        v53 = a1->f0x1c0_f32;
                        a1->f0x1b8_f32 = f32_fma(-v50, v53 * v43, v53);
                    }
                }
                if (v6 != 0) {
                    *(uint128_t *)&a1->f0x130_32 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                    v15 = sub_144272300(v3, ((struct s_140014c20_0 *)(&local_68)));
                    if ((uint8_t)v15 != 0) {
                        v54 = a1->f0x1c8_f32;
                        v55 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v11, local_68), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                        v58 = v54 - v57;
                        if (f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58) > 1e-6f || a1->f0x1d0_8 != 1) {
                            v59 = a1->f0x1cc_f32 - v57;
                            v60 = f32_max_x86(as_f32(as_u32(v59) ^ 0x80000000), v59);
                            a1->f0x1b0_f32 = v60;
                            v61 = as_f32((uint32_t)-(int32_t)(1e-6f < v60) & as_u32(1.0f / v60));
                            a1->f0x1b4_f32 = v61;
                            *(uint128_t *)(((char *)((void *)a1)) + 352) = local_68;
                            a1->f0x1c8_f32 = v57;
                            v54 = v57;
                        } else {
                            v61 = a1->f0x1b4_f32;
                        }
                        v62 = a1->f0x1c0_f32;
                        v63 = v54 - v20;
                        a1->f0x1b8_f32 = f32_fma(v62 - 1.0f, f32_fma(v61, f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63), -1.0f), v62);
                    }
                }
            }
            v64 = a1->f0x1b8_f32;
            if (v64 != 0.0f) {
                v65 = (uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64));
            } else {
                v65 = 0;
            }
            a1->f0x1bc_32 = v65;
            v4 = v_fmul32x4(v_shuffle32x4((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 320));
            *(uint128_t *)&a1->f0x120_64 = v4;
            *(uint128_t *)(((char *)((void *)a1)) + 368) = v10;
            v5 = v_shuffle64x2(v4, v4, 1, 2);
            v2 = local_6c;
        }
        a1->f0x78_32 = v4;
        a1->f0xa0_32 = (uint32_t)(v4 >> 32);
        a1->f0xc8_32 = v5;
        v66 = a1->f0x134_32;
        a1->f0x80_32 = a1->f0x130_32;
        a1->f0xa8_32 = v66;
        a1->f0xd0_32 = a1->f0x138_32;
    }
    a1->f0x1d0_8 = v1;
    a1->f0x1d1_8 = v2;
    return;
}

uint64_t sub_144271fa0(struct s_144271fa0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    struct s_14013fb30_0 *v3;
    uint8_t v5;
    uint32_t local_34;

    v1 = (void *)a5;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = sub_144e6ea40(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_14013fb30_0 *)sub_144e6e9f0(((void *)(v2)));
        v2 = sub_1401ff310(v3, 0x6a1a615e);
        if ((uint8_t)v2 != 0) {
            sub_14013fb30(v3, &local_34, 0x6a1a615e);
            *(uint8_t *)a2 = local_34 == 0x63d33609;
            sub_14013fb30(v3, &local_34, 0x6a1a615e);
            *(uint8_t *)a3 = local_34 == 0x3fa1a332;
            sub_14013fb30(v3, &local_34, 0x6a1a615e);
            *(uint8_t *)a4 = local_34 == 0x8da2e8b;
            sub_14013fb30(v3, &local_34, 0x6a1a615e);
            *(uint8_t *)v1 = local_34 == 0x7fe3323f;
            v2 = sub_1401ff310(v3, 0x9fc9ee37);
            if ((uint8_t)v2 != 0) {
                ((void (*)(FD_ANYARGS))sub_14013fb30)(v3, &local_34, 0x9fc9ee37,   &v4);
                v5 = local_34 != 0x7fe3323f;
                v2 = (v4 & 0xffffffffffffff00) | v5;
                *(uint8_t *)a3 = *(uint8_t *)a3 & v5;
            }
        }
    }
    return v2;
}

void sub_1442720d0(struct class_1465bfd80 *a1)
{
    void *v1;
    uint128_t v2, v3;

    v1 = ((char *)((void *)a1)) + 416;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    a1->f0x1c0_32 = a1->f0x1bc_32;
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 224), *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    a1->f0x1cc_32 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return;
}

int8_t sub_144272120(struct class_1465bfd80 *a1)
{
    struct s_144272120_32 *v1;
    uint64_t v2, v3;
    struct s_1404dccd0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v16, *v17;
    uint128_t local_58;

    v1 = (struct s_144272120_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = *(uint8_t *)(a1->f0x48_64 + 68) == 0 ? (uint64_t)0xd71e09c1 : 0xdaccf8b3;
            v4 = (struct s_1404dccd0_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_14062f3b0(v4, v3) != 0) {
                sub_1404dccd0(v4, &local_58, v3);
                v5 = local_58;
                v6 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), u128(0x3f800000, 0x0));
                v8 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v10 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7))));
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
                *(uint128_t *)(((char *)((void *)a1)) + 224) = v15;
                *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x7fc000007fc00000;
                *(uint64_u *)(((char *)((void *)a1)) + 280) = 0x8000800000000000;
                v16 = ((char *)((void *)a1)) + 240;
                *(uint128_t *)v16 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v9)), *(uint128_u *)v16, 0, 1, 2, 7);
                v17 = ((char *)((void *)a1)) + 256;
                *(uint128_t *)v17 = v_shuffle32x4(v7, *(uint128_u *)v17, 0, 1, 2, 7);
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1442722b0(struct s_140e18330_0 *a1, struct s_1442722b0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = sub_140e18330(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        a2->f0x8_32 = (uint32_t)(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2) >> 64);
    }
    return v1;
}

int8_t sub_144272300(struct s_144272310_0 *a1, struct s_144272310_2 *a2)
{
    return sub_144272310(a1, *(uint32_u *)&g_149a629a0, a2);
}

int8_t sub_144272310(struct s_144272310_0 *a1, uint32_t a2, struct s_144272310_2 *a3)
{
    uint64_t v1, v3;
    struct s_1404b8f60_0 *v2;
    uint128_t v4, v5;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1404b8f60_0 *)sub_144e6e9f0(((void *)(v1)));
        *(uint128_t *)a3 = 0;
        v3 = sub_1404b8f60(v2, a2, a3);
        if ((uint8_t)v3 != 0) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            a3->f0x8_32 = (uint32_t)(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4) >> 64);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144272390(struct class_1465bfd80 *a1)
{
    struct class_146647d60 *v1;
    void *v2, *v3, *v5, *v6, *v11, *v12, *v13;
    struct s_144272390_32 *v4, *v8, *v9;
    uint32_t v7, v17;
    struct s_140e18330_0 *v10;
    uint64_t v14, v16;
    uint8_t v15;
    uint128_t v18, v19, v20, v22, v23;
    float v21, v24, v25, v26;
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59[1];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_146647d60 *)a1->f0x48_64;
    v2 = (void *)v1->f0x30_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0xd8_64;
    }
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
    v4 = (struct s_144272390_32 *)a1->f0x58_64;
    v5 = ((char *)((void *)a1)) + 176;
    v6 = ((char *)((void *)a1)) + 136;
    v7 = *(uint32_u *)(a1->f0x48_64 + 16);
    a1->f0xb8_32 = v7;
    a1->f0x90_32 = v7;
    a1->f0x68_32 = v7;
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 95, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
    v8 = (struct s_144272390_32 *)a1->f0x58_64;
    sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 92, v6, ((uint64_t)(v3)));
    v9 = (struct s_144272390_32 *)a1->f0x58_64;
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 99, v5, ((uint64_t)(v3)));
    v10 = (struct s_140e18330_0 *)sub_14520d610();
    if (v10 == NULL || a1->f0x30_32 != 2) {
        a1->f0x30_32 = 0;
        return (uint64_t)v10;
    }
    v1 = (struct class_146647d60 *)sub_144272120(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v11 = ((char *)((void *)a1)) + 320;
    v12 = ((char *)((void *)a1)) + 336;
    v13 = ((char *)((void *)a1)) + 352;
    if ((uint8_t)sub_1442725e0(a1, v10, v11, ((struct s_140014c20_0 *)(v13)), ((uint64_t)(v12))) == 0) {
        *(v256_u *)v11 = v256(0, 0, 0, 0);
    }
    local_5a = 0;
    local_5b = 0;
    local_5c = 0;
    v14 = sub_144271fa0(v10, local_59, &local_5a, &local_5b, ((uint64_t)(&local_5c)));
    v15 = local_5c | local_5b;
    v16 = (v14 & 0xffffffffffffff00) | v15;
    if ((v15 & 1) != 0) {
        v17 = 0;
    } else {
        v17 = 0x3f800000;
    }
    a1->f0x1b8_32 = v17;
    a1->f0x1bc_32 = v17;
    local_58 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_58, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 368) = local_48;
    sub_1442720d0(a1);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)v13), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    a1->f0x1c8_f32 = v21;
    v22 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)v12), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    a1->f0x1c4_f32 = v24;
    v25 = v24 - v21;
    v26 = f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25);
    a1->f0x1b0_f32 = v26;
    a1->f0x1b4_32 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v26), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v26), 0, 32);
    v10 = (struct s_140e18330_0 *)v16;
    a1->f0x30_32 = 0;
    return (uint64_t)v10;
}

int8_t sub_1442725e0(struct class_1465bfd80 *a1, struct s_140e18330_0 *a2, void *a3, struct s_144272310_2 *a4, uint64_t a5)
{
    struct s_1442722b0_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_1442725e0_32 *v10;
    void *v11;
    uint64_t v12;
    uint32_t v13;

    v1 = (struct s_1442722b0_1 *)a5;
    if ((uint8_t)sub_144272300(a2, a4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1442722b0(a2, v1) == 0) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 224)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 240)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 256)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    *(uint128_t *)a3 = v8;
    v9 = v_fadd32x4(v8, *(uint128_u *)(a1->f0x48_64 + 32));
    *(uint128_t *)a3 = v9;
    v10 = (struct s_1442725e0_32 *)sub_140350420();
    v11 = (void *)v10->f0x20_64;
    if (v11 == NULL) {
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x50_8;
        v13 = v9;
    } else {
        v12 = VCALL(v11, 8)(v11, __noarg, 0.0, v4);
        v13 = *(uint32_u *)a3;
    }
    if ((uint8_t)v12 == 0) {
        v13 = v13 ^ 0x80000000;
    }
    *(uint32_u *)a3 = v13;
    return 1;
}

void class_1465bfd80::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bfd80_vtbl *)((void *)&g_1465bfd80));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bfd80 *class_1465bfd80::deleting_dtor_2(uint32_t a2)
{
    struct s_144272850_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
