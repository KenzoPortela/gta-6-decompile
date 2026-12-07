#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14425ec50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/network/network_141d62640.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/scene/scene_144a240b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465ba750 *class_1465ba750::deleting_dtor(uint32_t a2)
{
    struct s_14425ec50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465ba750_vtbl *)((void *)&g_1465ba750));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf290 *)((struct class_1465bf290 *)this))->deleting_dtor();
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

void class_1465bf290::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14425fcf0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465ba750::vf6(uint64_t a2)
{
    this->f0x128_64 = a2;
    return;
}

uint64_t class_1465bf290::vf8()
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
            sub_14425ef60(this);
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

void class_1465bf290::vf9()
{
    sub_14425ee80(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14425ee80(struct class_1465bf290 *a1)
{
    struct class_1466476d0 *v1;
    uint64_t v2;
    struct s_14425ee80_32 *v3, *v4, *v5;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct class_1466476d0 *)a1->f0x48_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = a1->f0x128_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct class_1466476d0 *)a1->f0x48_64;
    }
    if (v1->f0x80_8 == 1) {
        v3 = (struct s_14425ee80_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96);
        v1 = (struct class_1466476d0 *)a1->f0x48_64;
    }
    if (v1->f0x90_8 == 1) {
        v4 = (struct s_14425ee80_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 101, ((char *)((void *)a1)) + 144);
        v1 = (struct class_1466476d0 *)a1->f0x48_64;
    }
    if (v1->f0xa0_8 == 1) {
        v5 = (struct s_14425ee80_32 *)a1->f0x58_64;
        sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 97, ((char *)((void *)a1)) + 176); return;
    }
    return;
}

void sub_14425ef60(struct class_1465bf290 *a1)
{
    int32_t v1, v2, v29, v62;
    struct s_14425ef60_32 *v3;
    uint128_t v4, v6, v7, v10, v15, v16, v17, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v42, v54, v55, v56, v58, v60, v63, v64, v66, v67, v69, v70;
    void *v5, *v18, *v25, *v61;
    float v8, v9, v50, v51, v52, v53;
    struct s_14425ef60_33 *v11;
    uint8_t v12, v14, v24, v44, v45, v48, v49, v57, v59;
    uint16_t v13;
    struct s_1453e6220_0 *v19;
    struct class_1466476d0 *v20, *v43, *v68;
    uint64_t v21, v22, v23, v26, v41, v46, v47;
    struct s_14425fb00_3 *v65;
    uint8_t local_fa;
    uint8_t local_f9;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else {
        v3 = (struct s_14425ef60_32 *)a1->f0x58_64;
        v4 = *(uint128_t *)(sub_145220e30() + 112);
        v5 = ((char *)((void *)v3)) + 408;
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
        v11 = (struct s_14425ef60_33 *)sub_145162240(((struct s_1405cb100_0 *)(v5)));
        v12 = 1;
        if (v3->f0x18_32 != 0) {
            v13 = *(uint16_u *)(((v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208) + 164);
            if (((uint8_t)v13 & 4) == 0) {
                v12 = ((uint32_t)v13 & 8) >> 3;
            }
        }
        v14 = v11->f0xb04_8;
        sub_14425f5d0(a1, v10);
        v15 = a1->f0x118_32;
        v16 = a1->f0xe0_32;
        v17 = a1->f0xfc_32;
        v18 = (void *)VCALL(v3, 4)(v3);
        if (v18 == NULL) {
            v19 = ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 236));
        } else {
            local_f8 = (uint64_t)&a1->f0xec_32;
            v20 = (struct class_1466476d0 *)a1->f0x48_64;
            if ((uint8_t)sub_14425f640(v20, a1->f0x138_8, v10, v14) == 0) {
                v19 = (struct s_1453e6220_0 *)local_f8;
            } else {
                sub_14425f670(v20, local_a8, v18);
                v21 = (uint64_t)v3 + 208;
                v22 = (uint64_t)v3 + 32;
                *(uint128_t *)local_d8 = 0;
                v23 = sub_14425f700(a1, ((struct s_140003fc0_0 *)(local_d8)), local_a8, ((void *)((v3->f0x29c_8 & 2) == 0 ? v22 : v21)));
                v24 = v23;
                if ((uint8_t)v23 == 0) {
                    sub_14425ee80(a1);
                    v25 = *(ptr_u *)&local_d8[8];
                } else {
                    sub_144a240b0(((struct s_1400095e0_32 *)(local_d8)), ((struct s_14013b300_32 *)((v3->f0x29c_8 & 2) == 0 ? v22 : v21)), *(uint32_u *)(a1->f0x48_64 + 28), &local_ec, ((uint64_t)(&local_b8)));
                    v26 = ((uint64_t)(sub_141036080(((struct s_1405cb100_0 *)(v5)))));
                    v27 = local_b8;
                    v28 = *(uint128_t *)(v26 + 64);
                    v25 = *(ptr_u *)&local_d8[8];
                    v29 = *(uint32_u *)&local_d8[4];
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v27), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v31, v31, 1, 3), v_fneg32x4(v28)));
                    v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(v26 + 16)), 0, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(v26 + 32)), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(v26 + 48)), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                    v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v38));
                    v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                    v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
                    if (v29 == 0) {
                        v43 = (struct class_1466476d0 *)a1->f0x48_64;
                        v44 = 0;
                        v45 = 0;
                    } else {
                        local_fa = v23;
                        local_f9 = v12;
                        v46 = (uint64_t)v29 << 4;
                        v47 = 0;
                        v48 = 0;
                        v45 = 0;
                        do {
                            local_c8 = *(uint128_t *)(((char *)(v25)) + v47);
                            sub_1451fcc50(((struct s_1400044d0_16 *)(local_e8)), &local_c8);
                            v49 = 1;
                            if (__builtin_expect(!!((v48 & 1) != 0), 0)) {
                                v48 = v49;
                            } else {
                                v50 = *(float_u *)local_e8;
                                v51 = *(float_u *)(a1->f0x48_64 + 28);
                                if (v51 + v50 > 1.0f) {
                                    v48 = v49;
                                } else {
                                    v48 = v51 > v50;
                                }
                            }
                            if (__builtin_expect(!!((v45 & 1) == 0), 1)) {
                                v52 = *(float_u *)&local_e8[4];
                                v53 = *(float_u *)(a1->f0x48_64 + 28);
                                if (v53 + v52 > 1.0f) {
                                    v45 = 1;
                                } else {
                                    v45 = v53 > v52;
                                }
                            } else {
                                v45 = 1;
                            }
                            v47 = v47 + 16;
                        } while (v46 != v47);
                        v43 = (struct class_1466476d0 *)a1->f0x48_64;
                        if (v45 == 0) {
                            v12 = local_f9;
                            if (v48 == 0) {
                                v44 = 0;
                                v45 = 0;
                                goto L_b32;
                            }
                            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v55 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v42);
                            v56 = a1->f0x130_32;
                        } else {
                            v56 = a1->f0x130_32;
                            v57 = local_f9;
                            v12 = v57;
                            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v55 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v42);
                            v16 = sub_14425fb00(v56, v_shuffle64x2(v55, v55, 1, 2), a1->f0xd0_32, ((struct s_1409a05a0_42 *)(((char *)((void *)v43)) + 144)), v57);
                            if (__builtin_expect(!!(v48 == 0), 1)) {
                                v44 = 0;
                                v45 = 1;
                                goto L_b32;
                            }
                        }
                        v59 = *(uint8_t *)(sub_144eb9b00() + 36);
                        v48 = v59;
                        if (*(int32_u *)(sub_144eb9b00() + 32) > 0) {
                            v60 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v60 = v55;
                        }
                        v61 = (void *)local_f8;
                        v62 = *(uint32_u *)v61;
                        if ((v59 & 2) != 0) {
                            v60 = v55;
                        }
                        v17 = sub_14425fb00(v56, v60, v62, ((struct s_1409a05a0_42 *)(((char *)((void *)v43)) + 160)), v12);
                        v44 = 1;
                    L_b32:
                        v24 = local_fa;
                    }
                    if (__builtin_expect(!!(v43->f0xb0_8 == 0), 1)) {
                        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v42);
                        v65 = ((struct s_1409a05a0_42 *)(((char *)((void *)v43)) + 128));
                        v66 = (uint128_t)as_u32(as_f32(local_ec) - as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3)));
                    } else {
                        if ((v44 | v45) != 1) {
                            v66 = v43->f0x88_32;
                        } else {
                            v66 = (uint128_t)as_u32(as_f32(local_ec) + v43->f0x88_f32);
                        }
                        v65 = ((struct s_1409a05a0_42 *)(((char *)((void *)v43)) + 128));
                    }
                    v15 = sub_14425fb00(a1->f0x130_32, v66, a1->f0x108_32, v65, v12);
                }
                v19 = (struct s_1453e6220_0 *)local_f8;
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    return;
                }
            }
        }
        v67 = sub_14425fb90(a1);
        v68 = (struct class_1466476d0 *)a1->f0x48_64;
        if (v12 != 0) {
            v69 = 0;
        } else {
            v69 = insert128(v67, as_u32(as_f32((uint32_t)v67) * v68->f0x20_f32), 0, 32);
        }
        sub_1453e6220(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 208)), v16, v69, v68->f0x24_32, 0);
        sub_1453e6220(v19, v17, v69, *(uint32_u *)(a1->f0x48_64 + 36), 0);
        sub_1453e6220(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 264)), v15, v69, *(uint32_u *)(a1->f0x48_64 + 36), 0);
        v70 = a1->f0x108_32;
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        a1->f0xa8_32 = a1->f0xd0_32;
        a1->f0xc8_32 = a1->f0xec_32;
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        a1->f0x138_8 = 0;
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 74, ((char *)((void *)a1)) + 96) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 101, ((char *)((void *)a1)) + 144) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 97, ((char *)((void *)a1)) + 176) == 0) {
                a1->f0x30_32 = 2;
            }
        }
    }
    a1->f0x138_8 = 0;
    return;
}

void sub_14425f5d0(struct class_1465bf290 *a1, float a2)
{
    struct class_1466476d0 *v1;
    float v2, v3, v4, v5, v6, v7;

    v1 = (struct class_1466476d0 *)a1->f0x48_64;
    v2 = v1->f0x74_f32;
    v3 = v1->f0x78_f32;
    v4 = v1->f0x7c_f32;
    v5 = v3 - v2;
    if (v5 >= 1e-6f) {
        v6 = (a2 - v2) / v5;
        v7 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), 1.0f - v4, v4);
    } else {
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= a2), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v4)));
    }
    a1->f0x130_f32 = v7;
    return;
}

int8_t sub_14425f640(struct class_1466476d0 *a1, uint8_t a2, float a3, uint8_t a4)
{
    return (((~a1->f0x70_8 | (a3 > 1e-6f)) & ~(a4 & a1->f0x60_8)) | a2) & 1;
}

void sub_14425f670(struct class_1466476d0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x40_32;
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    v3 = a1->f0x44_32;
    v4 = a1->f0x48_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 80), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 64), v2)));
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    return;
}

int32_t sub_14425f700(struct class_1465bf290 *a1, struct s_14425f700_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v22, v24, v26, v33, v36;
    uint32_t v2, v6, v7, v15, v17, v25, v29, v30, v35, v39, v40;
    uint64_t v4, v8, v12, v18, v19, v23, v27, v31, v37, v41;
    void *v5, *v13, *v14, *v16, *v20, *v28, *v38;
    struct class_1465bf290 *v9;
    struct class_1466476d0 *v10;
    uint16_t v11;
    struct class_1466476d0 *v21;
    struct class_1465bf290 *v32;
    struct class_1466476d0 *v34;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x4_32;
    local_140 = (uint64_t)a1;
    *(ptr_u *)&local_138[24] = a3;
    local_148 = (uint64_t)a4;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v2 != a2->f0x0_32) {
        v4 = v2;
        v5 = (void *)a2->f0x8_64;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v5 = (void *)sub_144d9c140(16, (uint64_t)v6 << 4);
        v7 = a2->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 4);
        }
        v8 = a2->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v6;
        v4 = a2->f0x4_32;
        a4 = (void *)local_148;
    }
    a2->f0x4_32 = v4 + 1;
    v9 = (struct class_1465bf290 *)local_140;
    *(uint128_t *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4)) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    v10 = (struct class_1466476d0 *)v9->f0x48_64;
    v11 = v10->f0x38_16;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)v10->f0x30_64;
        v14 = ((char *)(v13)) + ((uint64_t)v11 << 2);
        *(ptr_u *)&local_138[32] = v14;
        v12 = 0;
        do {
            v15 = *(uint32_u *)v13;
            if (__builtin_expect(!!(v15 != 6), 0)) {
                *(ptr_u *)&local_138[40] = v13;
                *(uint128_t *)local_138 = 0;
                sub_14423c470(v15, ((uint64_t)(local_138)));
                v16 = *(ptr_u *)&local_138[8];
                v17 = *(uint32_u *)&local_138[4];
                if (__builtin_expect(!!(v17 != 0), 1)) {
                    v18 = (uint64_t)v17 << 3;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(((char *)(v16)) + v19);
                        if (v20 == NULL) goto continue_b30;
                        v21 = ((struct class_1466476d0 *)(*(ptr_u *)(local_140 + 72)));
                        sub_14425f670(v21, &local_98, v20);
                        v22 = local_98;
                        local_b8 = *(uint128_t *)*(uint64_u *)&local_138[24];
                        local_a8 = v22;
                        v23 = sub_14425fc10(v21, &local_a8, &local_b8);
                        v24 = *(uint128_t *)(((char *)(a4)) + 48);
                        local_d8 = *(uint128_t *)(((char *)(a4)) + 16);
                        local_c8 = v22;
                        local_e8 = v24;
                        if ((uint8_t)sub_14425fc80(&local_c8, &local_d8, &local_e8) != 0) {
                            v25 = a2->f0x4_32;
                            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            if (v25 != a2->f0x0_32) {
                                v27 = v25;
                                v28 = (void *)a2->f0x8_64;
                            } else {
                                v29 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                                v28 = (void *)sub_144d9c140(16, (uint64_t)v29 << 4);
                                v30 = a2->f0x4_32;
                                if (v30 != 0) {
                                    memcpy(v28, ((void *)(a2->f0x8_64)), (uint64_t)v30 << 4);
                                }
                                v31 = a2->f0x8_64;
                                if (v31 != 0) {
                                    sub_144d9c130(v31);
                                }
                                a2->f0x8_64 = (uint64_t)v28;
                                a2->f0x0_32 = v29;
                                v27 = a2->f0x4_32;
                                a4 = (void *)local_148;
                            }
                            a2->f0x4_32 = v27 + 1;
                            *(uint128_t *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 4)) = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v22);
                        }
                        v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)v23);
                    continue_b30:
                        v19 = v19 + 8;
                    } while (v18 != v19);
                    v16 = *(ptr_u *)&local_138[8];
                }
                v13 = *(ptr_u *)&local_138[40];
                *(uint32_u *)&local_138[4] = 0;
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
                v14 = *(ptr_u *)&local_138[32];
            } else {
                v32 = (struct class_1465bf290 *)local_140;
                v33 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v32->f0x58_64 + 408))))) + 16);
                v34 = (struct class_1466476d0 *)v32->f0x48_64;
                local_f8 = v33;
                local_108 = *(uint128_t *)*(uint64_u *)&local_138[24];
                if ((uint8_t)sub_14425fc10(v34, &local_f8, &local_108) == 0) goto continue_b37;
                v35 = a2->f0x4_32;
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v35 != a2->f0x0_32) {
                    v37 = v35;
                    v38 = (void *)a2->f0x8_64;
                } else {
                    v39 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                    v38 = (void *)sub_144d9c140(16, (uint64_t)v39 << 4);
                    v40 = a2->f0x4_32;
                    if (v40 != 0) {
                        memcpy(v38, ((void *)(a2->f0x8_64)), (uint64_t)v40 << 4);
                    }
                    v41 = a2->f0x8_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    a2->f0x8_64 = (uint64_t)v38;
                    a2->f0x0_32 = v39;
                    v37 = a2->f0x4_32;
                    a4 = (void *)local_148;
                }
                a2->f0x4_32 = v37 + 1;
                *(uint128_t *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 4)) = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v33);
                v12 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        continue_b37:
            v13 = ((char *)(v13)) + 4;
        } while (v13 != v14);
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}

float sub_14425fb00(uint128_t a1, uint128_t a2, float a3, struct s_14425fb00_3 *a4, uint8_t a5)
{
    float v1, v2, v3;

    if (a5 == 0) {
        v1 = as_f32((uint32_t)a2) - a3;
        v2 = as_f32(as_u32(v1) ^ 0x80000000);
        a2 = insert128(a1, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < v2), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(v1 == v2), 0, 32) & 0x3f800000)), f32_min_x86(as_f32((uint32_t)a1) * a4->f0x4_f32 * *(float_u *)&g_14a958364, f32_max_x86(v2, v1)), a3)), 0, 32);
    }
    v3 = a4->f0x8_f32;
    return as_f64(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(a4->f0xc_f32, as_f32((uint32_t)a2)))));
}

float sub_14425fb90(struct class_1465bf290 *a1)
{
    uint32_t v1, v8;
    uint64_t v2;
    struct class_1466476d0 *v3;
    float v4, v5, v6, v7;

    v1 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 2816);
    v2 = sub_140976140(v1);
    v3 = (struct class_1466476d0 *)a1->f0x48_64;
    v4 = v3->f0x68_f32;
    v5 = v3->f0x6c_f32;
    v6 = v3->f0x64_f32;
    v7 = (float)(int64_t)(uint64_t)(uint32_t)v2;
    if (v5 >= 1e-6f) {
        v8 = as_u32(f32_fma(f32_min_x86(1.0f, v7 / v5), v4 - v6, v6));
    } else {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= v7), (uint128_t)as_u32(v4), (uint128_t)as_u32(v6));
    }
    return as_f32(v8);
}

int8_t sub_14425fc10(struct class_1466476d0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = a1->f0x50_f32;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7);
}

int8_t sub_14425fc80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v1))), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
}

void sub_14425fcf0(struct class_1465bf290 *a1)
{
    struct class_1466476d0 *v1, *v11;
    void *v2, *v4, *v8;
    struct s_14425fcf0_32 *v3, *v12, *v13, *v14;
    uint64_t v5, v6;
    int32_t v7, v10;
    struct s_14425fcf0_33 *v9;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct class_1466476d0 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x128_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14425fcf0_32 *)a1->f0x58_64;
    v4 = (void *)VCALL(v3, 4)(v3);
    if (v4 != NULL) {
        sub_14425f670(((struct class_1466476d0 *)(a1->f0x48_64)), local_38, v4);
        *(uint128_t *)local_48 = 0;
        v5 = sub_14425f700(a1, ((struct s_140003fc0_0 *)(local_48)), local_38, ((void *)((v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208)));
        v6 = *(uint64_u *)&local_48[8];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        if ((uint8_t)v5 == 0) {
            return;
        }
    }
    v7 = *(uint32_u *)(a1->f0x48_64 + 24);
    a1->f0xb8_32 = v7;
    a1->f0x98_32 = v7;
    a1->f0x68_32 = v7;
    v8 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
    if (1e-6f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8))) {
        v9 = (struct s_14425fcf0_33 *)sub_141ce9860(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 236)), v9->f0x1c8_32);
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 208)), v9->f0x30_32);
        v10 = *(uint32_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 8);
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 264)), v10);
    }
    v11 = (struct class_1466476d0 *)a1->f0x48_64;
    if (v11->f0x80_8 == 1) {
        v12 = (struct s_14425fcf0_32 *)a1->f0x58_64;
        sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96, ((uint64_t)(v8)));
        v11 = (struct class_1466476d0 *)a1->f0x48_64;
    }
    if (v11->f0x90_8 == 1) {
        v13 = (struct s_14425fcf0_32 *)a1->f0x58_64;
        sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 101, ((char *)((void *)a1)) + 144, ((uint64_t)(v8)));
        v11 = (struct class_1466476d0 *)a1->f0x48_64;
    }
    if (v11->f0xa0_8 == 1) {
        v14 = (struct s_14425fcf0_32 *)a1->f0x58_64;
        sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 97, ((char *)((void *)a1)) + 176, ((uint64_t)(v8)));
    }
    a1->f0x30_32 = 0;
    a1->f0x138_8 = 1;
    return;
}

void class_1465bf290::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf290_vtbl *)((void *)&g_1465bf290));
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

struct class_1465bf290 *class_1465bf290::deleting_dtor_2(uint32_t a2)
{
    struct s_144260060_32 *v1;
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
