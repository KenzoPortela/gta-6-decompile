#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9800.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9ab0.h"
#include "americas/src/sub_story/game/scene/scene_14052f390.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/scene/scene_1421356c0.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/stats/stats_1423f4580.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f55e0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f18370.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45f20.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_1450b28e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f2aa50(struct s_144f2aa50_0 *a1)
{
    uint64_t local_2828;

    __chkstk();
    local_2828 = 320;
    sub_144f2b980(a1, &local_2828);
    sub_144f2aaa0(*(uint64_u *)(a1->f0x0_64 + 0x28560), &local_2828);
    sub_144f2aad0(a1, &local_2828);
    return;
}

void sub_144f2aaa0(uint64_t a1, struct s_144f2aaa0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x4_32;
    v2 = (void *)a2 + 16;
    if (a1 != (uint64_t)sub_144f2ab60) {
        ((fn_t)a1)(v2, v1); return;
    }
    ((int32_t (*)(FD_ANYARGS))sub_144f2ab60)(v2, v1, 96); return;
}

void sub_144f2aad0(void *a1, struct s_144f2aad0_1 *a2)
{
    uint32_t v1, v10;
    void *v2, *v3, *v9;
    uint64_t v4, v6;
    struct s_144f2aad0_32 *v5;
    uint128_t v7;
    bool v8;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)a1 + 0x28578);
        v3 = (void *)atomic_add64((uint64_t)v2, (uint64_t)v1 << 5);
        memcpy(v3, (void *)a2 + 16, (uint64_t)a2->f0x4_32 << 5);
        v4 = a2->f0x4_32;
        do {
            v5 = *(ptr_u *)a1;
            v6 = v5->f0x28588_64 + ((uint64_t)*(uint32_u *)v5->f0x28590_64 << 4);
            v7 = *(uint128_t *)v6;
            v8 = v7 == 0;
            *(uint128_t *)v6 = v8 ? ((uint128_t)v4 << 64) | (uint64_t)v3 : v7;
        } while (((v8 ? 0 : (uint64_t)(v7 >> 64)) | (v8 ? 0 : (uint64_t)v7)) != 0);
        v9 = *(ptr_u *)(*(uint64_u *)a1 + 0x28590);
        v10 = atomic_add32((uint64_t)v9, 1);
    }
    return;
}

int32_t sub_144f2ab60(void *a1, uint32_t a2)
{
    uint128_t v1, v4, v5, v22, v23, v24, v25, v26, v27, v28;
    struct s_144f2ab60_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v16, v17, v19, v20, v21, v29, v31, v33, v35, v41, v42, v43, v45,
        v47, v50, v51, v53, v54;
    uint8_t v11, v49;
    void *v12, *v13, *v15, *v18, *v30;
    struct s_144f2ab60_33 *v14;
    bool v32, v38;
    struct s_144f2ab60_35 *v34;
    struct s_144f2ab60_34 *v36;
    uint32_t v37, v39, v40, v44, v46, v48, v52;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];

    v1 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    local_e8 = sub_144f2b4c0(3);
    v2 = (struct s_144f2ab60_32 *)sub_144f2b4a0();
    v3 = (uint64_t)a2 << 5;
    local_e0 = (uint64_t)a1 + v3;
    if (a2 == 0) {
        return sub_1400967e0(a1, local_e0);
    }
    v4 = v_shuffle32x4(v1, (uint128_t)v2->f0xe4_32, 0, 1, 2, 4);
    v5 = v_shuffle32x4(v1, (uint128_t)v2->f0x11c_32, 0, 1, 2, 4);
    v7 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    v6 = *(uint64_u *)&g_1498e6420 | *(uint64_u *)&g_1498e6418;
    v8 = *(uint64_u *)&g_1498e6428;
    v9 = *(uint64_u *)&g_148fdc4e8;
    local_d8 = v3;
    local_f8 = v8;
    local_100 = v9;
    local_d0 = v6;
    local_f0 = v6 | v7;
    v10 = 0;
    v11 = __clobbered_r9;
    do {
        v12 = a1 + v10;
        v13 = v12 + 12;
        if (__builtin_expect(!!(!((*(uint8_t *)v13 & 1) == 0)), 1)) {
            v14 = *(ptr_u *)v12;
        } else {
            v14 = NULL;
        }
        v15 = v12 + 16;
        v16 = *(uint64_u *)v15;
        v17 = v16 >> 8;
        if (__builtin_expect(!!((v17 & v8) != 0), 0)) {
            v18 = v12 + 24;
            v19 = *(uint64_u *)v18;
            if (__builtin_expect(!!((v19 & 0x1e00000000) == 0x600000000), 0)) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f2b550)(v14, (*(uint64_u *)&g_1498e6410 & v17) != 0, *(uint32_u *)&g_1468b9d64, 0)   != 0) {
                    v16 = *(uint64_u *)v15;
                    goto L_b38;
                }
                v19 = *(uint64_u *)v18;
                v11 = __clobbered_r9;
            } else {
                v11 = 0;
            }
            if ((v19 & 0x1c0000000) != 0x100000000) {
                v16 = *(uint64_u *)v15;
                v17 = v16 >> 8;
                goto L_b9;
            }
            v20 = v19 & 0x1e00000000;
            if (v20 != 0x1800000000) {
                if (__builtin_expect(!!(v20 == 0x800000000), 0)) {
                    v16 = *(uint64_u *)v15;
                    v17 = v16 >> 8;
                    goto L_b9;
                }
            } else if ((v14->f0x95_8 & 0x20) != 0) {
                v16 = *(uint64_u *)v15;
                v17 = v16 >> 8;
                goto L_b9;
            }
            if ((v14->f0xb3_8 & 2) != 0) {
                v16 = *(uint64_u *)v15;
                v17 = v16 >> 8;
                goto L_b9;
            }
            v21 = *(uint64_u *)(v14->f0x0_64 + 568);
            if (__builtin_expect(!!(v21 != (uint64_t)class_1462e68f0__vf71), 0)) {
                ((fn_t)v21)(v14, local_c8, 0x100000000);
            } else {
                ((void * (*)(FD_ANYARGS))class_1462e68f0__vf71)((struct class_1462e68f0 *)v14, local_c8, 0x100000000);
            }
            if ((v14->f0x94_8 & 1) == 0) {
                v22 = v4;
            } else {
                v22 = v5;
            }
            v23 = *(uint128_t *)local_c8;
            v24 = *(uint128_t *)&local_c8[16];
            v16 = *(uint64_u *)v15;
            v25 = v_fmul32x4(v22, v22);
            v26 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v23, v24), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v24, v23), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = __clobbered_r9;
                v17 = v16 >> 8;
                goto L_b9;
            }
        L_b38:
            v29 = local_e8;
            v16 = ((~v8 << 8) | 0xff) & v16;
            *(uint64_u *)v15 = v16;
            v17 = v16 >> 8;
            if ((~v29 & v17) != 0) {
                v11 = __clobbered_r9;
            } else {
                *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
                v11 = __clobbered_r9;
            }
        }
    L_b9:
        if ((v17 & v9) != 0) {
            v11 = 1;
        } else {
            v11 = (v17 & v8) != 0;
        }
        v30 = v12 + 24;
        v31 = *(uint64_u *)v30;
        v32 = v14 == NULL;
        if ((v32 | (((uint8_t)v31 & 4) == 0)) == 0) {
            v14->f0x90_8 = v16;
            v14->f0x94_8 = v14->f0x94_8 & 0xbf;
            v31 = *(uint64_u *)v30;
        }
        v33 = v17 & v7;
        if (__builtin_expect(!!(v33 != 0), 1)) {
            if ((v31 & 0x400000000000) != 0) {
                if (!v32) {
                    v34 = (struct s_144f2ab60_35 *)((void * (*)(FD_ANYARGS))sub_1425e64f0)(v14->f0x9c_32, 0);
                    if (v34 == NULL) {
                        v11 = __clobbered_r9;
                    } else {
                        v34->f0x2c_8 = v34->f0x2c_8 | 4;
                        v11 = __clobbered_r9;
                    }
                }
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
                v8 = local_f8;
                v9 = local_100;
                goto continue_b5;
            }
        }
        if (!v32) {
            v35 = (v31 >> 33) & 0xf;
            v36 = *(ptr_u *)(g_14abbe7c0 + (v35 << 3));
            v37 = (uint32_t)(((uint64_t)v14 - v36->f0x0_64) / v36->f0x8_32) << 2;
            if ((((local_f0 & v17) != 0) | v11) != 0) {
                v38 = (local_d0 & v17) != 0;
                v39 = v37 >> 5;
                v40 = v37 & 0x1c;
                v41 = ((uint32_t)v35 << 4) + (uint64_t)g_14ab75fb0;
                v42 = v39 << 2;
                v43 = *(uint64_u *)v41 + v42;
                v44 = atomic_or32(v43, shl32((uint32_t)(v33 != 0), (uint8_t)v40));
                v9 = local_100;
                v45 = *(uint64_u *)v41 + v42;
                v46 = atomic_or32(v45, shl32((uint32_t)v38, (uint8_t)(v40 + 1)));
                v8 = local_f8;
                v47 = *(uint64_u *)v41 + v42;
                v48 = atomic_or32(v47, shl32((uint32_t)v11, (uint8_t)(v40 + 2)));
                v49 = v40;
                v50 = v39;
                v3 = local_d8;
            } else {
                v49 = v37 & 0x1c;
                v50 = v37 >> 5;
            }
            v51 = *(uint64_u *)(g_14ab75fb0 + ((uint32_t)v35 << 4)) + (v50 << 2);
            v52 = atomic_or32(v51, (uint32_t)8 << (v49 & 0x1f));
            v31 = *(uint64_u *)v30;
            v11 = 176;
        }
        if (!((v31 >> 37) & 1)) goto continue_b5;
        if ((local_f0 & v17) != 0) {
            if (v32) goto continue_b5;
            sub_144f2b340((uint32_t)(v31 >> 33) & 0xf, v14);
            v11 = __clobbered_r9;
        } else {
            sub_144f2b0e0(local_a8);
            v53 = sub_144f2b390(local_a8, *(uint64_u *)v12, (uint8_t)*(uint32_u *)v13);
            if (v32 || (uint8_t)v53 == 0) {
                v11 = __clobbered_r9;
                goto continue_b5;
            }
            v54 = *(uint64_u *)v30;
            sub_144f2b340((uint32_t)(v54 >> 33) & 0xf, v14);
            v11 = __clobbered_r9;
        }
    continue_b5:
        v10 = v10 + 32;
    } while (v3 != v10);
    return sub_1400967e0(a1, local_e0);
}

void sub_144f2b0e0(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)&g_14a02cf70;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return;
}

void *class_1462e68f0__vf71(struct class_1462e68f0 *self, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v4;

    v1 = (uint64_t)self->vt->vf70;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf70), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf70), 0)) {
            ((fn_t)v1)(self, a2);
        } else {
            class_1462e68f0__vf70(self, a2);
        }
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)self, a2);
    }
    v2 = *(uint128_t *)((void *)self + 64);
    v3 = *(uint128_t *)((void *)self + 112);
    v4 = a2 + 16;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)((void *)self + 80);
    v7 = *(uint128_t *)((void *)self + 96);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = *(uint128_t *)a2;
    v10 = v_fmul32x4(v_fadd32x4(v5, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmul32x4(v_fsub32x4(v5, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v10;
    v13 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3))));
    v14 = (uint32_t)v11;
    v15 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)a2 = v_fsub32x4(v13, v15);
    *(uint128_t *)v4 = v_fadd32x4(v13, v15);
    return a2;
}

void *class_1462e68f0__vf70(struct class_1462e68f0 *self, void *a2)
{
    void *v1;

    v1 = (void *)self->f0x20_64;
    *(uint128_t *)a2 = *(uint128_t *)(v1 + 48);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(v1 + 64);
    return a2;
}

void *class_1462e6510__vf70(struct class_1462e6510 *self, void *a2)
{
    uint64_t v1;

    v1 = sub_144f2b2d0(self->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        class_1462e68f0__vf70((struct class_1462e68f0 *)self, a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 32);
        *(uint128_t *)(a2 + 16) = *(uint128_t *)(v1 + 48);
    }
    return a2;
}

void *sub_144f2b2d0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fa + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144f2b340(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8];

    local_10 = 0x100000001;
    v1 = (uint64_t)a1 * 40;
    local_8 = (uint64_t)a2;
    sub_140096520(g_1499f6fd0 + v1, &local_8, ret_addr, (void *)&g_1499f6fe0 + v1);
    return;
}

int8_t sub_144f2b390(void *a1, struct s_144f2b390_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint16_t v2, v5;
    uint64_t v3;
    float v4, v7;
    uint128_t v6, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    if ((a3 & 1) == 0) {
        v1 = 1;
    } else {
        v1 = a2 == NULL;
    }
    if (v1 != 0 || (a2->f0x35_8 & 1) == 0) {
        return 0;
    }
    v2 = a2->f0xc6_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint64_u *)(a2->f0x0_64 + 528);
    if (v3 != (uint64_t)class_1462e68f0__vf66) {
        if (v3 != (uint64_t)class_14646fb50__vf66) {
            v4 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(a2));
            v5 = a2->f0xc6_16;
        } else {
            v4 = as_f32((uint32_t)class_14646fb50__vf66((struct class_14646fb50 *)a2));
            v5 = v2;
        }
    } else {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v6);
        v5 = v2;
        v4 = as_f32((uint32_t)v6);
    }
    v7 = v4 + (float)(int32_t)(uint32_t)v5;
    if (v7 > 0.0f) {
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v8 = v_fsub32x4(local_38, *(uint128_u *)a1);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        return v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    return 0;
}

struct s_144f2b490_16 *class_1462e68f0__vf66(struct class_1462e68f0 *self)
{
    return (struct s_144f2b490_16 *)self->f0x20_64;
}

uint64_t sub_144f2b4a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148527dc8;
    if (v1 != 0) {
        return sub_144db8000(v1);
    }
    return (uint64_t)&g_146ade5c0;
}

uint64_t sub_144f2b4c0(uint32_t a1)
{
    return *(uint64_u *)(g_14765f5e0 + ((uint64_t)a1 << 4));
}

uint128_t class_14646fb50__vf66(struct class_14646fb50 *self)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = v_fsub32x4(*(uint128_t *)((void *)self + 288), *(uint128_u *)((void *)self + 272));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f * f32_fma(f32_fma(v5 * v5 * as_f32((uint32_t)v4), -0.5f, 0.5f), v5, v5)), 0, 32);
}

int32_t sub_144f2b550(struct s_144f2b550_0 *a1, uint8_t a2, uint128_t a3)
{
    uint64_t v1, v13, v15, v20, v21;
    uint32_t v2, v5, v8, v12, v14, v18;
    struct s_144f2b550_32 *v3;
    uint128_t v4, v6, v25, v26, v27, v28, v29, v30;
    bool v7;
    struct s_144f2b550_33 *v9;
    struct s_144f2b550_34 *v10;
    struct s_144f2b550_41 *v11;
    struct s_144f2b550_35 *v16;
    struct s_144f2b550_36 *v17;
    void *v19;
    struct s_144f2b550_37 *v22;
    struct s_144f2b550_38 *v23;
    struct s_144f2b550_40 *v24;
    uint32_t local_ec;
    uint128_t local_e8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0xa0_32;
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    v3 = *(ptr_u *)&g_14a02cf00;
    sub_1451a1110(&local_cc);
    v4 = *(uint128_u *)((void *)v3 + 256) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = local_cc;
    v6 = *(uint128_t *)(v3->f0x7b0_64 + 48);
    v7 = v2 != v5;
    if (__builtin_expect(!!(v7), 0)) {
        if ((uint8_t)sub_140096e60(v2) != 0) {
            v8 = v2 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v8) != 0) {
                v9 = (struct s_144f2b550_33 *)sub_144f57850(v2);
                if (v9 != NULL) {
                    v10 = (struct s_144f2b550_34 *)v9->f0x190_64;
                    if (v10 != NULL) {
                        if (((v2 > 0xfffbffff) | (((uint8_t)(v2 >> 16) & 1) == 0)) == 0) {
                            sub_144d9d8d0((uint16_t)v8, &local_d0);
                            v11 = *(ptr_u *)(v9->f0x138_64 + ((uint64_t)local_d0 << 3));
                            local_98 = local_e8;
                            v1 = (uint32_t)sub_144f2b8c0(&local_98, v11->f0x7a_16);
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v12 = (int16_t)v10->f0xf0_16;
                        sub_144d9d8a0((uint16_t)v8, &local_ec);
                        if ((uint8_t)sub_144f2b960(v12, local_ec) == 0) {
                            v1 = 0;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        sub_144d9d8a0((uint16_t)v8, &local_ec);
                        v13 = (uint64_t)local_ec * 80;
                        v14 = *(uint32_u *)(v9->f0x118_64 + v13 + 44);
                        if (v14 == 0) {
                            v1 = ((uint64_t)&local_ec & 0xffffffffffffff00) | 1;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v15 = 1;
                        v1 = 0;
                        for (;;) {
                            v16 = *(ptr_u *)(v9->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v9->f0x118_64 + v13 + 48) + (v15 << 2) - 4) << 3));
                            local_b8 = local_e8;
                            if ((uint8_t)sub_144f2b8c0(&local_b8, v16->f0x7a_16) == 0) {
                                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                            }
                            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v15 >= v14);
                            if (v15 != v14) {
                                v15 = v15 + 1;
                            } else {
                                break;
                            }
                        }
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
            }
            v17 = (struct s_144f2b550_36 *)sub_144f57850(v5);
            v18 = v17->f0x124_32;
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (v18 == 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v19 = (void *)v17->f0x128_64;
            v20 = (uint64_t)v18 << 3;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v19 + v21);
                if (v22 == NULL) goto continue_b26;
                if ((v22->f0x128_8 & 2) == 0 || v22->f0x118_64 == 0) {
                    v23 = (struct s_144f2b550_38 *)v22->f0x110_64;
                    v24 = *(ptr_u *)(v23->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v23->f0x118_64 + 48) + ((uint64_t)v22->f0x120_32 << 2)) << 3));
                    local_c8 = local_e8;
                    if ((uint8_t)sub_144f2b8c0(&local_c8, v24->f0x7a_16) == 0) {
                        v1 = 0;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
            continue_b26:
                v21 = v21 + 8;
            } while (v20 != v21);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v25 = local_e8;
    v26 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v25, v6)), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
        a3 = 0x41700000;
    }
    if (v7) {
        a3 = 0x41700000;
    }
    v28 = v_fsub32x4(v6, v25);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)a3) * as_f32((uint32_t)a3));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_144f2b8c0(void *a1, uint16_t a2)
{
    uint64_t v1, v7;
    float v2, v3;
    uint128_t v4, v5, v6;
    uint8_t local_28[16];

    v1 = sub_144f2b940(local_28, a2);
    v2 = *(float_u *)&local_28[12];
    if (v2 != 3.4028235e38f) {
        v3 = 15.0f - v2;
        v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = (uint32_t)(v_fcmp_ole32x4(insert128(0x41700000, as_u32(v3), 0, 32), 0) | v_fcmp_olt32x4(insert128(0x41700000, as_u32(v3 * v3), 0, 32), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    } else {
        v7 = (v1 & 0xffffffffffffff00) | 1;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int32_t sub_144f2b940(void *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 << 4;
    *(uint128_t *)a1 = *(uint128_t *)(g_14758aec0 + v1);
    return v1;
}

int8_t sub_144f2b960(int32_t a1, int32_t a2)
{
    return *(uint8_t *)(g_14758a029 + (int64_t)a1 * 31 + a2);
}

void sub_144f2b980(struct s_144f2b980_0 *a1, struct s_144f2da60_1 *a2)
{
    uint32_t v1, v2, v5, v110, v113, v114, v216;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42, v44, v45, v46, v47, v49,
        v50, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v64, v65, v66, v67, v69, v70, v71, v72,
        v74, v75, v76, v77, v79, v80, v81, v82, v84, v85, v86, v87, v89, v90, v91, v92, v94, v95, v96,
        v97, v99, v100, v101, v102, v104, v105, v106, v107, v111, v112, v115, v116, v117, v118, v119,
        v121, v122, v123, v124, v125, v127, v128, v129, v130, v132, v133, v134, v135, v136, v138, v139,
        v140, v141, v143, v144, v145, v146, v148, v149, v150, v151, v153, v154, v155, v156, v158, v159,
        v160, v161, v163, v164, v165, v166, v168, v169, v170, v171, v173, v174, v175, v176, v178, v179,
        v180, v181, v183, v184, v185, v186, v188, v189, v190, v191, v193, v194, v195, v196, v198, v199,
        v200, v201, v203, v204, v205, v206, v209, v210, v211, v212, v215;
    bool v11, v17, v22, v28, v33, v38, v43, v48, v53, v58, v63, v68, v73, v78, v83, v88, v93, v98, v103,
        v108, v109, v120, v126, v131, v137, v142, v147, v152, v157, v162, v167, v172, v177, v182, v187,
        v192, v197, v202, v207, v208, v213, v214;
    struct s_144f2b980_32 *v217;
    uint32_t local_15a7c;
    uint8_t local_15a78[200];
    uint8_t local_159a8[200];
    uint8_t local_158d8[144];
    uint8_t local_15848[88072];

    __chkstk();
    a1->f0x200_64 = (uint64_t)local_15848;
    a1->f0x208_64 = 0x15800;
    sub_144f2d1c0(a1);
    v1 = a1->f0x1e8_32;
    *(v256_u *)&local_15a78[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_15a78[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_15a78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_15a78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_15a78 = v256(0, 0, 0, 0);
    local_15a7c = v1;
    v2 = v1 + 3;
    v3 = a1->f0x200_64;
    v4 = a1->f0x208_64;
    v5 = v2 & 0xfffffffc;
    v6 = v5 << 3;
    v7 = (v3 + 7) & 0xfffffffffffffff8;
    v8 = v7 - v3;
    v9 = v4 - v8;
    v10 = v9 - v6;
    v11 = v8 + v6 > v4;
    if (__builtin_expect(!!(v11 || v9 < v6), 0)) {
        if (v11) {
            v7 = 0;
            v10 = v4;
            goto L_b3;
        }
        a1->f0x200_64 = v7;
        a1->f0x208_64 = v9;
        if (v9 < v6) {
            v3 = v7;
            v10 = v9;
            v7 = 0;
            goto L_b3;
        }
    }
    v3 = v7 + v6;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v10;
L_b3:
    *(uint64_u *)&local_15a78[8] = v7;
    v12 = (v3 + 15) & 0xfffffffffffffff0;
    v13 = (v2 << 2) & 0xfffffff0;
    v14 = v12 - v3;
    v15 = v10 - v14;
    v16 = v15 - v13;
    v17 = v14 + v13 > v10;
    if (__builtin_expect(!!(v17 || v15 < v13), 0)) {
        if (__builtin_expect(!!(v17), 0)) {
            v16 = v10;
            v12 = 0;
            goto L_b6;
        }
        a1->f0x200_64 = v12;
        a1->f0x208_64 = v15;
        if (v15 < v13) {
            v3 = v12;
            v16 = v15;
            v12 = 0;
            goto L_b6;
        }
    }
    v3 = v12 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v16;
L_b6:
    *(uint64_u *)&local_15a78[16] = v12;
    v18 = (v3 + 15) & 0xfffffffffffffff0;
    v19 = v18 - v3;
    v20 = v16 - v19;
    v21 = v20 - v13;
    v22 = v19 + v13 > v16;
    if (__builtin_expect(!!(v22 || v20 < v13), 0)) {
        if (__builtin_expect(!!(v22), 0)) {
            v21 = v16;
            v18 = 0;
            goto L_b9;
        }
        a1->f0x200_64 = v18;
        a1->f0x208_64 = v20;
        if (v20 < v13) {
            v3 = v18;
            v21 = v20;
            v18 = 0;
            goto L_b9;
        }
    }
    v3 = v18 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v21;
L_b9:
    v23 = v5 << 2;
    *(uint64_u *)&local_15a78[24] = v18;
    v24 = (v3 + 15) & 0xfffffffffffffff0;
    v25 = v24 - v3;
    v26 = v21 - v25;
    v27 = v26 - v23;
    v28 = v25 + v23 > v21;
    if (__builtin_expect(!!(v28 || v26 < v23), 0)) {
        if (__builtin_expect(!!(v28), 0)) {
            v27 = v21;
            v24 = 0;
            goto L_b12;
        }
        a1->f0x200_64 = v24;
        a1->f0x208_64 = v26;
        if (v26 < v23) {
            v3 = v24;
            v27 = v26;
            v24 = 0;
            goto L_b12;
        }
    }
    v3 = v24 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v27;
L_b12:
    *(uint64_u *)&local_15a78[32] = v24;
    v29 = (v3 + 15) & 0xfffffffffffffff0;
    v30 = v29 - v3;
    v31 = v27 - v30;
    v32 = v31 - v23;
    v33 = v30 + v23 > v27;
    if (__builtin_expect(!!(v33 || v31 < v23), 0)) {
        if (__builtin_expect(!!(v33), 0)) {
            v32 = v27;
            v29 = 0;
            goto L_b15;
        }
        a1->f0x200_64 = v29;
        a1->f0x208_64 = v31;
        if (v31 < v23) {
            v3 = v29;
            v32 = v31;
            v29 = 0;
            goto L_b15;
        }
    }
    v3 = v29 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v32;
L_b15:
    *(uint64_u *)&local_15a78[40] = v29;
    v34 = (v3 + 15) & 0xfffffffffffffff0;
    v35 = v34 - v3;
    v36 = v32 - v35;
    v37 = v36 - v13;
    v38 = v35 + v13 > v32;
    if (__builtin_expect(!!(v38 || v36 < v13), 0)) {
        if (__builtin_expect(!!(v38), 0)) {
            v37 = v32;
            v34 = 0;
            goto L_b18;
        }
        a1->f0x200_64 = v34;
        a1->f0x208_64 = v36;
        if (v36 < v13) {
            v3 = v34;
            v37 = v36;
            v34 = 0;
            goto L_b18;
        }
    }
    v3 = v34 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v37;
L_b18:
    *(uint64_u *)&local_15a78[48] = v34;
    v39 = (v3 + 15) & 0xfffffffffffffff0;
    v40 = v39 - v3;
    v41 = v37 - v40;
    v42 = v41 - v13;
    v43 = v40 + v13 > v37;
    if (__builtin_expect(!!(v43 || v41 < v13), 0)) {
        if (v43) {
            v42 = v37;
            v39 = 0;
            goto L_b21;
        }
        a1->f0x200_64 = v39;
        a1->f0x208_64 = v41;
        if (v41 < v13) {
            v3 = v39;
            v42 = v41;
            v39 = 0;
            goto L_b21;
        }
    }
    v3 = v39 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v42;
L_b21:
    *(uint64_u *)&local_15a78[56] = v39;
    v44 = (v3 + 15) & 0xfffffffffffffff0;
    v45 = v44 - v3;
    v46 = v42 - v45;
    v47 = v46 - v13;
    v48 = v45 + v13 > v42;
    if (__builtin_expect(!!(v48 || v46 < v13), 0)) {
        if (v48) {
            v47 = v42;
            v44 = 0;
            goto L_b24;
        }
        a1->f0x200_64 = v44;
        a1->f0x208_64 = v46;
        if (v46 < v13) {
            v3 = v44;
            v47 = v46;
            v44 = 0;
            goto L_b24;
        }
    }
    v3 = v44 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v47;
L_b24:
    *(uint64_u *)&local_15a78[64] = v44;
    v49 = (v3 + 15) & 0xfffffffffffffff0;
    v50 = v49 - v3;
    v51 = v47 - v50;
    v52 = v51 - v13;
    v53 = v50 + v13 > v47;
    if (__builtin_expect(!!(v53 || v51 < v13), 0)) {
        if (v53) {
            v52 = v47;
            v49 = 0;
            goto L_b27;
        }
        a1->f0x200_64 = v49;
        a1->f0x208_64 = v51;
        if (v51 < v13) {
            v3 = v49;
            v52 = v51;
            v49 = 0;
            goto L_b27;
        }
    }
    v3 = v49 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v52;
L_b27:
    *(uint64_u *)&local_15a78[72] = v49;
    v54 = (v3 + 15) & 0xfffffffffffffff0;
    v55 = v54 - v3;
    v56 = v52 - v55;
    v57 = v56 - v13;
    v58 = v55 + v13 > v52;
    if (__builtin_expect(!!(v58 || v56 < v13), 0)) {
        if (v58) {
            v57 = v52;
            v54 = 0;
            goto L_b30;
        }
        a1->f0x200_64 = v54;
        a1->f0x208_64 = v56;
        if (v56 < v13) {
            v3 = v54;
            v57 = v56;
            v54 = 0;
            goto L_b30;
        }
    }
    v3 = v54 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v57;
L_b30:
    *(uint64_u *)&local_15a78[80] = v54;
    v59 = (v3 + 15) & 0xfffffffffffffff0;
    v60 = v59 - v3;
    v61 = v57 - v60;
    v62 = v61 - v13;
    v63 = v60 + v13 > v57;
    if (__builtin_expect(!!(v63 || v61 < v13), 0)) {
        if (v63) {
            v59 = 0;
            v62 = v57;
            goto L_b33;
        }
        a1->f0x200_64 = v59;
        a1->f0x208_64 = v61;
        if (v61 < v13) {
            v3 = v59;
            v62 = v61;
            v59 = 0;
            goto L_b33;
        }
    }
    v3 = v59 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v62;
L_b33:
    *(uint64_u *)&local_15a78[88] = v59;
    v64 = (v3 + 15) & 0xfffffffffffffff0;
    v65 = v64 - v3;
    v66 = v62 - v65;
    v67 = v66 - v13;
    v68 = v65 + v13 > v62;
    if (__builtin_expect(!!(v68 || v66 < v13), 0)) {
        if (v68) {
            v67 = v62;
            v64 = 0;
            goto L_b36;
        }
        a1->f0x200_64 = v64;
        a1->f0x208_64 = v66;
        if (v66 < v13) {
            v3 = v64;
            v67 = v66;
            v64 = 0;
            goto L_b36;
        }
    }
    v3 = v64 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v67;
L_b36:
    *(uint64_u *)&local_15a78[96] = v64;
    v69 = (v3 + 15) & 0xfffffffffffffff0;
    v70 = v69 - v3;
    v71 = v67 - v70;
    v72 = v71 - v13;
    v73 = v70 + v13 > v67;
    if (__builtin_expect(!!(v73 || v71 < v13), 0)) {
        if (__builtin_expect(!!(v73), 0)) {
            v69 = 0;
            v72 = v67;
            goto L_b39;
        }
        a1->f0x200_64 = v69;
        a1->f0x208_64 = v71;
        if (v71 < v13) {
            v3 = v69;
            v69 = 0;
            v72 = v71;
            goto L_b39;
        }
    }
    v3 = v69 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v72;
L_b39:
    *(uint64_u *)&local_15a78[104] = v69;
    *(uint64_u *)&local_15a78[128] = 0;
    v74 = (v3 + 15) & 0xfffffffffffffff0;
    *(uint128_u *)&local_15a78[112] = 0;
    v75 = v74 - v3;
    v76 = v72 - v75;
    v77 = v76 - v13;
    v78 = v75 + v13 > v72;
    if (v78 || v76 < v13) {
        if (v78) {
            v77 = v72;
            v74 = 0;
            goto L_b42;
        }
        a1->f0x200_64 = v74;
        a1->f0x208_64 = v76;
        if (v76 < v13) {
            v3 = v74;
            v77 = v76;
            v74 = 0;
            goto L_b42;
        }
    }
    v3 = v74 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v77;
L_b42:
    *(uint64_u *)&local_15a78[136] = v74;
    v79 = (v3 + 15) & 0xfffffffffffffff0;
    v80 = v79 - v3;
    v81 = v77 - v80;
    v82 = v81 - v13;
    v83 = v80 + v13 > v77;
    if (__builtin_expect(!!(v83 || v81 < v13), 0)) {
        if (v83) {
            v79 = 0;
            v82 = v77;
            goto L_b45;
        }
        a1->f0x200_64 = v79;
        a1->f0x208_64 = v81;
        if (v81 < v13) {
            v3 = v79;
            v79 = 0;
            v82 = v81;
            goto L_b45;
        }
    }
    v3 = v79 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v82;
L_b45:
    *(uint64_u *)&local_15a78[144] = v79;
    v84 = (v3 + 15) & 0xfffffffffffffff0;
    v85 = v84 - v3;
    v86 = v82 - v85;
    v87 = v86 - v23;
    v88 = v85 + v23 > v82;
    if (__builtin_expect(!!(v88 || v86 < v23), 0)) {
        if (__builtin_expect(!!(v88), 1)) {
            v87 = v82;
            v84 = 0;
            goto L_b48;
        }
        a1->f0x200_64 = v84;
        a1->f0x208_64 = v86;
        if (v86 < v23) {
            v3 = v84;
            v87 = v86;
            v84 = 0;
            goto L_b48;
        }
    }
    v3 = v84 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v87;
L_b48:
    *(uint64_u *)&local_15a78[152] = v84;
    v89 = (v3 + 15) & 0xfffffffffffffff0;
    v90 = v89 - v3;
    v91 = v87 - v90;
    v92 = v91 - v23;
    v93 = v90 + v23 > v87;
    if (__builtin_expect(!!(v93 || v91 < v23), 0)) {
        if (v93) {
            v92 = v87;
            v89 = 0;
            goto L_b51;
        }
        a1->f0x200_64 = v89;
        a1->f0x208_64 = v91;
        if (v91 < v23) {
            v3 = v89;
            v92 = v91;
            v89 = 0;
            goto L_b51;
        }
    }
    v3 = v89 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v92;
L_b51:
    *(uint64_u *)&local_15a78[160] = v89;
    v94 = (v3 + 31) & 0xffffffffffffffe0;
    v95 = v94 - v3;
    v96 = v92 - v95;
    v97 = v96 - v6;
    v98 = v95 + v6 > v92;
    if (__builtin_expect(!!(v98 || v96 < v6), 0)) {
        if (v98) {
            v97 = v92;
            v94 = 0;
            goto L_b54;
        }
        a1->f0x200_64 = v94;
        a1->f0x208_64 = v96;
        if (v96 < v6) {
            v3 = v94;
            v97 = v96;
            v94 = 0;
            goto L_b54;
        }
    }
    v3 = v94 + v6;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v97;
L_b54:
    *(uint64_u *)&local_15a78[168] = v94;
    v99 = (v3 + 31) & 0xffffffffffffffe0;
    v100 = v99 - v3;
    v101 = v97 - v100;
    v102 = v101 - v6;
    v103 = v100 + v6 > v97;
    if (v103 || v101 < v6) {
        if (v103) {
            v102 = v97;
            v99 = 0;
            goto L_b57;
        }
        a1->f0x200_64 = v99;
        a1->f0x208_64 = v101;
        if (v101 < v6) {
            v3 = v99;
            v102 = v101;
            v99 = 0;
            goto L_b57;
        }
    }
    v3 = v99 + v6;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v102;
L_b57:
    *(uint64_u *)&local_15a78[176] = v99;
    v104 = (v3 + 15) & 0xfffffffffffffff0;
    v105 = v104 - v3;
    v106 = v102 - v105;
    v107 = v106 - v23;
    v108 = v106 >= v23;
    v109 = v105 + v23 > v102;
    if (v109 || v106 < v23) {
        if (!v109) {
            a1->f0x200_64 = v104;
            a1->f0x208_64 = v106;
            if (v108) goto L_144f2c0a3;
        }
        v104 = 0;
        goto L_b60;
    }
L_144f2c0a3:
    a1->f0x200_64 = v104 + v23;
    a1->f0x208_64 = v107;
L_b60:
    *(uint64_u *)&local_15a78[184] = v104;
    *(uint64_u *)&local_15a78[192] = 0;
    sub_144f2ea90(a1, local_15a78, a1->f0x1e0_64, &local_15a7c);
    v110 = local_15a7c;
    *(v256_u *)&local_159a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_159a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_159a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_159a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_159a8 = v256(0, 0, 0, 0);
    v111 = a1->f0x200_64;
    v112 = a1->f0x208_64;
    v113 = v110 + 3;
    v114 = v113 & 0xfffffffc;
    v115 = (v111 + 7) & 0xfffffffffffffff8;
    v116 = v114 << 3;
    v117 = v115 - v111;
    v118 = v112 - v117;
    v119 = v118 - v116;
    v120 = v117 + v116 > v112;
    if (__builtin_expect(!!(v120 || v118 < v116), 0)) {
        if (v120) {
            v115 = 0;
            v119 = v112;
            goto L_b63;
        }
        a1->f0x200_64 = v115;
        a1->f0x208_64 = v118;
        if (v118 < v116) {
            v111 = v115;
            v119 = v118;
            v115 = 0;
            goto L_b63;
        }
    }
    v111 = v115 + v116;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v119;
L_b63:
    *(uint64_u *)&local_159a8[8] = v115;
    v121 = (v111 + 15) & 0xfffffffffffffff0;
    v122 = (v113 << 2) & 0xfffffff0;
    v123 = v121 - v111;
    v124 = v119 - v123;
    v125 = v124 - v122;
    v126 = v123 + v122 > v119;
    if (__builtin_expect(!!(v126 || v124 < v122), 0)) {
        if (v126) {
            v125 = v119;
            v121 = 0;
            goto L_b66;
        }
        a1->f0x200_64 = v121;
        a1->f0x208_64 = v124;
        if (v124 < v122) {
            v111 = v121;
            v125 = v124;
            v121 = 0;
            goto L_b66;
        }
    }
    v111 = v121 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v125;
L_b66:
    *(uint64_u *)&local_159a8[16] = v121;
    v127 = (v111 + 15) & 0xfffffffffffffff0;
    v128 = v127 - v111;
    v129 = v125 - v128;
    v130 = v129 - v122;
    v131 = v128 + v122 > v125;
    if (__builtin_expect(!!(v131 || v129 < v122), 0)) {
        if (v131) {
            v130 = v125;
            v127 = 0;
            goto L_b69;
        }
        a1->f0x200_64 = v127;
        a1->f0x208_64 = v129;
        if (v129 < v122) {
            v111 = v127;
            v130 = v129;
            v127 = 0;
            goto L_b69;
        }
    }
    v111 = v127 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v130;
L_b69:
    v132 = v114 << 2;
    *(uint64_u *)&local_159a8[24] = v127;
    v133 = (v111 + 15) & 0xfffffffffffffff0;
    v134 = v133 - v111;
    v135 = v130 - v134;
    v136 = v135 - v132;
    v137 = v134 + v132 > v130;
    if (__builtin_expect(!!(v137 || v135 < v132), 0)) {
        if (v137) {
            v136 = v130;
            v133 = 0;
            goto L_b72;
        }
        a1->f0x200_64 = v133;
        a1->f0x208_64 = v135;
        if (v135 < v132) {
            v111 = v133;
            v136 = v135;
            v133 = 0;
            goto L_b72;
        }
    }
    v111 = v133 + v132;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v136;
L_b72:
    *(uint64_u *)&local_159a8[32] = v133;
    v138 = (v111 + 15) & 0xfffffffffffffff0;
    v139 = v138 - v111;
    v140 = v136 - v139;
    v141 = v140 - v132;
    v142 = v139 + v132 > v136;
    if (__builtin_expect(!!(v142 || v140 < v132), 0)) {
        if (v142) {
            v141 = v136;
            v138 = 0;
            goto L_b75;
        }
        a1->f0x200_64 = v138;
        a1->f0x208_64 = v140;
        if (v140 < v132) {
            v111 = v138;
            v141 = v140;
            v138 = 0;
            goto L_b75;
        }
    }
    v111 = v138 + v132;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v141;
L_b75:
    *(uint64_u *)&local_159a8[40] = v138;
    v143 = (v111 + 15) & 0xfffffffffffffff0;
    v144 = v143 - v111;
    v145 = v141 - v144;
    v146 = v145 - v122;
    v147 = v144 + v122 > v141;
    if (__builtin_expect(!!(v147 || v145 < v122), 0)) {
        if (v147) {
            v146 = v141;
            v143 = 0;
            goto L_b78;
        }
        a1->f0x200_64 = v143;
        a1->f0x208_64 = v145;
        if (v145 < v122) {
            v111 = v143;
            v146 = v145;
            v143 = 0;
            goto L_b78;
        }
    }
    v111 = v143 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v146;
L_b78:
    *(uint64_u *)&local_159a8[48] = v143;
    v148 = (v111 + 15) & 0xfffffffffffffff0;
    v149 = v148 - v111;
    v150 = v146 - v149;
    v151 = v150 - v122;
    v152 = v149 + v122 > v146;
    if (__builtin_expect(!!(v152 || v150 < v122), 0)) {
        if (v152) {
            v151 = v146;
            v148 = 0;
            goto L_b81;
        }
        a1->f0x200_64 = v148;
        a1->f0x208_64 = v150;
        if (v150 < v122) {
            v111 = v148;
            v151 = v150;
            v148 = 0;
            goto L_b81;
        }
    }
    v111 = v148 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v151;
L_b81:
    *(uint64_u *)&local_159a8[56] = v148;
    v153 = (v111 + 15) & 0xfffffffffffffff0;
    v154 = v153 - v111;
    v155 = v151 - v154;
    v156 = v155 - v122;
    v157 = v154 + v122 > v151;
    if (v157 || v155 < v122) {
        if (__builtin_expect(!!(v157), 1)) {
            v156 = v151;
            v153 = 0;
            goto L_b84;
        }
        a1->f0x200_64 = v153;
        a1->f0x208_64 = v155;
        if (v155 < v122) {
            v111 = v153;
            v156 = v155;
            v153 = 0;
            goto L_b84;
        }
    }
    v111 = v153 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v156;
L_b84:
    *(uint64_u *)&local_159a8[64] = v153;
    v158 = (v111 + 15) & 0xfffffffffffffff0;
    v159 = v158 - v111;
    v160 = v156 - v159;
    v161 = v160 - v122;
    v162 = v159 + v122 > v156;
    if (__builtin_expect(!!(v162 || v160 < v122), 0)) {
        if (v162) {
            v161 = v156;
            v158 = 0;
            goto L_b87;
        }
        a1->f0x200_64 = v158;
        a1->f0x208_64 = v160;
        if (v160 < v122) {
            v111 = v158;
            v161 = v160;
            v158 = 0;
            goto L_b87;
        }
    }
    v111 = v158 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v161;
L_b87:
    *(uint64_u *)&local_159a8[72] = v158;
    v163 = (v111 + 15) & 0xfffffffffffffff0;
    v164 = v163 - v111;
    v165 = v161 - v164;
    v166 = v165 - v122;
    v167 = v164 + v122 > v161;
    if (v167 || v165 < v122) {
        if (v167) {
            v166 = v161;
            v163 = 0;
            goto L_b90;
        }
        a1->f0x200_64 = v163;
        a1->f0x208_64 = v165;
        if (v165 < v122) {
            v111 = v163;
            v166 = v165;
            v163 = 0;
            goto L_b90;
        }
    }
    v111 = v163 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v166;
L_b90:
    *(uint64_u *)&local_159a8[80] = v163;
    v168 = (v111 + 15) & 0xfffffffffffffff0;
    v169 = v168 - v111;
    v170 = v166 - v169;
    v171 = v170 - v122;
    v172 = v169 + v122 > v166;
    if (__builtin_expect(!!(v172 || v170 < v122), 0)) {
        if (v172) {
            v168 = 0;
            v171 = v166;
            goto L_b93;
        }
        a1->f0x200_64 = v168;
        a1->f0x208_64 = v170;
        if (v170 < v122) {
            v111 = v168;
            v171 = v170;
            v168 = 0;
            goto L_b93;
        }
    }
    v111 = v168 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v171;
L_b93:
    *(uint64_u *)&local_159a8[88] = v168;
    v173 = (v111 + 15) & 0xfffffffffffffff0;
    v174 = v173 - v111;
    v175 = v171 - v174;
    v176 = v175 - v122;
    v177 = v174 + v122 > v171;
    if (v177 || v175 < v122) {
        if (v177) {
            v176 = v171;
            v173 = 0;
            goto L_b96;
        }
        a1->f0x200_64 = v173;
        a1->f0x208_64 = v175;
        if (v175 < v122) {
            v111 = v173;
            v176 = v175;
            v173 = 0;
            goto L_b96;
        }
    }
    v111 = v173 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v176;
L_b96:
    *(uint64_u *)&local_159a8[96] = v173;
    v178 = (v111 + 15) & 0xfffffffffffffff0;
    v179 = v178 - v111;
    v180 = v176 - v179;
    v181 = v180 - v122;
    v182 = v179 + v122 > v176;
    if (v182 || v180 < v122) {
        if (__builtin_expect(!!(v182), 1)) {
            v178 = 0;
            v181 = v176;
            goto L_b99;
        }
        a1->f0x200_64 = v178;
        a1->f0x208_64 = v180;
        if (v180 < v122) {
            v111 = v178;
            v178 = 0;
            v181 = v180;
            goto L_b99;
        }
    }
    v111 = v178 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v181;
L_b99:
    *(uint64_u *)&local_159a8[104] = v178;
    *(uint64_u *)&local_159a8[128] = 0;
    v183 = (v111 + 15) & 0xfffffffffffffff0;
    *(uint128_u *)&local_159a8[112] = 0;
    v184 = v183 - v111;
    v185 = v181 - v184;
    v186 = v185 - v122;
    v187 = v184 + v122 > v181;
    if (v187 || v185 < v122) {
        if (__builtin_expect(!!(v187), 1)) {
            v183 = 0;
            v186 = v181;
            goto L_b102;
        }
        a1->f0x200_64 = v183;
        a1->f0x208_64 = v185;
        if (v185 < v122) {
            v111 = v183;
            v186 = v185;
            v183 = 0;
            goto L_b102;
        }
    }
    v111 = v183 + v122;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v186;
L_b102:
    *(uint64_u *)&local_159a8[136] = v183;
    *(uint64_u *)&local_159a8[144] = 0;
    v188 = (v111 + 15) & 0xfffffffffffffff0;
    v189 = v188 - v111;
    v190 = v186 - v189;
    v191 = v190 - v132;
    v192 = v189 + v132 > v186;
    if (__builtin_expect(!!(v192 || v190 < v132), 0)) {
        if (v192) {
            v191 = v186;
            v188 = 0;
            goto L_b105;
        }
        a1->f0x200_64 = v188;
        a1->f0x208_64 = v190;
        if (v190 < v132) {
            v111 = v188;
            v191 = v190;
            v188 = 0;
            goto L_b105;
        }
    }
    v111 = v188 + v132;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v191;
L_b105:
    *(uint64_u *)&local_159a8[152] = v188;
    v193 = (v111 + 15) & 0xfffffffffffffff0;
    v194 = v193 - v111;
    v195 = v191 - v194;
    v196 = v195 - v132;
    v197 = v194 + v132 > v191;
    if (__builtin_expect(!!(v197 || v195 < v132), 0)) {
        if (v197) {
            v196 = v191;
            v193 = 0;
            goto L_b108;
        }
        a1->f0x200_64 = v193;
        a1->f0x208_64 = v195;
        if (v195 < v132) {
            v111 = v193;
            v196 = v195;
            v193 = 0;
            goto L_b108;
        }
    }
    v111 = v193 + v132;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v196;
L_b108:
    *(uint64_u *)&local_159a8[160] = v193;
    v198 = (v111 + 31) & 0xffffffffffffffe0;
    v199 = v198 - v111;
    v200 = v196 - v199;
    v201 = v200 - v116;
    v202 = v199 + v116 > v196;
    if (__builtin_expect(!!(v202 || v200 < v116), 0)) {
        if (v202) {
            v201 = v196;
            v198 = 0;
            goto L_b111;
        }
        a1->f0x200_64 = v198;
        a1->f0x208_64 = v200;
        if (v200 < v116) {
            v111 = v198;
            v201 = v200;
            v198 = 0;
            goto L_b111;
        }
    }
    v111 = v198 + v116;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v201;
L_b111:
    *(uint64_u *)&local_159a8[168] = v198;
    v203 = (v111 + 31) & 0xffffffffffffffe0;
    v204 = v203 - v111;
    v205 = v201 - v204;
    v206 = v205 - v116;
    v207 = v205 >= v116;
    v208 = v204 + v116 > v201;
    if (__builtin_expect(!!(v208 || v205 < v116), 0)) {
        if (v208) {
            v206 = v201;
            v203 = 0;
            goto L_b114;
        }
        a1->f0x200_64 = v203;
        a1->f0x208_64 = v205;
        if (!v207) {
            v111 = v203;
            v206 = v205;
            v203 = 0;
            goto L_b114;
        }
    }
    v111 = v203 + v116;
    a1->f0x200_64 = v111;
    a1->f0x208_64 = v206;
L_b114:
    *(uint64_u *)&local_159a8[176] = v203;
    *(uint64_u *)&local_159a8[184] = 0;
    v209 = (v111 + 15) & 0xfffffffffffffff0;
    v210 = v209 - v111;
    v211 = v206 - v210;
    v212 = v211 - v132;
    v213 = v211 >= v132;
    v214 = v210 + v132 > v206;
    if (v214 || v211 < v132) {
        if (!v214) {
            a1->f0x200_64 = v209;
            a1->f0x208_64 = v211;
            if (v213) goto L_144f2c7aa;
        }
        v209 = 0;
        goto L_b117;
    }
L_144f2c7aa:
    a1->f0x200_64 = v209 + v132;
    a1->f0x208_64 = v212;
L_b117:
    *(uint64_u *)&local_159a8[192] = v209;
    if (a1->f0x1d0_32 != 0) {
        v215 = 0;
        do {
            if (__builtin_expect(!!((a1->f0x264_8 & 4) != 0), 0)) {
                v216 = *(uint32_u *)(a1->f0x228_64 + (v215 << 2));
            } else {
                v216 = 0;
            }
            sub_140096f50(a1, local_159a8, local_15a78, v110, *(uint64_u *)((void *)a1 + (v215 << 3) + 16), v216);
            v215 = v215 + 1;
        } while (v215 < a1->f0x1d0_32);
    }
    v217 = (struct s_144f2b980_32 *)a1->f0x1e0_64;
    if (__builtin_expect(!!((v217->f0x28_8 & 1) == 0), 0)) {
        sub_144f2e420(a1, a2, local_15a78, v110, (uint64_t)a1->f0x1ec_32 * 80 + v217->f0x8_64);
    } else {
        sub_144f45f20((void *)v217 + 80, local_158d8, a1->f0x1ec_32);
        sub_144f2da60(a1, a2, local_15a78, v110, local_158d8);
    }
    return;
}

void sub_144f2d1c0(struct s_144f2d1c0_0 *a1)
{
    struct s_144f2d1c0_32 *v1, *v3;
    uint64_t v2, v4, v5, v13, v15, v16, v20, v22, v26, v27, v30, v35, v42, v50, v51, v52, v53, v54, v55,
        v57, v59, v61, v62, v65, v69, v71, v72, v73, v74, v76, v77, v79, v80, v81, v82, v83, v86;
    uint32_t v6, v10, v11, v25, v37, v45, v85, v87;
    struct s_144f2d1c0_33 *v7;
    uint8_t v8, v40, v88;
    uint128_t v9, v28, v29, v31, v33, v34, v43, v46, v49, v66, v67, v68;
    void *v12, *v14, *v18, *v23, *v32, *v56, *v58, *v60, *v64, *v75;
    bool v17, v63, v78;
    int8_t v19;
    struct s_144f2d1c0_38 *v21;
    int16_t v24, v41;
    struct s_144f2d1c0_36 *v36;
    struct s_144f2d1c0_37 *v38;
    int64_t v39, v44, v47, v48;
    struct s_144f2d1c0_35 *v70;
    struct s_144f2d1c0_34 *v84;
    uint8_t local_898[80];
    uint128_t local_848;
    uint128_t local_838;
    uint8_t local_828[64];
    uint8_t local_7e8[1920];

    a1->f0x1d8_64 = 0;
    a1->f0x1d0_32 = 0;
    v1 = (struct s_144f2d1c0_32 *)a1->f0x0_64;
    v2 = a1->f0x268_64;
    v3 = v1;
    v4 = 0;
    v5 = v1->f0x27980_16;
    do {
        v6 = v3->f0x708_64;
        if ((v6 & 0x20000) != 0) {
            v7 = (struct s_144f2d1c0_33 *)a1->f0x258_64;
            v8 = v7->f0x210_32;
            if (__builtin_expect(!!((v8 & 1) == 0 && (v8 & 0x24) == 0), 0)) {
                v9 = *(uint128_t *)((void *)v7 + 448);
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 2, 7, 7))) != 0) goto continue_b3;
            }
        }
        if (__builtin_expect(!!((v6 & 0x4000000) != 0), 0)) {
            if ((*(uint8_t *)(a1->f0x258_64 + 528) & 1) == 0) goto continue_b3;
        }
        if (((uint8_t)v6 & 4) != 0) {
            a1->f0x1d8_64 = (uint64_t)v3;
        }
        if (__builtin_expect(!!((v2 >> ((uint64_t)v3->f0x718_32 & 0x3f)) & 1), 1)) {
            v10 = (uint32_t)v4 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v4 << 3) + 16) = v3;
            a1->f0x1d0_32 = v10;
            v4 = v10;
        }
    continue_b3:
        v3 = (void *)v3 + 2896;
        v5 = v5 - 1;
    } while (v5 != 0);
    *(uint128_t *)((void *)a1 + 576) = *(uint128_t *)(a1->f0x1d8_64 + 1552);
    v11 = a1->f0x264_32;
    if (__builtin_expect(!!(((uint8_t)v11 & 0x10) != 0), 0)) {
        v12 = (void *)a1->f0x200_64;
        v13 = a1->f0x208_64;
        v14 = (void *)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        v15 = (uint64_t)v14 - (uint64_t)v12;
        v16 = v13 - v15;
        v17 = v15 + 1152 > v13;
        if (v17 || v16 < 1152) {
            if (__builtin_expect(!!(v17), 0)) {
                v14 = v12;
                v16 = v13;
                v18 = NULL;
            } else if (v16 > 1151) {
                v16 = v16 - 1152;
                v18 = v14;
                v14 = v14 + 1152;
            } else {
                v18 = NULL;
            }
        } else {
            v16 = v16 - 1152;
            v18 = v14;
            v14 = v14 + 1152;
        }
        a1->f0x200_64 = (uint64_t)v14 + 8;
        a1->f0x208_64 = v16 - 8;
        *(uint64_u *)v14 = 0;
        if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
            v19 = v11;
            v4 = 0;
        } else {
            v20 = 0;
            do {
                v21 = *(ptr_u *)((void *)a1 + (v20 << 3) + 16);
                if (__builtin_expect(!!((v21->f0x709_8 & 2) != 0), 0)) {
                    v22 = (int16_t)v21->f0x724_16;
                    *(uint8_t *)(v14 + (v22 << 1)) = 1;
                    memcpy(v18 + v22 * 288, v21, 144);
                    v4 = a1->f0x1d0_32;
                }
                v20 = v20 + 1;
            } while (v20 < (uint32_t)v4);
            v19 = a1->f0x264_32;
        }
        a1->f0x280_64 = (uint64_t)v18;
        a1->f0x288_64 = (uint64_t)v14;
    } else if ((v11 & 5) == 1) {
        v19 = v11;
    } else {
        a1->f0x280_64 = (uint64_t)v1 + 0x28690;
        v23 = (void *)v1 + 0x28b10;
        v19 = v11;
        a1->f0x288_64 = (uint64_t)v23;
    }
    if (__builtin_expect(!!((v19 & 4) != 0), 0)) {
        v24 = a1->f0x1f8_16;
        v25 = 1;
        v26 = 112;
        do {
            v27 = (int64_t)(int32_t)sub_144f2da20(v24, v25) << 4;
            v28 = *(uint128_t *)(g_14752af90 + v27);
            v29 = *(uint128_t *)(g_14752cfa0 + v27);
            v30 = (uint64_t)local_898 + v26;
            *(uint128_t *)(v30 + 64) = *(uint128_t *)(g_147528f80 + v27);
            *(uint128_t *)(v30 + 80) = v28;
            v31 = *(uint128_t *)(g_14752efb0 + v27);
            *(uint128_t *)(v30 + 96) = v29;
            *(uint128_t *)(v30 + 112) = v31;
            v25 = v25 + 1;
            v26 = v26 + 64;
        } while (v26 != 2032);
        *(v256_u *)((void *)a1 + 0x8ee8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8ed0) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8eb0) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e90) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e70) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e50) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e30) = v256(0, 0, 0, 0);
        v32 = (void *)a1 + 0x8e10;
        *(v256_u *)v32 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
            v4 = 0;
        } else {
            *(ptr_u *)&local_898[72] = (void *)a1 + 0x8e18;
            *(ptr_u *)&local_898[64] = (void *)a1 + 1808;
            *(ptr_u *)&local_898[56] = (void *)a1 + 656;
            __unknown("unlifted vcvtps2ph",   u128(0xc3800000c3800000, 0x4380000043800000),   u128(0xc3800000c3800000, 0x4380000043800000),   &v33);
            v34 = (uint64_t)v33;
            v35 = 0;
            do {
                v36 = *(ptr_u *)((void *)a1 + (v35 << 3) + 16);
                v37 = v36->f0x708_64;
                if (!((v37 >> 9) & 1)) goto continue_b53;
                v38 = (struct s_144f2d1c0_37 *)v36->f0x6f0_64;
                v39 = (int16_t)v36->f0x724_16;
                v40 = v38->f0x30_8;
                *(uint64_u *)&local_898[40] = v39;
                if (v40 != 0) {
                    v41 = a1->f0x1f8_16;
                    v42 = sub_1400ade60(v41);
                    v39 = *(uint64_u *)&local_898[40];
                    if (__builtin_expect(!!((uint8_t)v42 == 0), 0)) {
                        if (v40 != 2) {
                            if (__builtin_expect(!!(v40 != 1), 0)) {
                                v43 = *(uint128_t *)sub_1423df8c0((uint32_t)v39);
                                v39 = *(uint64_u *)&local_898[40];
                                v44 = (int32_t)v39;
                                *(uint128_t *)(local_898 + (v44 << 4) + 112) = v43;
                                goto L_b59;
                            }
                            v45 = (int16_t)v38->f0xf0_16;
                        } else {
                            v45 = *(int16_u *)(v38->f0x48_64 + 240);
                        }
                        if (v45 != v41) {
                            v46 = *(uint128_t *)sub_1423df8c0((uint32_t)v39);
                            v39 = *(uint64_u *)&local_898[40];
                            v47 = (int32_t)v39;
                            *(uint128_t *)(local_898 + (v47 << 4) + 112) = v46;
                            goto L_b59;
                        }
                    }
                }
                if (__builtin_expect(!!((v37 >> 10) & 1), 1)) {
                    local_848 = v_shuffle64x2(v34, v34, 0, 0);
                    local_838 = u128(0x3f8000003f800000, 0xbf800000bf800000);
                    sub_1403c9ab0(&local_848, &local_838);
                    v48 = *(uint64_u *)&local_898[40];
                    v49 = local_848;
                    v39 = v48;
                    *(uint128_t *)(local_898 + (v48 << 4) + 112) = v49;
                } else {
                    v50 = v39 << 4;
                    *(uint64_u *)(local_898 + v50 + 112) = 0xbf800000bf800000;
                    *(uint64_u *)(local_898 + v50 + 120) = 0x3f8000003f800000;
                    if ((v37 >> 18) & 1) {
                        v51 = v50 + (uint64_t)local_828;
                        *(uint64_u *)(v51 + 16) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 16) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 32) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 32) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 48) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 48) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 64) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 64) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 80) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 80) + 8) = 0x3f8000003f800000;
                    }
                }
            L_b59:
                v52 = *(uint64_u *)&local_898[56];
                *(ptr_u *)&local_898[48] = v32;
                sub_1400adbc0(v36, local_828, v32, v39, v52);
                v53 = sub_144f2da40(v36->f0x718_32, a1->f0x1f8_16);
                v54 = 0xffffffffffffffe2;
                v55 = (uint64_t)local_7e8;
                v56 = *(ptr_u *)&local_898[72];
                v57 = *(uint64_u *)&local_898[64];
                do {
                    if (__builtin_expect(!!(((uint32_t)v53 >> ((uint32_t)(uint8_t)(v54 - 1) & 0x1f)) & 1), 0)) {
                        sub_1400adbc0(v36, v55, v56, *(uint64_u *)&local_898[40], v57);
                    }
                    v54 = v54 + 1;
                    v55 = v55 + 64;
                    v56 = v56 + 8;
                    v57 = v57 + 1152;
                } while (v54 != 0);
                v4 = a1->f0x1d0_32;
                v32 = *(ptr_u *)&local_898[48];
            continue_b53:
                v35 = v35 + 1;
            } while (v35 < (uint32_t)v4);
            v19 = a1->f0x264_32;
        }
    }
    if (__builtin_expect(!!(v19 < 0), 0)) {
        v58 = (void *)a1->f0x200_64;
        v59 = a1->f0x208_64;
        v60 = (void *)(((uint64_t)v58 + 15) & 0xfffffffffffffff0);
        v61 = (uint64_t)v60 - (uint64_t)v58;
        v62 = v59 - v61;
        v63 = v61 + 1152 > v59;
        if (v63 || v62 < 1152) {
            if (v63) {
                v60 = v58;
                v62 = v59;
                v64 = NULL;
            } else if (v62 > 1151) {
                v62 = v62 - 1152;
                v64 = v60;
                v60 = v60 + 1152;
            } else {
                v64 = NULL;
            }
        } else {
            v62 = v62 - 1152;
            v64 = v60;
            v60 = v60 + 1152;
        }
        a1->f0x200_64 = (uint64_t)v60 + 8;
        a1->f0x208_64 = v62 - 8;
        v65 = (int64_t)(int32_t)a1->f0x260_32 << 4;
        v66 = *(uint128_t *)(g_14752af90 + v65);
        v67 = *(uint128_t *)(g_14752cfa0 + v65);
        *(uint128_t *)local_828 = *(uint128_t *)(g_147528f80 + v65);
        *(uint128_t *)&local_828[16] = v66;
        v68 = *(uint128_t *)(g_14752efb0 + v65);
        *(uint128_t *)&local_828[32] = v67;
        *(uint128_t *)&local_828[48] = v68;
        *(uint64_u *)v60 = 0;
        if ((uint32_t)v4 == 0) {
            v4 = 0;
        } else {
            v69 = 0;
            do {
                v70 = *(ptr_u *)((void *)a1 + (v69 << 3) + 16);
                if ((v70->f0x709_8 & 2) != 0) {
                    sub_1400adbc0(v70, local_828, v60, v70->f0x724_16, v64);
                    v4 = a1->f0x1d0_32;
                }
                v69 = v69 + 1;
            } while (v69 < (uint32_t)v4);
            v19 = a1->f0x264_32;
        }
        a1->f0x280_64 = (uint64_t)v64;
        a1->f0x288_64 = (uint64_t)v60;
    }
    a1->f0x230_8 = 0;
    a1->f0x220_64 = 0;
    *(uint128_t *)&a1->f0x210_64 = 0;
    if (__builtin_expect(!!((v19 & 4) != 0), 1)) {
        v71 = a1->f0x200_64;
        v72 = a1->f0x208_64;
        v73 = (uint32_t)(v4 << 2);
        v74 = (v71 + 3) & 0xfffffffffffffffc;
        v75 = (void *)(v74 - v71);
        v76 = v72 - (uint64_t)v75;
        v77 = v76 - v73;
        v78 = (uint64_t)v75 + v73 > v72;
        if (v78 || v76 < v73) {
            if (v78) {
                v74 = 0;
                goto L_b22;
            }
            a1->f0x200_64 = v74;
            a1->f0x208_64 = v76;
            if (v76 < v73) {
                v74 = 0;
                goto L_b22;
            }
        }
        a1->f0x200_64 = v74 + v73;
        a1->f0x208_64 = v77;
    } else {
        v74 = 0;
    }
L_b22:
    a1->f0x228_64 = v74;
    if ((uint32_t)v4 == 0) {
        return;
    }
    v79 = 0;
    v80 = 0;
    v81 = 0;
    v82 = 0;
    v83 = a1->f0x1f8_16;
    do {
        v84 = *(ptr_u *)((void *)a1 + (v79 << 3) + 16);
        v85 = v84->f0x718_32;
        v80 = v80 | ((uint64_t)1 << ((uint64_t)v85 & 0x3f));
        v86 = (uint64_t)1 << ((uint8_t)v85 & 0x3f);
        a1->f0x210_64 = v80;
        v87 = v84->f0x708_64;
        if ((v87 & 0x800000) != 0) {
            v81 = v81 | v86;
            a1->f0x218_64 = v81;
        }
        if ((v87 & 0x1000000) != 0) {
            v82 = v82 | v86;
            a1->f0x220_64 = v82;
        }
        v88 = a1->f0x264_32;
        if (__builtin_expect(!!((int16_t)v87 < 0), 0)) {
            a1->f0x230_8 = (v88 & 0x40) == 0;
        }
        if (__builtin_expect(!!((v88 & 4) != 0), 0)) {
            *(uint32_u *)(v74 + (v79 << 2)) = (uint32_t)sub_144f2da40(v85, v83);
            v4 = a1->f0x1d0_32;
            v83 = (uint32_t)v83;
        }
        v79 = v79 + 1;
    } while (v79 < (uint32_t)v4);
    return;
}

int32_t sub_144f2da20(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)(g_147532d30 + ((uint64_t)a1 << 7) + ((uint64_t)a2 << 2) + 0x69e4);
}

int32_t sub_144f2da40(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)(g_147532d30 + (uint64_t)a1 * 484 + ((uint64_t)a2 << 2));
}

void sub_144f2da60(struct s_144f2da60_0 *a1, struct s_144f2da60_1 *a2, struct s_144f2da60_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v8, v11, v12, v13, v14, v15, v18, v19, v20, v22, v38, v39, v42, v43,
        v44, v46, v58, v60, v66, v67;
    int32_t v4, v9, v10, v25, v26, v27, v31, v32, v40, v47, v48, v49, v51, v52, v59, v62, v63;
    struct s_144f2da60_37 *v7;
    uint8_t v16, v21;
    struct s_144f2da60_32 *v17;
    struct s_144f2da60_35 *v23;
    struct s_144f2da60_33 *v24, *v45;
    struct s_144f2da60_36 *v28;
    void *v29, *v50, *v61, *v65;
    float v30, v37, v57;
    bool v33, v34, v41, v53, v54, v64;
    uint128_t v35, v36, v55, v56;
    uint8_t local_ccf8[232];
    uint8_t local_cc10[24];
    uint8_t local_cbf8[52000];

    __chkstk();
    *(uint64_u *)&local_cc10[16] = 6500;
    if (a4 < 1) {
        return;
    }
    v1 = a2->f0x4_32;
    *(uint64_u *)&local_ccf8[184] = 0;
    *(ptr_u *)&local_ccf8[168] = a1;
    *(ptr_u *)&local_ccf8[160] = a3;
    *(ptr_u *)&local_ccf8[208] = a2;
    *(ptr_u *)&local_ccf8[200] = (void *)a2 + 16;
    *(uint64_u *)&local_ccf8[224] = (uint64_t)(uint32_t)a4 << 2;
    v2 = 0;
    do {
        v3 = a1->f0x210_64;
        v4 = *(uint32_u *)(a3->f0x28_64 + v2);
        v5 = v2 << 1;
        v6 = *(uint64_u *)(a3->f0xb0_64 + v5);
        if ((v4 & 0x7fff000) == 0x80000 && v6 == v3) {
            if ((a1->f0x264_8 & 1) != 0) {
                v7 = *(ptr_u *)&local_ccf8[160];
                if ((float)(int32_t)(uint32_t)*(uint16_u *)(v7->f0x20_64 + v2) > *(float_u *)(v7->f0x90_64 + v2)) {
                    a3 = *(ptr_u *)&local_ccf8[160];
                    v8 = sub_144f2e340(*(uint64_u *)a5, *(uint32_u *)(a3->f0xb8_64 + v2));
                    v9 = *(uint64_u *)&local_ccf8[184];
                    v10 = v9 + 1;
                    *(uint32_u *)&local_cc10[20] = v10;
                    *(uint64_u *)(local_ccf8 + ((uint64_t)v9 << 3) + 256) = v8;
                    a1 = *(ptr_u *)&local_ccf8[168];
                    *(uint64_u *)&local_ccf8[184] = v10;
                    goto continue_b2;
                }
            }
        } else {
            if (v6 == v3) goto continue_b2;
            if (a1->f0x230_8 != 1) {
                v11 = 0;
            } else {
                v11 = *(uint64_u *)(a3->f0xa8_64 + v5);
            }
            v3 = ~v6 & v3;
            v12 = ~v11 & v3;
            v13 = a1->f0x218_64 & v3;
            v14 = ~a1->f0x220_64 & v12;
            if ((v13 | v14) == 0 && !(((uint32_t)12 >> ((uint32_t)*(uint8_t *)(a3->f0x20_64 + v2 + 2) & 0xf)) & 1)) goto continue_b2;
            v15 = (uint32_t)(uint16_t)*(uint32_u *)(a3->f0xa0_64 + v2) << 14;
            v16 = a1->f0x264_32;
            if ((v16 & 1) != 0) {
                v15 = v15 | 1;
            }
            v17 = (struct s_144f2da60_32 *)a1->f0x1d8_64;
            *(uint64_u *)&local_ccf8[176] = v1;
            *(uint64_u *)&local_ccf8[216] = v12 << 8;
            v18 = (uint64_t)1 << (v17->f0x718_8 & 0x3f);
            v3 = (v11 & v3 & v18) == 0 ? v15 : v15 | 0x100;
            v19 = v3 | 2;
            v20 = v12 & 0xffffffffffffff;
            v21 = ((v18 & v20) == 0) | ((v16 & 2) == 0);
            if (__builtin_expect(!!(v21 != 1 || v13 == 0), 1)) {
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v19 = v3;
                }
                v22 = v14 != 0 ? v19 : v19 | 4;
                if (v21 == 0) {
                    v22 = v22 | 8;
                }
                v23 = *(ptr_u *)&local_ccf8[160];
                v24 = (struct s_144f2da60_33 *)a1->f0x0_64;
                v25 = *(uint32_u *)(v23->f0x20_64 + v2);
                v26 = *(uint32_u *)(v23->f0x30_64 + v2);
                v27 = (v25 >> 20) & 7;
                if ((v24->f0x28680_64 & v20) == 0) {
                    if (!(lshr32(v24->f0x28678_32, v27) & 1)) {
                        a3 = *(ptr_u *)&local_ccf8[160];
                        a1 = *(ptr_u *)&local_ccf8[168];
                        v1 = *(uint64_u *)&local_ccf8[176];
                        goto continue_b2;
                    }
                }
                v28 = *(ptr_u *)&local_ccf8[160];
                *(uint64_u *)&local_ccf8[192] = sub_144f2e340(*(uint64_u *)a5, *(uint32_u *)(v28->f0xb8_64 + v2));
                v29 = (void *)v24 + ((uint64_t)v27 << 2);
                v30 = *(float_u *)(v28->f0x90_64 + v2);
                v31 = (v25 >> 16) & 0xf;
                v32 = v4 & 0x38000000;
                v33 = v27 != 5;
                v34 = (uint16_t)v25 > 20;
                v35 = sub_144f2e350(v31, (uint8_t)((v26 >> 8) & 1), (uint8_t)((v4 >> 24) & 1), (uint8_t)((v4 >> 25) & 1), v32 == 0x18000000, v32 == 0x8000000, v32 == 0x10000000, v32 == 0x20000000, v32 == 0x28000000, (float)(int32_t)(uint32_t)(uint16_t)v25, *(uint32_u *)(v28->f0x88_64 + v2), v24->f0x28624_32, v24->f0x28628_32, v24->f0x2862c_32, v24->f0x28630_32, v24->f0x28634_32, v24->f0x28638_32, *(uint32_u *)(v29 + 0x2863c), *(uint32_u *)(v29 + 0x28658), *(uint32_u *)(v29 + 0x285c8));
                if ((v34 | v33) == 0) {
                    v36 = 0x40a00000;
                } else {
                    v36 = *(uint32_u *)(v29 + 0x285e4);
                }
                v37 = as_f32((uint32_t)v36) + as_f32((uint32_t)v35);
                v38 = *(uint64_u *)&local_ccf8[216];
                v39 = ((uint64_t)v31 << 33) | ((uint64_t)(*(uint32_u *)(v29 + 0x28600) & 7) << 30) | ((((uint64_t)v26 << 37) | v22) & 0xffffffe03fffffff);
                v40 = f32_to_i64_trunc(0.0255f + (v37 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v35)), v35, insert128(v36, as_u32(f32_min_x86(v37, v30)), 0, 32)))) * 255.0f / as_f32((uint32_t)v36));
                v41 = v40 == 0;
                v43 = (uint32_t)v38 | (uint8_t)v40;
                v42 = ((uint32_t)v22 & 0x3ffb) + (v39 & 0xffffffffffffc000) + 4;
                v44 = v38 & 0xffffffff00000000;
            } else {
                v3 = v3 | 6;
                v45 = (struct s_144f2da60_33 *)a1->f0x0_64;
                v46 = v14 == 0 ? v3 : v19;
                v47 = *(uint32_u *)(a3->f0x20_64 + v2);
                v48 = *(uint32_u *)(a3->f0x30_64 + v2);
                v49 = (v47 >> 20) & 7;
                if ((v45->f0x28680_64 & v20) == 0) {
                    if (!(lshr32(v45->f0x28678_32, v49) & 1)) {
                        a1 = *(ptr_u *)&local_ccf8[168];
                        v1 = *(uint64_u *)&local_ccf8[176];
                        goto continue_b2;
                    }
                }
                *(uint64_u *)&local_ccf8[192] = sub_144f2e340(*(uint64_u *)a5, *(uint32_u *)(a3->f0xb8_64 + v2));
                v50 = (void *)v45 + ((uint64_t)v49 << 2);
                v30 = *(float_u *)(a3->f0x90_64 + v2);
                v51 = (v47 >> 16) & 0xf;
                v52 = v4 & 0x38000000;
                v53 = v49 == 5;
                v54 = (uint16_t)v47 < 21;
                v55 = sub_144f2e350(v51, (uint8_t)((v48 >> 8) & 1), (uint8_t)((v4 >> 24) & 1), (uint8_t)((v4 >> 25) & 1), v52 == 0x18000000, v52 == 0x8000000, v52 == 0x10000000, v52 == 0x20000000, v52 == 0x28000000, (float)(int32_t)(uint32_t)(uint16_t)v47, *(uint32_u *)(a3->f0x88_64 + v2), v45->f0x28624_32, v45->f0x28628_32, v45->f0x2862c_32, v45->f0x28630_32, v45->f0x28634_32, v45->f0x28638_32, *(uint32_u *)(v50 + 0x2863c), *(uint32_u *)(v50 + 0x28658), *(uint32_u *)(v50 + 0x285c8));
                if ((v54 & v53) != 0) {
                    v56 = 0x40a00000;
                } else {
                    v56 = *(uint32_u *)(v50 + 0x285e4);
                }
                v57 = as_f32((uint32_t)v56) + as_f32((uint32_t)v55);
                v58 = *(uint64_u *)&local_ccf8[216];
                v39 = ((uint64_t)v51 << 33) | ((uint64_t)(*(uint32_u *)(v50 + 0x28600) & 7) << 30) | ((((uint64_t)v48 << 37) | v46) & 0xffffffe03fffffff);
                v59 = f32_to_i64_trunc(0.0255f + (v57 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v55)), v55, insert128(v56, as_u32(f32_min_x86(v57, v30)), 0, 32)))) * 255.0f / as_f32((uint32_t)v56));
                v41 = v59 == 0;
                v42 = ((uint32_t)v46 & 0x3ffb) + (v39 & 0xffffffffffffc000) + 4;
                v43 = (uint32_t)v58 | (uint8_t)v59;
                v44 = v58 & 0xffffffff00000000;
            }
            v60 = *(uint64_u *)&local_ccf8[192];
            v61 = *(ptr_u *)&local_ccf8[200];
            v62 = *(uint64_u *)&local_ccf8[176];
            v63 = v62 + 1;
            *(uint32_u *)(*(uint64_u *)&local_ccf8[208] + 4) = v63;
            v64 = v60 != 0;
            v65 = v61 + ((uint64_t)v62 << 5);
            *(uint64_u *)v65 = v60;
            *(uint32_u *)(v65 + 12) = v64;
            *(float_u *)(v65 + 8) = v30;
            *(uint64_u *)(v65 + 16) = v43 | v44;
            *(uint64_u *)(v65 + 24) = v41 ? v42 : v39;
            v1 = v63;
            v3 = v64;
        }
        a3 = *(ptr_u *)&local_ccf8[160];
        a1 = *(ptr_u *)&local_ccf8[168];
    continue_b2:
        v2 = v2 + 4;
    } while (*(uint64_u *)&local_ccf8[224] != v2);
    v66 = *(uint64_u *)&local_ccf8[184];
    if (__builtin_expect(!!((uint32_t)v66 != 0), 0)) {
        v67 = *(uint64_u *)(a1->f0x0_64 + 0x28568);
        *(ptr_u *)local_cc10 = local_cbf8;
        *(uint32_u *)&local_cc10[8] = v66;
        ((fn_t)v67)(local_cc10, local_cbf8, v66, v3);
    }
    return;
}

uint64_t sub_144f2e340(void *a1, uint32_t a2)
{
    return *(uint64_u *)(a1 + ((uint64_t)a2 << 3));
}

float sub_144f2e350(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20)
{
    float v1, v2, v3, v18;
    uint32_t v4, v5, v7, v9, v11, v13, v15, v16;
    uint8_t v6, v8, v10, v12, v14;
    uint128_t v17;

    v1 = as_f32(a10);
    v2 = as_f32(a11);
    v3 = as_f32(a20);
    v4 = a19;
    v5 = a18;
    v6 = a9;
    v7 = a15;
    v8 = a8;
    v9 = a14;
    v10 = a7;
    v11 = a13;
    v12 = a6;
    v13 = a17;
    v14 = a5;
    v15 = a16;
    v16 = a12;
    if (a2 != 0) {
        v17 = 0x3f800000;
    } else {
        v17 = v16;
    }
    if (a1 != 13) {
        v17 = 0x3f800000;
    }
    if (a3 != 0) {
        v17 = v15;
    }
    if (a4 != 0) {
        v17 = v13;
    }
    if (v14 != 0) {
        v17 = v11;
    }
    if (v12 != 0) {
        v17 = v9;
    }
    if (v10 != 0) {
        v17 = v7;
    }
    if (v8 != 0) {
        v17 = v5;
    }
    if (v6 != 0) {
        v17 = v4;
    }
    if (a1 == 12) {
        v3 = f32_max_x86(1.0f, v3);
    }
    v18 = as_f32((uint32_t)v17) * v3;
    return as_f64(v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 < 1.0f), 0, 32), (uint128_t)as_u32(f32_fma(v18, v1 - v2, v2)), insert128(v17, as_u32(v18 * v1), 0, 32)));
}

void sub_144f2e420(struct s_144f2e420_0 *a1, struct s_144f2e420_1 *a2, struct s_144f2e420_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v36, v38, v40, v41,
        v46, v49, v50;
    uint32_t v4, v13, v23, v24, v25, v29, v30, v39, v43, v44, v47, v48;
    void *v12, *v20, *v21, *v27, *v42, *v45;
    struct s_144f2e420_33 *v22;
    struct s_144f2e420_34 *v26;
    float v28, v35;
    bool v31, v32;
    uint128_t v33, v34, v37;
    uint8_t local_ccf8[232];
    uint8_t local_cc10[24];
    uint8_t local_cbf8[52000];

    __chkstk();
    *(uint64_u *)&local_cc10[16] = 6500;
    if (a4 < 1) {
        return;
    }
    v1 = a2->f0x4_32;
    *(uint64_u *)&local_ccf8[168] = 0;
    *(ptr_u *)&local_ccf8[192] = a2;
    *(ptr_u *)&local_ccf8[176] = a1;
    *(ptr_u *)&local_ccf8[160] = a3;
    *(ptr_u *)&local_ccf8[208] = (void *)a2 + 16;
    *(uint64_u *)&local_ccf8[216] = (uint64_t)(uint32_t)a4 << 2;
    v2 = 0;
    do {
        v3 = a1->f0x210_64;
        v4 = *(uint32_u *)(a3->f0x28_64 + v2);
        v5 = v2 << 1;
        v6 = *(uint64_u *)(a3->f0xb0_64 + v5);
        if (__builtin_expect(!!((v4 & 0x7fff000) != 0x80000 || v6 != v3), 1)) {
            if (v6 == v3) goto continue_b3;
            if (a1->f0x230_8 != 1) {
                v7 = 0;
            } else {
                v7 = *(uint64_u *)(a3->f0xa8_64 + v5);
            }
            v8 = ~v6 & v3;
            v9 = ~v7 & v8;
            v10 = a1->f0x218_64 & v8;
            v11 = ~a1->f0x220_64 & v9;
            if ((v10 | v11) == 0) {
                if (!(((uint32_t)12 >> ((uint32_t)*(uint8_t *)(a3->f0x20_64 + v2 + 2) & 0xf)) & 1)) goto continue_b3;
            }
            v12 = (void *)a3->f0xa0_64;
            v13 = a1->f0x264_32;
            *(uint64_u *)&local_ccf8[184] = v1;
            v14 = (v13 & 1) | ((uint32_t)(uint16_t)*(uint32_u *)(v12 + v2) << 14);
            v15 = (uint64_t)*(uint32_u *)(a1->f0x1d8_64 + 1816) & 0x3f;
            v16 = lshr64(v7 & v8, v15) & 1 ? v14 + 256 : v14;
            v17 = v10 == 0 ? v16 : v16 + 2;
            v18 = v11 != 0 ? v17 : v17 | 4;
            v19 = v9 & 0xffffffffffffff;
            if (__builtin_expect(!!(((((uint8_t)v13 & 2) == 0) | !(lshr64(v19, v15) & 1)) == 0), 0)) {
                v18 = v18 | 8;
            }
            v20 = (void *)a3->f0x20_64;
            v21 = (void *)a3->f0x30_64;
            v22 = (struct s_144f2e420_33 *)a1->f0x0_64;
            *(uint64_u *)&local_ccf8[224] = v18;
            v23 = *(uint32_u *)(v20 + v2);
            v24 = *(uint32_u *)(v21 + v2);
            v25 = (v23 >> 20) & 7;
            if ((v22->f0x28680_64 & v19) == 0) {
                if (!(lshr32(v22->f0x28678_32, v25) & 1)) {
                    a3 = *(ptr_u *)&local_ccf8[160];
                    a1 = *(ptr_u *)&local_ccf8[176];
                    v1 = *(uint64_u *)&local_ccf8[184];
                    goto continue_b3;
                }
            }
            v26 = *(ptr_u *)&local_ccf8[160];
            *(uint64_u *)&local_ccf8[200] = sub_144f2ea40(a5, *(uint32_u *)(v26->f0xb8_64 + v2));
            v27 = (void *)v22 + ((uint64_t)v25 << 2);
            v28 = *(float_u *)(v26->f0x90_64 + v2);
            v29 = (v23 >> 16) & 0xf;
            v30 = v4 & 0x38000000;
            v31 = v25 == 5;
            v32 = (uint16_t)v23 < 21;
            v33 = sub_144f2e350(v29, (uint8_t)((v24 >> 8) & 1), (uint8_t)((v4 >> 24) & 1), (uint8_t)((v4 >> 25) & 1), v30 == 0x18000000, v30 == 0x8000000, v30 == 0x10000000, v30 == 0x20000000, v30 == 0x28000000, (float)(int32_t)(uint32_t)(uint16_t)v23, *(uint32_u *)(v26->f0x88_64 + v2), v22->f0x28624_32, v22->f0x28628_32, v22->f0x2862c_32, v22->f0x28630_32, v22->f0x28634_32, v22->f0x28638_32, *(uint32_u *)(v27 + 0x2863c), *(uint32_u *)(v27 + 0x28658), *(uint32_u *)(v27 + 0x285c8));
            if ((v32 & v31) != 0) {
                v34 = 0x40a00000;
            } else {
                v34 = *(uint32_u *)(v27 + 0x285e4);
            }
            v35 = as_f32((uint32_t)v34) + as_f32((uint32_t)v33);
            v36 = *(uint64_u *)&local_ccf8[224];
            if (v28 > v35) {
                v37 = insert128(v34, as_u32(v35), 0, 32);
            } else {
                v37 = (uint128_t)as_u32(v28);
            }
            v38 = ((uint64_t)v29 << 33) | ((uint64_t)(*(uint32_u *)(v27 + 0x28600) & 7) << 30) | ((((uint64_t)v24 << 37) + v36) & 0xffffffe03fffffff);
            v39 = f32_to_i64_trunc(0.0255f + (v35 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < as_f32((uint32_t)v33)), v33, v37))) * 255.0f / as_f32((uint32_t)v34));
            if (__builtin_expect(!!(v39 == 0), 0)) {
                v38 = ((uint32_t)v36 & 0x3ffb) + (v38 & 0xffffffffffffc000) + 4;
            }
            v40 = v9 << 8;
            v41 = *(uint64_u *)&local_ccf8[200];
            a1 = *(ptr_u *)&local_ccf8[176];
            a3 = *(ptr_u *)&local_ccf8[160];
            v42 = *(ptr_u *)&local_ccf8[208];
            v43 = *(uint64_u *)&local_ccf8[184];
            v44 = v43 + 1;
            *(uint32_u *)(*(uint64_u *)&local_ccf8[192] + 4) = v44;
            v45 = v42 + ((uint64_t)v43 << 5);
            *(uint64_u *)v45 = v41;
            *(uint32_u *)(v45 + 12) = v41 != 0;
            *(float_u *)(v45 + 8) = v28;
            *(uint64_u *)(v45 + 16) = (uint32_t)v40 | (uint8_t)v39 | (v40 & 0xffffffff00000000);
            *(uint64_u *)(v45 + 24) = v38;
            v1 = v44;
        } else {
            if ((a1->f0x264_8 & 1) == 0) goto continue_b3;
            if ((float)(int32_t)(uint32_t)*(uint16_u *)(a3->f0x20_64 + v2) > *(float_u *)(a3->f0x90_64 + v2)) {
                v46 = sub_144f2ea40(a5, *(uint32_u *)(a3->f0xb8_64 + v2));
                v47 = *(uint64_u *)&local_ccf8[168];
                v48 = v47 + 1;
                *(uint32_u *)&local_cc10[20] = v48;
                *(uint64_u *)(local_ccf8 + ((uint64_t)v47 << 3) + 256) = v46;
                *(uint64_u *)&local_ccf8[168] = v48;
            }
        }
    continue_b3:
        v2 = v2 + 4;
    } while (*(uint64_u *)&local_ccf8[216] != v2);
    v49 = *(uint64_u *)&local_ccf8[168];
    if ((uint32_t)v49 != 0) {
        v50 = *(uint64_u *)(a1->f0x0_64 + 0x28568);
        *(ptr_u *)local_cc10 = local_cbf8;
        *(uint32_u *)&local_cc10[8] = v49;
        ((fn_t)v50)(local_cc10, local_cbf8, v49);
    }
    return;
}

uint64_t sub_144f2ea40(void *a1, uint32_t a2)
{
    return *(uint64_u *)(a1 + (uint64_t)a2 * 80);
}

void sub_144f2ea50(struct s_144f2ea50_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1450b28e0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_144f2ea90(struct s_144f2ea90_0 *a1, struct s_144f2ea90_1 *a2, struct s_144f2ea90_2 *a3, void *a4)
{
    uint64_t v1, v4, v9, v11, v13, v15, v18, v23, v25, v28, v31, v32, v35, v37, v39, v41, v43, v45, v46,
        v47, v48, v49, v51, v54, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v144, v153, v164, v184, v187, v188, v191, v200, v206, v209, v210, v211, v212, v213,
        v214, v215, v224, v226, v227, v228, v233, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v245, v246, v247, v248, v250, v251, v252, v254, v255, v256, v257, v258, v260, v261, v262, v264,
        v265, v266, v267, v268, v270, v271, v272, v273, v274, v276, v277, v278, v279, v280, v282, v283,
        v284, v285, v286, v288, v289, v290, v291, v292, v294, v295, v296, v297, v298, v300, v301, v302,
        v303, v304, v306, v307, v308, v309, v310, v312, v313, v314, v315, v316, v318, v319, v320, v321,
        v322, v324, v325, v326, v327, v328, v330, v331, v332, v333, v334, v336, v337, v338, v339, v340,
        v341, v342, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357,
        v358, v359, v360, v362, v403, v404, v407, v416, v419, v424, v425, v426, v427, v428, v429, v430,
        v431, v432, v444, v445, v447, v452, v454, v455, v456, v457, v459, v460, v461, v462, v463, v464,
        v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480,
        v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v498,
        v499, v511, v513, v515, v524, v536, v537, v540, v548, v555, v556, v557, v560, v567, v569, v570,
        v571, v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584, v585, v586,
        v587, v588, v589, v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v600, v601, v602,
        v603, v604, v605, v606, v607, v608, v610, v611, v612, v613, v621, v630, v648, v649, v652, v660,
        v667, v669, v670, v671, v672, v678, v680, v681, v682, v687, v688, v690, v691, v692, v695, v696,
        v697, v698;
    struct s_144f2ea90_32 *v2;
    uint32_t v3, v16, v17, v20, v170, v207, v218, v222, v230, v388, v422, v438, v440, v449, v450, v497,
        v553, v563, v565, v637, v665, v673, v685;
    int32_t v5, v6, v29, v145, v146, v147, v149, v231, v232, v363, v364, v365, v367, v451, v566, v686,
        v689;
    bool v7, v244, v249, v253, v259, v263, v269, v275, v281, v287, v293, v299, v305, v311, v317, v323,
        v329, v335, v343;
    v256_t v8, v21, v22, v180, v183, v196, v201, v397, v400, v412, v417, v458, v533, v549, v568, v645,
        v661;
    uint128_t v10, v12, v14, v24, v26, v27, v33, v34, v36, v38, v40, v42, v44, v50, v53, v56, v143, v151,
        v152, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v165, v166, v167, v168, v169,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v182, v185, v186, v189, v190, v192,
        v193, v194, v195, v197, v198, v199, v202, v203, v204, v205, v208, v216, v217, v221, v223, v225,
        v361, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v385, v386, v387, v389, v390, v391, v392, v393, v394, v395, v396, v398, v399, v401, v402,
        v405, v406, v408, v409, v410, v411, v413, v414, v415, v418, v420, v421, v423, v434, v435, v436,
        v437, v442, v443, v446, v496, v500, v501, v502, v503, v504, v505, v506, v507, v508, v509, v510,
        v512, v514, v516, v517, v518, v519, v520, v521, v522, v523, v525, v526, v527, v528, v529, v530,
        v531, v532, v534, v535, v538, v539, v541, v542, v543, v544, v545, v546, v547, v550, v551, v552,
        v554, v561, v609, v614, v615, v616, v617, v618, v619, v620, v622, v623, v624, v625, v626, v627,
        v628, v629, v631, v632, v633, v634, v635, v636, v638, v639, v640, v641, v642, v643, v644, v646,
        v647, v650, v651, v653, v654, v655, v656, v657, v658, v659, v662, v663, v664, v666, v674, v676,
        v679, v683, v693, v694;
    struct s_144f2ea90_33 *v19;
    struct s_144f2ea90_34 *v30;
    float v52, v55;
    uint8_t v60;
    void *v148, *v150, *v219, *v220, *v229, *v234, *v366, *v368, *v433, *v439, *v441, *v448, *v453, *v558,
        *v559, *v562, *v564, *v668, *v675, *v677, *v684;
    uint8_t local_1638[5456];

    __chkstk();
    v1 = (uint64_t)local_1638 & 0xffffffffffffffe0;
    v2 = (struct s_144f2ea90_32 *)a1->f0x1d8_64;
    v3 = *(uint32_u *)a4;
    v4 = v1 + 136;
    *(ptr_u *)v4 = a4;
    v5 = a1->f0x1d0_32;
    v6 = v3 + 3;
    v7 = ((uint8_t)a3->f0x28_16 & 1) == 0;
    v8 = zext256_64((uint64_t)1 << (v2->f0x718_8 & 0x3f));
    v9 = v1 + 672;
    *(v256_t *)v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
    v10 = v2->f0x610_32;
    v11 = v1 + 2464;
    *(uint128_t *)v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v2->f0x614_32;
    v13 = v1 + 3360;
    *(uint128_t *)v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v2->f0x618_32;
    v15 = v1 + 4256;
    *(uint128_t *)v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    if (__builtin_expect(!!(v5 < 1), 1)) {
        v16 = 1;
    } else {
        v17 = (uint32_t)v7 << 23;
        v18 = 0;
        v16 = 1;
        do {
            v19 = *(ptr_u *)((void *)a1 + (v18 << 3) + 16);
            v20 = v19->f0x708_64;
            if (((uint8_t)v20 & 4) != 0) goto continue_b5;
            v21 = zext256_64((uint64_t)1 << (v19->f0x718_8 & 0x3f));
            v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
            if ((v20 & (v17 + 0x800000)) != 0) {
                v23 = v16;
                *(v256_t *)(v9 + (v23 << 5)) = v22;
                v24 = v19->f0x610_32;
                v25 = v9 + (v23 << 4);
                *(uint128_t *)(v25 + 1792) = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = v19->f0x614_32;
                *(uint128_t *)(v25 + 2688) = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v27 = v19->f0x618_32;
                *(uint128_t *)(v25 + 3584) = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v16 = v16 + 1;
            } else {
                *(v256_t *)v9 = or256(v22, *(v256_u *)v9);
            }
        continue_b5:
            v18 = v18 + 1;
        } while ((uint64_t)v5 != v18);
    }
    v28 = v1 + 640;
    *(uint32_u *)v28 = v16;
    v29 = v6 >> 2;
    v30 = (struct s_144f2ea90_34 *)a1->f0x0_64;
    v31 = v1 + 5152;
    *(uint128_t *)v31 = *(uint128_u *)((void *)v30 + 0x285c8);
    v32 = v1 + 5168;
    *(uint128_t *)v32 = v_shuffle32x4((uint128_t)v30->f0x285d8_64, (uint128_t)v30->f0x285e0_32, 0, 1, 4, 4);
    v33 = v30->f0x28620_32;
    *(uint128_t *)(v1 + 5184) = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v34 = v30->f0x28624_32;
    v35 = v1 + 5200;
    *(uint128_t *)v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v30->f0x28628_32;
    v37 = v1 + 5216;
    *(uint128_t *)v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v30->f0x2862c_32;
    v39 = v1 + 5232;
    *(uint128_t *)v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v30->f0x28630_32;
    v41 = v1 + 5248;
    *(uint128_t *)v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v30->f0x28634_32;
    v43 = v1 + 5264;
    *(uint128_t *)v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v30->f0x28638_32;
    v45 = v1 + 5280;
    *(uint128_t *)v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v1 + 5296;
    *(uint128_t *)v46 = *(uint128_u *)((void *)v30 + 0x2863c);
    v47 = v1 + 5312;
    *(uint128_t *)v47 = v_shuffle32x4((uint128_t)v30->f0x2864c_64, (uint128_t)v30->f0x28654_32, 0, 1, 4, 4);
    v48 = v1 + 5328;
    *(uint128_t *)v48 = *(uint128_u *)((void *)v30 + 0x28658);
    v49 = v1 + 5344;
    *(uint128_t *)v49 = v_shuffle32x4((uint128_t)v30->f0x28668_64, (uint128_t)v30->f0x28670_32, 0, 1, 4, 4);
    v50 = v30->f0x28554_32;
    v51 = v1 + 5360;
    *(uint128_t *)v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v30->f0x2859c_f32;
    v53 = (uint128_t)as_u32(v52 * v52);
    v54 = v1 + 5376;
    *(uint128_t *)v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = v30->f0x285a0_f32;
    v56 = (uint128_t)as_u32(v55 * v55);
    v57 = v1 + 5392;
    *(uint128_t *)v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v1 + 5408;
    *(uint64_u *)v58 = 0x41a0000041a00000;
    *(uint64_u *)((void *)v58 + 8) = 0x41a0000041a00000;
    v59 = v1 + 5424;
    *(uint64_u *)v59 = 0x40a0000040a00000;
    *(uint64_u *)((void *)v59 + 8) = 0x40a0000040a00000;
    if (!(v7)) {
        v454 = v1 + 192;
        sub_144f45f20((void *)a3 + 80, v454, a1->f0x1ec_32);
        v455 = *(uint64_u *)(v1 + 200);
        v456 = v1 + 336;
        *(uint64_u *)v456 = v455;
        if (v455 == 0) {
            if (v29 < 1) {
                v457 = 0;
            } else {
                v458 = *(v256_t *)&g_14615b440;
                v459 = *(uint64_u *)(v1 + 248);
                v460 = *(uint64_u *)(v1 + 256);
                v461 = *(uint64_u *)(v1 + 264);
                v462 = *(uint64_u *)(v1 + 328);
                v463 = v1 + 56;
                *(uint64_u *)v463 = *(uint64_u *)(v1 + 240);
                v464 = *(uint64_u *)(v1 + 224);
                v465 = v1 + 176;
                *(uint64_u *)v465 = 0x30000000300000;
                *(uint64_u *)((void *)v465 + 8) = 0x30000000300000;
                v466 = v1 + 592;
                *(uint64_u *)v466 = 0xf0000000f0000;
                *(uint64_u *)((void *)v466 + 8) = 0xf0000000f0000;
                v467 = v1 + 48;
                *(uint64_u *)v467 = v464;
                v468 = *(uint64_u *)(v1 + 232);
                v469 = v1 + 144;
                *(uint64_u *)v469 = 0x70000000700000;
                *(uint64_u *)((void *)v469 + 8) = 0x70000000700000;
                v470 = v1 + 64;
                *(uint64_u *)v470 = v468;
                v471 = *(uint64_u *)(v1 + 304);
                v472 = v1 + 560;
                *(uint64_u *)v472 = 0xc0000000c0000;
                *(uint64_u *)((void *)v472 + 8) = 0xc0000000c0000;
                v473 = v1 + 544;
                *(uint64_u *)v473 = 0x10000000100;
                *(uint64_u *)((void *)v473 + 8) = 0x10000000100;
                v474 = v1 + 72;
                *(uint64_u *)v474 = v471;
                v475 = v1 + 88;
                *(uint64_u *)v475 = *(uint64_u *)(v1 + 312);
                v476 = *(uint64_u *)(v1 + 320);
                v477 = v1 + 528;
                *(uint64_u *)v477 = 0xd0000000d0000;
                *(uint64_u *)((void *)v477 + 8) = 0xd0000000d0000;
                v478 = v1 + 512;
                *(uint64_u *)v478 = 0x3800000038000000;
                *(uint64_u *)((void *)v478 + 8) = 0x3800000038000000;
                v479 = v1 + 80;
                *(uint64_u *)v479 = v476;
                v480 = v1 + 104;
                *(uint64_u *)v480 = (uint32_t)v29;
                v481 = v1 + 352;
                *(uint64_u *)v481 = *(uint64_u *)(v1 + 272);
                v482 = *(uint64_u *)(v1 + 280);
                v483 = v1 + 496;
                *(uint64_u *)v483 = 0x1000000010000000;
                *(uint64_u *)((void *)v483 + 8) = 0x1000000010000000;
                v484 = v1 + 480;
                *(uint64_u *)v484 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v484 + 8) = 0x7fff00007fff000;
                *(uint64_u *)v456 = v482;
                v485 = v1 + 160;
                *(uint64_u *)v485 = *(uint64_u *)(v1 + 288);
                v486 = *(uint64_u *)(v1 + 296);
                v487 = v1 + 464;
                *(uint64_u *)v487 = 0x100000001000000;
                *(uint64_u *)((void *)v487 + 8) = 0x100000001000000;
                v488 = v1 + 448;
                *(uint64_u *)v488 = 0x200000002000000;
                *(uint64_u *)((void *)v488 + 8) = 0x200000002000000;
                v489 = v1 + 96;
                *(uint64_u *)v489 = v486;
                v490 = v1 + 432;
                *(uint64_u *)v490 = 0x1800000018000000;
                *(uint64_u *)((void *)v490 + 8) = 0x1800000018000000;
                v491 = v1 + 416;
                *(uint64_u *)v491 = 0x800000008000000;
                *(uint64_u *)((void *)v491 + 8) = 0x800000008000000;
                v492 = v1 + 400;
                *(uint64_u *)v492 = 0x2000000020000000;
                *(uint64_u *)((void *)v492 + 8) = 0x2000000020000000;
                v493 = v1 + 384;
                *(uint64_u *)v493 = 0x2800000028000000;
                *(uint64_u *)((void *)v493 + 8) = 0x2800000028000000;
                v494 = v1 + 368;
                *(uint64_u *)v494 = 0x50000000500000;
                *(uint64_u *)((void *)v494 + 8) = 0x50000000500000;
                v495 = 0;
                v496 = u128(0x300000002, 0x100000000);
                v457 = 0;
                do {
                    v497 = *(uint32_u *)v28;
                    v454 = (int32_t)(v495 << 2);
                    v498 = v495 << 4;
                    v499 = v454 << 2;
                    v500 = *(uint128_u *)(*(uint64_u *)v467 + v499);
                    v501 = v500 & *(uint128_u *)v469;
                    v502 = v500 & *(uint128_u *)v466;
                    v503 = *(uint128_u *)(*(uint64_u *)v470 + v499);
                    v504 = (pshufb(v_lshr32x4(v501, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v505 = v_sgt32x4(v501, *(uint128_u *)v465);
                    v506 = v_select32x4(v505, pshufb(*(uint128_t *)v32, v504), pshufb(*(uint128_t *)v31, v504));
                    v507 = v503 & *(uint128_u *)v478;
                    v508 = v503 & *(uint128_u *)v484;
                    v509 = v_eq32x4(v507, *(uint128_u *)v483);
                    v510 = v_select32x4(v_eq32x4(v507, *(uint128_u *)v492), v_select32x4(v505, pshufb(*(uint128_t *)v47, v504), pshufb(*(uint128_t *)v46, v504)), v_select32x4(v509, *(uint128_u *)v41, v_select32x4(v_eq32x4(v507, *(uint128_u *)v491), *(uint128_u *)v39, v_select32x4(v_eq32x4(v507, *(uint128_u *)v490), *(uint128_u *)v37, v_select32x4(v_eq32x4(v508, *(uint128_u *)v488), *(uint128_u *)v45, v_select32x4(~v509 & v_eq32x4(v508, *(uint128_u *)v487), *(uint128_u *)v43, v_select32x4(v_eq32x4(v502, *(uint128_u *)v477) & v_eq32x4(*(uint128_t *)v473 & *(uint128_u *)(*(uint64_u *)v463 + v498), 0), *(uint128_u *)v35, u128(0x3f8000003f800000, 0x3f8000003f800000))))))));
                    v511 = v459 + v498;
                    v512 = v_fadd32x4(*(uint128_t *)v511, *(uint128_u *)(*(uint64_u *)v474 + v498));
                    v513 = v460 + v498;
                    v514 = v_fadd32x4(*(uint128_t *)v513, *(uint128_u *)(*(uint64_u *)v475 + v498));
                    v515 = v461 + v498;
                    v516 = v_fmul32x4(v_select32x4(v_eq32x4(v507, *(uint128_u *)v493), v_select32x4(v505, pshufb(*(uint128_t *)v49, v504), pshufb(*(uint128_t *)v48, v504)), v510), v_select32x4(v_eq32x4(v502, *(uint128_u *)v472), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v506), v506));
                    v517 = *(uint128_t *)v58;
                    v518 = v_fsub32x4(v512, *(uint128_u *)v11);
                    v519 = v_fsub32x4(v514, *(uint128_u *)v13);
                    v520 = v_fadd32x4(*(uint128_t *)v515, *(uint128_u *)(*(uint64_u *)v479 + v498));
                    v521 = v_fsub32x4(v520, *(uint128_u *)v15);
                    v522 = v_sitof32x4(v_shuffle16x8(v500, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v523 = v_fmuladd32x4(v521, v521, v_fmuladd32x4(v519, v519, v_fmul32x4(v518, v518)));
                    v524 = v462 + v498;
                    v525 = *(uint128_t *)v524;
                    v526 = *(uint128_t *)v57;
                    v527 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v516, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v516, v_fsub32x4(v522, v525), v525), v_fmul32x4(v516, v522)), v_select32x4(v_eq32x4(v501, *(uint128_u *)v494) & v_fcmp_ole32x4(v522, v517), *(uint128_u *)v59, v517));
                    v528 = *(uint128_t *)v54;
                    v529 = v_fadd32x4(v527, *(uint128_u *)v51);
                    v530 = v_fcmp_olt32x4(v_fmul32x4(v529, v529), v523) | (v_fcmp_olt32x4(v526, v523) | v_fcmp_olt32x4(v523, v528));
                    __unknown("unlifted vpermps",   trunc128_256(v458),   v530,   extract128_256(v458, 128),   0,   &v531,   &v532);
                    v533 = and256(concat256_128(v531, v532), *(v256_u *)v9);
                    if (v497 < 2) {
                        v534 = trunc128_256(v533);
                        v535 = extract128_256(v533, 128);
                    } else {
                        v536 = ((uint64_t)v497 << 4) - 16;
                        v537 = 0;
                        v538 = trunc128_256(v533);
                        v539 = extract128_256(v533, 128);
                        do {
                            v540 = v1 + v537;
                            v541 = v_fsub32x4(v512, *(uint128_u *)(v540 + 2480));
                            v542 = v_fsub32x4(v514, *(uint128_u *)(v540 + 3376));
                            v543 = v_fsub32x4(v520, *(uint128_u *)(v540 + 4272));
                            v544 = v_fmuladd32x4(v543, v543, v_fmuladd32x4(v542, v542, v_fmul32x4(v541, v541)));
                            v545 = v_fcmp_olt32x4(v544, v528) | v_fcmp_olt32x4(v526, v544) | v_fcmp_olt32x4(v_fmul32x4(v527, v527), v544);
                            v530 = v530 & v545;
                            __unknown("unlifted vpermps",   v545,   trunc128_256(v458),   0,   extract128_256(v458, 128),   &v546,   &v547);
                            v548 = v537 + 16;
                            v549 = or256(concat256_128(v539, v538), and256(concat256_128(v546, v547), *(v256_u *)(v1 + (v537 << 1) + 704)));
                            v537 = v548;
                            v538 = trunc128_256(v549);
                            v539 = extract128_256(v549, 128);
                        } while (v536 != v537);
                        v534 = trunc128_256(v549);
                        v535 = extract128_256(v549, 128);
                    }
                    v550 = ~v530;
                    if (v550 != 0) {
                        v551 = *(uint32_u *)*(uint64_u *)v4;
                        v552 = v550 & v_sgt32x4(v_shuffle32x4(v551, v551, 0, 0, 0, 0), v496);
                        v553 = movemask32x4(v552);
                        v554 = *(uint128_t *)(g_1465f2250 + (v553 << 4));
                        v555 = *(uint64_u *)v470;
                        v556 = (uint32_t)v457;
                        v557 = v556 << 2;
                        *(uint128_u *)(a2->f0x20_64 + v557) = pshufb(*(uint128_u *)(*(uint64_u *)v467 + v499), v554);
                        v558 = *(ptr_u *)v481;
                        v559 = *(ptr_u *)v456;
                        v560 = *(uint64_u *)v463 + v498;
                        *(uint128_u *)(a2->f0x28_64 + v557) = pshufb(*(uint128_u *)(v555 + v499), v554);
                        *(uint128_u *)(a2->f0x30_64 + v557) = pshufb(*(uint128_t *)v560, v554);
                        v561 = rsqrtps(v523);
                        *(uint128_u *)(a2->f0x38_64 + v557) = pshufb(*(uint128_t *)v511, v554);
                        *(uint128_u *)(a2->f0x40_64 + v557) = pshufb(*(uint128_t *)v513, v554);
                        *(uint128_u *)(a2->f0x48_64 + v557) = pshufb(*(uint128_t *)v515, v554);
                        v454 = *(uint64_u *)v485;
                        *(uint128_u *)(a2->f0x50_64 + v557) = pshufb(*(uint128_t *)(v558 + v498), v554);
                        v562 = *(ptr_u *)v489;
                        *(uint128_u *)(a2->f0x58_64 + v557) = pshufb(*(uint128_t *)(v559 + v498), v554);
                        *(uint128_u *)(a2->f0x60_64 + v557) = pshufb(*(uint128_t *)(v454 + v498), v554);
                        *(uint128_u *)(a2->f0x68_64 + v557) = pshufb(*(uint128_t *)(v562 + v498), v554);
                        *(uint128_u *)(a2->f0x88_64 + v557) = pshufb(*(uint128_t *)v524, v554);
                        *(uint128_u *)(a2->f0x90_64 + v557) = pshufb(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v523) & v_fmul32x4(v523, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v523, v_fmul32x4(v561, v561)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v561, v561)), v554);
                        v563 = movemask64x2(v_shuffle32x4(v552, v552, 0, 0, 6, 5));
                        v564 = (void *)a2->f0xb0_64;
                        *(uint128_u *)(v564 + (v556 << 3)) = pshufb(v534, *(uint128_u *)(g_1465f2350 + (v563 << 4)));
                        *(uint128_u *)(v564 + ((uint64_t)(popcnt32(v563) + (uint32_t)v457) << 3)) = pshufb(v535, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v552, v552, 0, 2, 6, 7)) << 4)));
                        *(uint128_u *)(a2->f0xb8_64 + v557) = pshufb(v496, v554);
                        v457 = (uint32_t)v457 + popcnt32(v553);
                    }
                    v495 = v495 + 1;
                    v496 = v_add32x4(v496, u128(0x400000004, 0x400000004));
                } while (v495 != *(uint64_u *)v480);
            }
            v565 = v457 + 3;
            *(uint32_u *)*(uint64_u *)v4 = v457;
            v566 = v565 & 0xfffffffc;
            if ((int32_t)v457 < v566) {
                memset(((int64_t)(int32_t)v457 << 3) + a2->f0xb0_64, (v454 & 0xffffffffffffff00) | 255, ((uint64_t)(v566 + ~(uint32_t)v457) << 3) + 8);
            }
            a2->f0x18_64 = 0;
            *(uint128_u *)&a2->f0x8_64 = 0;
            v232 = v565;
        } else {
            if (v29 < 1) {
                v567 = 0;
            } else {
                v568 = *(v256_t *)&g_14615b440;
                v454 = *(uint64_u *)(v1 + 240);
                v569 = *(uint64_u *)(v1 + 224);
                v570 = *(uint64_u *)(v1 + 264);
                v571 = v1 + 56;
                *(uint64_u *)v571 = *(uint64_u *)(v1 + 232);
                v572 = *(uint64_u *)(v1 + 248);
                v573 = v1 + 592;
                *(uint64_u *)v573 = 0x30000000300000;
                *(uint64_u *)((void *)v573 + 8) = 0x30000000300000;
                v574 = v1 + 560;
                *(uint64_u *)v574 = 0xf0000000f0000;
                *(uint64_u *)((void *)v574 + 8) = 0xf0000000f0000;
                v575 = v1 + 48;
                *(uint64_u *)v575 = v572;
                v576 = *(uint64_u *)(v1 + 304);
                v577 = v1 + 176;
                *(uint64_u *)v577 = 0x70000000700000;
                *(uint64_u *)((void *)v577 + 8) = 0x70000000700000;
                v578 = v1 + 88;
                *(uint64_u *)v578 = v576;
                v579 = *(uint64_u *)(v1 + 256);
                v580 = v1 + 544;
                *(uint64_u *)v580 = 0xc0000000c0000;
                *(uint64_u *)((void *)v580 + 8) = 0xc0000000c0000;
                v581 = v1 + 528;
                *(uint64_u *)v581 = 0x10000000100;
                *(uint64_u *)((void *)v581 + 8) = 0x10000000100;
                v582 = v1 + 64;
                *(uint64_u *)v582 = v579;
                v583 = v1 + 80;
                *(uint64_u *)v583 = *(uint64_u *)(v1 + 312);
                v584 = *(uint64_u *)(v1 + 320);
                v585 = v1 + 512;
                *(uint64_u *)v585 = 0xd0000000d0000;
                *(uint64_u *)((void *)v585 + 8) = 0xd0000000d0000;
                v586 = v1 + 496;
                *(uint64_u *)v586 = 0x3800000038000000;
                *(uint64_u *)((void *)v586 + 8) = 0x3800000038000000;
                v587 = v1 + 104;
                *(uint64_u *)v587 = v584;
                v588 = v1 + 72;
                *(uint64_u *)v588 = *(uint64_u *)(v1 + 328);
                v589 = v1 + 144;
                *(uint64_u *)v589 = (uint32_t)v29;
                v590 = *(uint64_u *)(v1 + 272);
                v591 = v1 + 480;
                *(uint64_u *)v591 = 0x1000000010000000;
                *(uint64_u *)((void *)v591 + 8) = 0x1000000010000000;
                v592 = v1 + 464;
                *(uint64_u *)v592 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v592 + 8) = 0x7fff00007fff000;
                v593 = v1 + 160;
                *(uint64_u *)v593 = v590;
                v594 = v1 + 96;
                *(uint64_u *)v594 = *(uint64_u *)(v1 + 280);
                v595 = *(uint64_u *)(v1 + 288);
                v596 = v1 + 448;
                *(uint64_u *)v596 = 0x100000001000000;
                *(uint64_u *)((void *)v596 + 8) = 0x100000001000000;
                v597 = v1 + 432;
                *(uint64_u *)v597 = 0x200000002000000;
                *(uint64_u *)((void *)v597 + 8) = 0x200000002000000;
                v598 = v1 + 128;
                *(uint64_u *)v598 = v595;
                v599 = v1 + 120;
                *(uint64_u *)v599 = *(uint64_u *)(v1 + 296);
                v600 = *(uint64_u *)(v1 + 208);
                v601 = v1 + 416;
                *(uint64_u *)v601 = 0x1800000018000000;
                *(uint64_u *)((void *)v601 + 8) = 0x1800000018000000;
                v602 = v1 + 400;
                *(uint64_u *)v602 = 0x800000008000000;
                *(uint64_u *)((void *)v602 + 8) = 0x800000008000000;
                v603 = v1 + 112;
                *(uint64_u *)v603 = v600;
                v604 = v1 + 584;
                *(uint64_u *)v604 = *(uint64_u *)(v1 + 216);
                v605 = v1 + 384;
                *(uint64_u *)v605 = 0x2000000020000000;
                *(uint64_u *)((void *)v605 + 8) = 0x2000000020000000;
                v606 = v1 + 368;
                *(uint64_u *)v606 = 0x2800000028000000;
                *(uint64_u *)((void *)v606 + 8) = 0x2800000028000000;
                v607 = v1 + 352;
                *(uint64_u *)v607 = 0x50000000500000;
                *(uint64_u *)((void *)v607 + 8) = 0x50000000500000;
                v608 = 0;
                v609 = u128(0x300000002, 0x100000000);
                v567 = 0;
                do {
                    v610 = (int32_t)(v608 << 2);
                    v611 = v608 << 4;
                    v612 = v610 << 2;
                    v613 = v569 + v612;
                    v614 = *(uint128_u *)v613;
                    v615 = v614 & *(uint128_u *)v577;
                    v616 = v614 & *(uint128_u *)v574;
                    v617 = *(uint128_u *)(*(uint64_u *)v571 + v612);
                    v618 = (pshufb(v_lshr32x4(v615, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v619 = v_sgt32x4(v615, *(uint128_u *)v573);
                    v620 = v_select32x4(v619, pshufb(*(uint128_t *)v32, v618), pshufb(*(uint128_t *)v31, v618));
                    v621 = v454 + v611;
                    v622 = v617 & *(uint128_u *)v586;
                    v623 = v617 & *(uint128_u *)v592;
                    v624 = v_eq32x4(v622, *(uint128_u *)v591);
                    v625 = v_fadd32x4(*(uint128_t *)(*(uint64_u *)v575 + v611), *(uint128_u *)(*(uint64_u *)v578 + v611));
                    v626 = v_fmul32x4(v_select32x4(v_eq32x4(v622, *(uint128_u *)v606), v_select32x4(v619, pshufb(*(uint128_t *)v49, v618), pshufb(*(uint128_t *)v48, v618)), v_select32x4(v_eq32x4(v622, *(uint128_u *)v605), v_select32x4(v619, pshufb(*(uint128_t *)v47, v618), pshufb(*(uint128_t *)v46, v618)), v_select32x4(v624, *(uint128_u *)v41, v_select32x4(v_eq32x4(v622, *(uint128_u *)v602), *(uint128_u *)v39, v_select32x4(v_eq32x4(v622, *(uint128_u *)v601), *(uint128_u *)v37, v_select32x4(v_eq32x4(v623, *(uint128_u *)v597), *(uint128_u *)v45, v_select32x4(~v624 & v_eq32x4(v623, *(uint128_u *)v596), *(uint128_u *)v43, v_select32x4(v_eq32x4(v616, *(uint128_u *)v585) & v_eq32x4(*(uint128_t *)v581 & *(uint128_u *)v621, 0), *(uint128_u *)v35, u128(0x3f8000003f800000, 0x3f8000003f800000))))))))), v_select32x4(v_eq32x4(v616, *(uint128_u *)v580), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v620), v620));
                    v627 = *(uint128_t *)v58;
                    v628 = v_fsub32x4(v625, *(uint128_u *)v11);
                    v629 = v_fadd32x4(*(uint128_t *)(*(uint64_u *)v582 + v611), *(uint128_u *)(*(uint64_u *)v583 + v611));
                    v630 = v570 + v611;
                    v631 = v_fadd32x4(*(uint128_t *)v630, *(uint128_u *)(*(uint64_u *)v587 + v611));
                    v632 = v_fsub32x4(v629, *(uint128_u *)v13);
                    v633 = v_fsub32x4(v631, *(uint128_u *)v15);
                    v634 = v_sitof32x4(v_shuffle16x8(v614, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v635 = v_fmuladd32x4(v633, v633, v_fmuladd32x4(v632, v632, v_fmul32x4(v628, v628)));
                    v636 = *(uint128_t *)(*(uint64_u *)v588 + v611);
                    v637 = *(uint32_u *)v28;
                    v638 = *(uint128_t *)v57;
                    v639 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v626, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v626, v_fsub32x4(v634, v636), v636), v_fmul32x4(v626, v634)), v_select32x4(v_eq32x4(v615, *(uint128_u *)v607) & v_fcmp_ole32x4(v634, v627), *(uint128_u *)v59, v627));
                    v640 = *(uint128_t *)v54;
                    v641 = v_fadd32x4(v639, *(uint128_u *)v51);
                    v642 = v_fcmp_olt32x4(v_fmul32x4(v641, v641), v635) | (v_fcmp_olt32x4(v638, v635) | v_fcmp_olt32x4(v635, v640));
                    __unknown("unlifted vpermps",   trunc128_256(v568),   v642,   extract128_256(v568, 128),   0,   &v643,   &v644);
                    v645 = and256(concat256_128(v643, v644), *(v256_u *)v9);
                    if (v637 < 2) {
                        v646 = trunc128_256(v645);
                        v647 = extract128_256(v645, 128);
                    } else {
                        v648 = ((uint64_t)v637 << 4) - 16;
                        v649 = 0;
                        v650 = trunc128_256(v645);
                        v651 = extract128_256(v645, 128);
                        do {
                            v652 = v1 + v649;
                            v653 = v_fsub32x4(v625, *(uint128_u *)(v652 + 2480));
                            v654 = v_fsub32x4(v629, *(uint128_u *)(v652 + 3376));
                            v655 = v_fsub32x4(v631, *(uint128_u *)(v652 + 4272));
                            v656 = v_fmuladd32x4(v655, v655, v_fmuladd32x4(v654, v654, v_fmul32x4(v653, v653)));
                            v657 = v_fcmp_olt32x4(v656, v640) | v_fcmp_olt32x4(v638, v656) | v_fcmp_olt32x4(v_fmul32x4(v639, v639), v656);
                            v642 = v642 & v657;
                            __unknown("unlifted vpermps",   v657,   trunc128_256(v568),   0,   extract128_256(v568, 128),   &v658,   &v659);
                            v660 = v649 + 16;
                            v661 = or256(concat256_128(v651, v650), and256(concat256_128(v658, v659), *(v256_u *)(v1 + (v649 << 1) + 704)));
                            v649 = v660;
                            v650 = trunc128_256(v661);
                            v651 = extract128_256(v661, 128);
                        } while (v648 != v649);
                        v646 = trunc128_256(v661);
                        v647 = extract128_256(v661, 128);
                    }
                    v662 = ~v642;
                    if (v662 == 0) goto continue_b14;
                    v663 = *(uint32_u *)*(uint64_u *)v4;
                    v664 = v662 & v_sgt32x4(v_shuffle32x4(v663, v663, 0, 0, 0, 0), v609);
                    v665 = movemask32x4(v664);
                    v666 = *(uint128_t *)(g_1465f2250 + (v665 << 4));
                    v667 = (uint32_t)v567;
                    v668 = *(ptr_u *)v456;
                    v669 = v667 << 2;
                    *(uint128_u *)(a2->f0x20_64 + v669) = pshufb(*(uint128_u *)v613, v666);
                    *(uint128_u *)(a2->f0x28_64 + v669) = pshufb(*(uint128_u *)(*(uint64_u *)v571 + v612), v666);
                    v670 = *(uint64_u *)v575 + v611;
                    *(uint128_u *)(a2->f0x30_64 + v669) = pshufb(*(uint128_t *)v621, v666);
                    v671 = *(uint64_u *)v582 + v611;
                    *(uint128_u *)(a2->f0x38_64 + v669) = pshufb(*(uint128_t *)v670, v666);
                    *(uint128_u *)(a2->f0x40_64 + v669) = pshufb(*(uint128_t *)v671, v666);
                    v672 = *(uint64_u *)v588 + v611;
                    *(uint128_u *)(a2->f0x48_64 + v669) = pshufb(*(uint128_t *)v630, v666);
                    *(uint128_u *)(a2->f0x50_64 + v669) = pshufb(*(uint128_t *)(*(uint64_u *)v593 + v611), v666);
                    *(uint128_u *)(a2->f0x58_64 + v669) = pshufb(*(uint128_t *)(*(uint64_u *)v594 + v611), v666);
                    *(uint128_u *)(a2->f0x60_64 + v669) = pshufb(*(uint128_t *)(*(uint64_u *)v598 + v611), v666);
                    *(uint128_u *)(a2->f0x68_64 + v669) = pshufb(*(uint128_t *)(*(uint64_u *)v599 + v611), v666);
                    v673 = movemask64x2(v_shuffle32x4(v664, v664, 0, 0, 6, 5));
                    *(uint128_u *)(a2->f0x88_64 + v669) = pshufb(*(uint128_t *)v672, v666);
                    v674 = *(uint128_t *)(g_1465f2350 + (v673 << 4));
                    v675 = v668 + (v610 << 3);
                    v676 = *(uint128_u *)(v675 + 16);
                    v677 = (void *)a2->f0x8_64;
                    v678 = v667 << 3;
                    *(uint128_u *)(v677 + v678) = pshufb(*(uint128_u *)v675, v674);
                    v679 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v664, v664, 0, 2, 6, 7)) << 4));
                    v680 = *(uint64_u *)v603;
                    v681 = (uint64_t)(popcnt32(v673) + (uint32_t)v567) << 3;
                    *(uint128_u *)(v677 + v681) = pshufb(v676, v679);
                    *(uint128_u *)(a2->f0x10_64 + v669) = pshufb(*(uint128_t *)(v680 + v611), v666);
                    v682 = *(uint64_u *)v604;
                    if (v682 != 0) {
                        *(uint128_u *)(a2->f0x18_64 + v669) = pshufb(*(uint128_t *)(v682 + v611), v666);
                    }
                    v683 = rsqrtps(v635);
                    *(uint128_u *)(a2->f0x90_64 + v669) = pshufb(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v635) & v_fmul32x4(v635, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v635, v_fmul32x4(v683, v683)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v683, v683)), v666);
                    v684 = (void *)a2->f0xb0_64;
                    *(uint128_u *)(v684 + v678) = pshufb(v646, v674);
                    *(uint128_u *)(v684 + v681) = pshufb(v647, v679);
                    *(uint128_u *)(a2->f0xb8_64 + v669) = pshufb(v609, v666);
                    v567 = (uint32_t)v567 + popcnt32((uint32_t)(uint8_t)v665);
                continue_b14:
                    v608 = v608 + 1;
                    v609 = v_add32x4(v609, u128(0x400000004, 0x400000004));
                } while (v608 != *(uint64_u *)v589);
            }
            v685 = v567 + 3;
            v686 = v685 & 0xfffffffc;
            *(uint32_u *)*(uint64_u *)v4 = v567;
            if ((int32_t)v567 >= v686) {
                v232 = v685;
            } else {
                v687 = (int32_t)v567;
                memset((v687 << 3) + a2->f0xb0_64, (v454 & 0xffffffffffffff00) | 255, ((uint64_t)(~(uint32_t)v567 + v686) << 3) + 8);
                for (;;) {
                    v688 = (uint64_t)(uint32_t)v687 << 2;
                    *(uint64_u *)(a2->f0x8_64 + (v687 << 3)) = 0;
                    v687 = v687 + 1;
                    *(uint32_u *)(a2->f0x10_64 + v688) = 0;
                    *(uint32_u *)(a2->f0x18_64 + v688) = 0x7f7fffff;
                    if ((uint64_t)v686 == v687) {
                        v232 = v685;
                        break;
                    }
                }
            }
        }
    } else {
        v60 = a1->f0x264_8 & 4;
        v61 = v1 + 592;
        *(uint64_u *)v61 = (uint64_t)a1->f0x1ec_32 * 80 + a3->f0x8_64;
        if (v60 != 0) {
            v62 = a1->f0x1f0_64;
            v63 = v1 + 304;
            *(v256_u *)v63 = v256(0, 0, 0, 0);
            v64 = v1 + 272;
            *(v256_u *)v64 = v256(0, 0, 0, 0);
            v65 = v1 + 240;
            *(v256_u *)v65 = v256(0, 0, 0, 0);
            v66 = v1 + 208;
            *(v256_u *)v66 = v256(0, 0, 0, 0);
            v67 = a1->f0x200_64;
            v68 = v1 + 96;
            *(uint64_u *)v68 = v62;
            v69 = a1->f0x208_64;
            v70 = (v67 + 31) & 0xffffffffffffffe0;
            v71 = v70 - v67;
            if (v71 + 32 > v69) {
                v70 = 0;
            } else {
                v69 = v69 - v71;
                a1->f0x200_64 = v70;
                a1->f0x208_64 = v69;
                if (v69 < 32) {
                    v67 = v70;
                    v70 = 0;
                } else {
                    v67 = v70 + 32;
                    v69 = v69 - 32;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v72 = v1 + 192;
            *(uint64_u *)v72 = v70;
            v73 = (v67 + 31) & 0xffffffffffffffe0;
            v74 = v73 - v67;
            if (v74 + 32 > v69) {
                v73 = 0;
            } else {
                v69 = v69 - v74;
                a1->f0x200_64 = v73;
                a1->f0x208_64 = v69;
                if (v69 < 32) {
                    v67 = v73;
                    v73 = 0;
                } else {
                    v67 = v73 + 32;
                    v69 = v69 - 32;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)(v1 + 200) = v73;
            v75 = (v67 + 15) & 0xfffffffffffffff0;
            v76 = v75 - v67;
            if (v76 + 16 > v69) {
                v75 = 0;
            } else {
                v69 = v69 - v76;
                a1->f0x200_64 = v75;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v75;
                    v75 = 0;
                } else {
                    v67 = v75 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)v66 = v75;
            v77 = (v67 + 15) & 0xfffffffffffffff0;
            v78 = v77 - v67;
            if (v78 + 16 > v69) {
                v77 = 0;
            } else {
                v69 = v69 - v78;
                a1->f0x200_64 = v77;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v77;
                    v77 = 0;
                } else {
                    v67 = v77 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)(v1 + 216) = v77;
            v79 = (v67 + 15) & 0xfffffffffffffff0;
            v80 = v79 - v67;
            if (v80 + 16 > v69) {
                v79 = 0;
            } else {
                v69 = v69 - v80;
                a1->f0x200_64 = v79;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v79;
                    v79 = 0;
                } else {
                    v67 = v79 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)(v1 + 224) = v79;
            v81 = (v67 + 15) & 0xfffffffffffffff0;
            v82 = v81 - v67;
            if (v82 + 16 > v69) {
                v81 = 0;
            } else {
                v69 = v69 - v82;
                a1->f0x200_64 = v81;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v81;
                    v81 = 0;
                } else {
                    v67 = v81 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)(v1 + 232) = v81;
            v83 = (v67 + 15) & 0xfffffffffffffff0;
            v84 = v83 - v67;
            if (v84 + 16 > v69) {
                v83 = 0;
            } else {
                v69 = v69 - v84;
                a1->f0x200_64 = v83;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v83;
                    v83 = 0;
                } else {
                    v67 = v83 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)v65 = v83;
            v85 = (v67 + 15) & 0xfffffffffffffff0;
            v86 = v85 - v67;
            if (v86 + 16 > v69) {
                v85 = 0;
            } else {
                v69 = v69 - v86;
                a1->f0x200_64 = v85;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v85;
                    v85 = 0;
                } else {
                    v67 = v85 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)(v1 + 248) = v85;
            v87 = (v67 + 15) & 0xfffffffffffffff0;
            v88 = v87 - v67;
            if (v88 + 16 > v69) {
                v87 = 0;
            } else {
                v69 = v69 - v88;
                a1->f0x200_64 = v87;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v87;
                    v87 = 0;
                } else {
                    v67 = v87 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v89 = v1 + 48;
            *(uint64_u *)v89 = v87;
            *(uint64_u *)(v1 + 256) = v87;
            v90 = v1 + 56;
            *(uint64_u *)v90 = v85;
            v91 = (v67 + 15) & 0xfffffffffffffff0;
            v92 = v91 - v67;
            if (v92 + 16 > v69) {
                v91 = 0;
            } else {
                v69 = v69 - v92;
                a1->f0x200_64 = v91;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v91;
                    v91 = 0;
                } else {
                    v67 = v91 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v93 = v1 + 64;
            *(uint64_u *)v93 = v91;
            *(uint64_u *)(v1 + 264) = v91;
            v94 = (v67 + 15) & 0xfffffffffffffff0;
            v95 = v94 - v67;
            if (v95 + 16 > v69) {
                v94 = 0;
            } else {
                v69 = v69 - v95;
                a1->f0x200_64 = v94;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v94;
                    v94 = 0;
                } else {
                    v67 = v94 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)v64 = v94;
            v96 = (v67 + 15) & 0xfffffffffffffff0;
            v97 = v96 - v67;
            if (v97 + 16 > v69) {
                v96 = 0;
            } else {
                v69 = v69 - v97;
                a1->f0x200_64 = v96;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v96;
                    v96 = 0;
                } else {
                    v67 = v96 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v98 = v1 + 120;
            *(uint64_u *)v98 = v96;
            *(uint64_u *)(v1 + 280) = v96;
            v99 = (v67 + 15) & 0xfffffffffffffff0;
            v100 = v99 - v67;
            if (v100 + 16 > v69) {
                v99 = 0;
            } else {
                v69 = v69 - v100;
                a1->f0x200_64 = v99;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v99;
                    v99 = 0;
                } else {
                    v67 = v99 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v101 = v1 + 112;
            *(uint64_u *)v101 = v99;
            *(uint64_u *)(v1 + 288) = v99;
            v102 = (v67 + 15) & 0xfffffffffffffff0;
            v103 = v102 - v67;
            if (v103 + 16 > v69) {
                v102 = 0;
            } else {
                v69 = v69 - v103;
                a1->f0x200_64 = v102;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v102;
                    v102 = 0;
                } else {
                    v67 = v102 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v104 = v1 + 584;
            *(uint64_u *)v104 = v102;
            *(uint64_u *)(v1 + 296) = v102;
            v105 = v1 + 128;
            *(uint64_u *)v105 = v94;
            v106 = (v67 + 15) & 0xfffffffffffffff0;
            v107 = v106 - v67;
            if (v107 + 16 > v69) {
                v106 = 0;
            } else {
                v69 = v69 - v107;
                a1->f0x200_64 = v106;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v106;
                    v106 = 0;
                } else {
                    v67 = v106 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            *(uint64_u *)v63 = v106;
            v108 = v1 + 616;
            *(uint64_u *)v108 = v79;
            v109 = (v67 + 15) & 0xfffffffffffffff0;
            v110 = v109 - v67;
            if (v110 + 16 > v69) {
                v109 = 0;
            } else {
                v69 = v69 - v110;
                a1->f0x200_64 = v109;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v109;
                    v109 = 0;
                } else {
                    v67 = v109 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v111 = v1 + 88;
            *(uint64_u *)v111 = v109;
            *(uint64_u *)(v1 + 312) = v109;
            v112 = (v67 + 15) & 0xfffffffffffffff0;
            v113 = v112 - v67;
            if (v113 + 16 > v69) {
                v112 = 0;
            } else {
                v69 = v69 - v113;
                a1->f0x200_64 = v112;
                a1->f0x208_64 = v69;
                if (v69 < 16) {
                    v67 = v112;
                    v112 = 0;
                } else {
                    v67 = v112 + 16;
                    v69 = v69 - 16;
                    a1->f0x200_64 = v67;
                    a1->f0x208_64 = v69;
                }
            }
            v114 = v1 + 80;
            *(uint64_u *)v114 = v112;
            *(uint64_u *)(v1 + 320) = v112;
            v115 = v1 + 72;
            *(uint64_u *)v115 = v106;
            v116 = (v67 + 15) & 0xfffffffffffffff0;
            v117 = v116 - v67;
            if (v117 + 16 > v69) {
                v118 = *(uint64_u *)v108;
                v116 = 0;
            } else {
                v118 = *(uint64_u *)v108;
                v119 = v69 - v117;
                a1->f0x200_64 = v116;
                a1->f0x208_64 = v119;
                if (v119 < 16) {
                    v116 = 0;
                } else {
                    v117 = v116 + 16;
                    a1->f0x200_64 = v117;
                    a1->f0x208_64 = v119 - 16;
                }
            }
            v120 = v1 + 104;
            *(uint64_u *)v120 = v116;
            *(uint64_u *)(v1 + 328) = v116;
            if (v29 < 1) {
                v121 = 0;
            } else {
                v122 = v1 + 632;
                *(uint64_u *)v122 = v75;
                v123 = v1 + 624;
                *(uint64_u *)v123 = v77;
                v124 = v1 + 144;
                *(uint64_u *)v124 = v73;
                v125 = v1 + 176;
                *(uint64_u *)v125 = (uint32_t)v29;
                v126 = v1 + 544;
                *(uint64_u *)v126 = 0xf0f0f0f0f0f0f0f;
                *(uint64_u *)((void *)v126 + 8) = 0xf0f0f0f0f0f0f0f;
                v127 = v1 + 528;
                *(uint64_u *)v127 = 0x30000000300000;
                *(uint64_u *)((void *)v127 + 8) = 0x30000000300000;
                v128 = v1 + 560;
                *(uint64_u *)v128 = 0x70000000700000;
                *(uint64_u *)((void *)v128 + 8) = 0x70000000700000;
                v129 = v1 + 512;
                *(uint64_u *)v129 = 0xf0000000f0000;
                *(uint64_u *)((void *)v129 + 8) = 0xf0000000f0000;
                v130 = v1 + 496;
                *(uint64_u *)v130 = 0xc0000000c0000;
                *(uint64_u *)((void *)v130 + 8) = 0xc0000000c0000;
                v131 = v1 + 480;
                *(uint64_u *)v131 = 0x10000000100;
                *(uint64_u *)((void *)v131 + 8) = 0x10000000100;
                v132 = v1 + 464;
                *(uint64_u *)v132 = 0xd0000000d0000;
                *(uint64_u *)((void *)v132 + 8) = 0xd0000000d0000;
                v133 = v1 + 448;
                *(uint64_u *)v133 = 0x3800000038000000;
                *(uint64_u *)((void *)v133 + 8) = 0x3800000038000000;
                v134 = v1 + 432;
                *(uint64_u *)v134 = 0x1000000010000000;
                *(uint64_u *)((void *)v134 + 8) = 0x1000000010000000;
                v135 = v1 + 416;
                *(uint64_u *)v135 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v135 + 8) = 0x7fff00007fff000;
                v136 = v1 + 400;
                *(uint64_u *)v136 = 0x100000001000000;
                *(uint64_u *)((void *)v136 + 8) = 0x100000001000000;
                v137 = v1 + 384;
                *(uint64_u *)v137 = 0x200000002000000;
                *(uint64_u *)((void *)v137 + 8) = 0x200000002000000;
                v138 = v1 + 368;
                *(uint64_u *)v138 = 0x1800000018000000;
                *(uint64_u *)((void *)v138 + 8) = 0x1800000018000000;
                v139 = v1 + 352;
                *(uint64_u *)v139 = 0x800000008000000;
                *(uint64_u *)((void *)v139 + 8) = 0x800000008000000;
                v140 = v1 + 336;
                *(uint64_u *)v140 = 0x2000000020000000;
                *(uint64_u *)((void *)v140 + 8) = 0x2000000020000000;
                v141 = v1 + 160;
                *(uint64_u *)v141 = 0x2800000028000000;
                *(uint64_u *)((void *)v141 + 8) = 0x2800000028000000;
                v142 = 0;
                v143 = u128(0x300000002, 0x100000000);
                v121 = 0;
                do {
                    v144 = v142 << 2;
                    v145 = v144 + 1;
                    v146 = v144 + 2;
                    v147 = v144 + 3;
                    v148 = *(ptr_u *)v61;
                    v149 = *(uint32_u *)*(uint64_u *)v4 - 1;
                    v150 = v148 + (uint64_t)(uint32_t)(v147 < v149 ? v147 : v149) * 80;
                    *(ptr_u *)(v1 + 32) = v150;
                    sub_144f322a0(v72, v148 + (uint64_t)((int32_t)v144 < v149 ? (uint32_t)v144 : (uint32_t)v149) * 80, v148 + (uint64_t)(uint32_t)(v145 >= v149 ? v149 : v145) * 80, v148 + (uint64_t)(uint32_t)(v146 >= v149 ? v149 : v146) * 80, v150);
                    v151 = *(uint128_u *)v118;
                    v152 = *(uint128_u *)v81;
                    v153 = *(uint64_u *)v120;
                    v154 = v151 & *(uint128_u *)v128;
                    v155 = v151 & *(uint128_u *)v129;
                    v156 = v_sitof32x4(v_shuffle16x8(v151, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v157 = (pshufb(v_lshr32x4(v154, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & *(uint128_u *)v126;
                    v158 = v_sgt32x4(v154, *(uint128_u *)v127);
                    v159 = v_select32x4(v158, pshufb(*(uint128_t *)v32, v157), pshufb(*(uint128_t *)v31, v157));
                    v160 = v152 & *(uint128_u *)v133;
                    v161 = v152 & *(uint128_u *)v135;
                    v162 = v_eq32x4(v160, *(uint128_u *)v134);
                    v163 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v90, *(uint128_u *)*(uint64_u *)v115);
                    v164 = *(uint64_u *)v93;
                    v165 = v_fmul32x4(v_select32x4(v_eq32x4(v160, *(uint128_u *)v141), v_select32x4(v158, pshufb(*(uint128_t *)v49, v157), pshufb(*(uint128_t *)v48, v157)), v_select32x4(v_eq32x4(v160, *(uint128_u *)v140), v_select32x4(v158, pshufb(*(uint128_t *)v47, v157), pshufb(*(uint128_t *)v46, v157)), v_select32x4(v162, *(uint128_u *)v41, v_select32x4(v_eq32x4(v160, *(uint128_u *)v139), *(uint128_u *)v39, v_select32x4(v_eq32x4(v160, *(uint128_u *)v138), *(uint128_u *)v37, v_select32x4(v_eq32x4(v161, *(uint128_u *)v137), *(uint128_u *)v45, v_select32x4(~v162 & v_eq32x4(v161, *(uint128_u *)v136), *(uint128_u *)v43, v_select32x4(v_eq32x4(v155, *(uint128_u *)v132) & v_eq32x4(*(uint128_t *)v131 & *(uint128_u *)v83, 0), *(uint128_u *)v35, u128(0x3f8000003f800000, 0x3f8000003f800000))))))))), v_select32x4(v_eq32x4(v155, *(uint128_u *)v130), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v159), v159));
                    v166 = *(uint128_t *)v58;
                    v167 = v_fsub32x4(v163, *(uint128_u *)v11);
                    v168 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v89, *(uint128_u *)*(uint64_u *)v111);
                    v169 = v_fadd32x4(*(uint128_t *)v164, *(uint128_u *)*(uint64_u *)v114);
                    v170 = *(uint32_u *)v28;
                    v171 = v_fsub32x4(v168, *(uint128_u *)v13);
                    v172 = v_fsub32x4(v169, *(uint128_u *)v15);
                    v173 = v_fmuladd32x4(v172, v172, v_fmuladd32x4(v171, v171, v_fmul32x4(v167, v167)));
                    v174 = *(uint128_t *)v153;
                    v175 = *(uint128_t *)v54;
                    v176 = *(uint128_t *)v57;
                    v177 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v165, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v165, v_fsub32x4(v156, v174), v174), v_fmul32x4(v165, v156)), v_select32x4(v_fcmp_ole32x4(v156, v166) & v_eq32x4(v154, u128(0x50000000500000, 0x50000000500000)), *(uint128_u *)v59, v166));
                    v178 = v_fadd32x4(v177, *(uint128_u *)v51);
                    v179 = v_fcmp_olt32x4(v176, v173) | v_fcmp_olt32x4(v173, v175) | v_fcmp_olt32x4(v_fmul32x4(v178, v178), v173);
                    v180 = *(v256_t *)&g_14615b440;
                    __unknown("unlifted vpermps",   trunc128_256(v180),   v179,   extract128_256(v180, 128),   0,   &v181,   &v182);
                    v183 = and256(concat256_128(v181, v182), *(v256_u *)v9);
                    if (v170 < 2) {
                        v184 = *(uint64_u *)v124;
                        v185 = trunc128_256(v183);
                        v186 = extract128_256(v183, 128);
                    } else {
                        v184 = *(uint64_u *)v124;
                        v187 = ((uint64_t)v170 << 4) - 16;
                        v188 = 0;
                        v189 = trunc128_256(v183);
                        v190 = extract128_256(v183, 128);
                        do {
                            v191 = v1 + v188;
                            v192 = v_fsub32x4(v163, *(uint128_u *)(v191 + 2480));
                            v193 = v_fsub32x4(v168, *(uint128_u *)(v191 + 3376));
                            v194 = v_fsub32x4(v169, *(uint128_u *)(v191 + 4272));
                            v195 = v_fmuladd32x4(v194, v194, v_fmuladd32x4(v193, v193, v_fmul32x4(v192, v192)));
                            v196 = *(v256_t *)&g_14615b440;
                            v197 = v_fcmp_olt32x4(v_fmul32x4(v177, v177), v195) | (v_fcmp_olt32x4(v195, v175) | v_fcmp_olt32x4(v176, v195));
                            v179 = v197 & v179;
                            __unknown("unlifted vpermps",   v197,   trunc128_256(v196),   0,   extract128_256(v196, 128),   &v198,   &v199);
                            v200 = v188 + 16;
                            v201 = or256(and256(concat256_128(v198, v199), *(v256_u *)(v1 + (v188 << 1) + 704)), concat256_128(v190, v189));
                            v188 = v200;
                            v189 = trunc128_256(v201);
                            v190 = extract128_256(v201, 128);
                        } while (v187 != v188);
                        v185 = trunc128_256(v201);
                        v186 = extract128_256(v201, 128);
                    }
                    v202 = ~v179;
                    if (v202 == 0) {
                        v117 = v81;
                    } else {
                        v203 = *(uint32_u *)*(uint64_u *)v4;
                        v204 = *(uint128_t *)(*(uint64_u *)v68 + ((int64_t)(int32_t)v144 << 2));
                        v205 = v202 & v_sgt32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v143);
                        v206 = *(uint64_u *)v90;
                        v207 = movemask32x4(v205);
                        v208 = *(uint128_t *)(g_1465f2250 + (v207 << 4));
                        v209 = (uint32_t)v121;
                        v210 = *(uint64_u *)v89;
                        v211 = v209 << 2;
                        *(uint128_u *)(a2->f0x20_64 + v211) = pshufb(*(uint128_u *)v118, v208);
                        *(uint128_u *)(a2->f0x28_64 + v211) = pshufb(*(uint128_u *)v81, v208);
                        *(uint128_u *)(a2->f0x30_64 + v211) = pshufb(*(uint128_t *)v83, v208);
                        v212 = *(uint64_u *)v105;
                        *(uint128_u *)(a2->f0x38_64 + v211) = pshufb(*(uint128_t *)v206, v208);
                        v213 = *(uint64_u *)v98;
                        *(uint128_u *)(a2->f0x40_64 + v211) = pshufb(*(uint128_t *)v210, v208);
                        *(uint128_u *)(a2->f0x48_64 + v211) = pshufb(*(uint128_t *)v164, v208);
                        v214 = *(uint64_u *)v101;
                        *(uint128_u *)(a2->f0x50_64 + v211) = pshufb(*(uint128_t *)v212, v208);
                        v215 = *(uint64_u *)v104;
                        *(uint128_u *)(a2->f0x58_64 + v211) = pshufb(*(uint128_t *)v213, v208);
                        *(uint128_u *)(a2->f0x60_64 + v211) = pshufb(*(uint128_t *)v214, v208);
                        *(uint128_u *)(a2->f0x68_64 + v211) = pshufb(*(uint128_t *)v215, v208);
                        *(uint128_u *)(a2->f0x88_64 + v211) = pshufb(*(uint128_t *)v153, v208);
                        v216 = rsqrtps(v173);
                        v217 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216), v173);
                        if (v184 == 0) {
                            *(uint128_u *)(a2->f0x90_64 + v211) = pshufb(v217, v208);
                            *(uint128_u *)(a2->f0x98_64 + v211) = pshufb(v204, v208);
                            v218 = movemask64x2(v_shuffle32x4(v205, v205, 0, 0, 6, 5));
                            v219 = (void *)a2->f0xb0_64;
                            *(uint128_u *)(v219 + (v209 << 3)) = pshufb(v185, *(uint128_u *)(g_1465f2350 + (v218 << 4)));
                            *(uint128_u *)(v219 + ((uint64_t)(popcnt32(v218) + (uint32_t)v121) << 3)) = pshufb(v186, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v205, v205, 0, 2, 6, 7)) << 4)));
                        } else {
                            v220 = (void *)a2->f0x8_64;
                            v221 = *(uint128_u *)(v184 + 16);
                            v222 = movemask64x2(v_shuffle32x4(v205, v205, 0, 0, 6, 5));
                            v223 = *(uint128_t *)(g_1465f2350 + (v222 << 4));
                            v224 = v209 << 3;
                            *(uint128_u *)(v220 + v224) = pshufb(*(uint128_u *)v184, v223);
                            v225 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v205, v205, 0, 2, 6, 7)) << 4));
                            v226 = *(uint64_u *)v122;
                            v227 = (uint64_t)(popcnt32(v222) + (uint32_t)v121) << 3;
                            *(uint128_u *)(v220 + v227) = pshufb(v221, v225);
                            v228 = *(uint64_u *)v123;
                            *(uint128_u *)(a2->f0x10_64 + v211) = pshufb(*(uint128_t *)v226, v208);
                            if (v228 != 0) {
                                *(uint128_u *)(a2->f0x18_64 + v211) = pshufb(*(uint128_t *)v228, v208);
                            }
                            *(uint128_u *)(a2->f0x90_64 + v211) = pshufb(v217, v208);
                            *(uint128_u *)(a2->f0x98_64 + v211) = pshufb(v204, v208);
                            v229 = (void *)a2->f0xb0_64;
                            *(uint128_u *)(v229 + v224) = pshufb(v185, v223);
                            *(uint128_u *)(v229 + v227) = pshufb(v186, v225);
                        }
                        v117 = a2->f0xb8_64;
                        *(uint128_u *)(v117 + v211) = pshufb(v143, v208);
                        v121 = (uint32_t)v121 + popcnt32((uint32_t)(uint8_t)v207);
                    }
                    v142 = v142 + 1;
                    v143 = v_add32x4(v143, u128(0x400000004, 0x400000004));
                } while (v142 != *(uint64_u *)v125);
            }
            v230 = v121 + 3;
            *(uint32_u *)*(uint64_u *)v4 = v121;
            v231 = v230 & 0xfffffffc;
            if ((int32_t)v121 >= v231) {
                v232 = v230;
            } else {
                v233 = v231 + ~(uint32_t)v121;
                v234 = (void *)(((int64_t)(int32_t)v121 << 3) + a2->f0xb0_64);
                v232 = v230;
                memset(v234, (v117 & 0xffffffffffffff00) | 255, (v233 << 3) + 8);
            }
        } else {
            v235 = v1 + 304;
            *(v256_u *)v235 = v256(0, 0, 0, 0);
            v236 = v1 + 272;
            *(v256_u *)v236 = v256(0, 0, 0, 0);
            v237 = v1 + 240;
            *(v256_u *)v237 = v256(0, 0, 0, 0);
            v238 = v1 + 208;
            *(v256_u *)v238 = v256(0, 0, 0, 0);
            v239 = a1->f0x200_64;
            v240 = a1->f0x208_64;
            v241 = (v239 + 31) & 0xffffffffffffffe0;
            v242 = v241 - v239;
            v243 = v240 - v242;
            v244 = v242 + 32 > v240;
            if (v244 || v243 < 32) {
                if (v244) {
                    v241 = 0;
                    v243 = v240;
                    goto L_b33;
                }
                a1->f0x200_64 = v241;
                a1->f0x208_64 = v243;
                if (v243 <= 31) {
                    v239 = v241;
                    v241 = 0;
                    goto L_b33;
                }
            }
            v239 = v241 + 32;
            v243 = v243 - 32;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b33:
            v245 = v1 + 192;
            *(uint64_u *)v245 = v241;
            v246 = (v239 + 31) & 0xffffffffffffffe0;
            v247 = v246 - v239;
            v248 = v243 - v247;
            v249 = v247 + 32 > v243;
            if (v249 || v248 < 32) {
                if (!v249) {
                    a1->f0x200_64 = v246;
                    a1->f0x208_64 = v248;
                    if (v248 > 31) goto L_144f2fe7c;
                    v239 = v246;
                    v243 = v248;
                }
                v246 = 0;
                goto L_b36;
            }
        L_144f2fe7c:
            v243 = v248 - 32;
            v239 = v246 + 32;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b36:
            *(uint64_u *)(v1 + 200) = v246;
            v250 = (v239 + 15) & 0xfffffffffffffff0;
            v251 = v250 - v239;
            v252 = v243 - v251;
            v253 = v251 + 16 > v243;
            if (v253 || v252 < 16) {
                if (!v253) {
                    a1->f0x200_64 = v250;
                    v254 = v1 + 128;
                    *(uint64_u *)v254 = v250;
                    a1->f0x208_64 = v252;
                    if (v252 > 15) goto L_144f2fed6;
                    v239 = *(uint64_u *)v254;
                    v243 = v252;
                }
                *(uint64_u *)(v1 + 128) = 0;
                goto L_b40;
            }
            *(uint64_u *)(v1 + 128) = v250;
        L_144f2fed6:
            v243 = v252 - 16;
            v239 = v250 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b40:
            v255 = v1 + 128;
            v256 = (v239 + 15) & 0xfffffffffffffff0;
            v257 = v256 - v239;
            *(uint64_u *)v238 = *(uint64_u *)v255;
            v258 = v243 - v257;
            v259 = v257 + 16 > v243;
            if (v259 || v258 < 16) {
                if (!v259) {
                    a1->f0x200_64 = v256;
                    a1->f0x208_64 = v258;
                    if (v258 > 15) goto L_144f2ff30;
                    v239 = v256;
                    v243 = v258;
                }
                v256 = 0;
                goto L_b43;
            }
        L_144f2ff30:
            v243 = v258 - 16;
            v239 = v256 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b43:
            *(uint64_u *)(v1 + 216) = v256;
            v260 = (v239 + 15) & 0xfffffffffffffff0;
            v261 = v260 - v239;
            v262 = v243 - v261;
            v263 = v261 + 16 > v243;
            if (v263 || v262 < 16) {
                if (!v263) {
                    a1->f0x200_64 = v260;
                    v264 = v1 + 56;
                    *(uint64_u *)v264 = v260;
                    a1->f0x208_64 = v262;
                    if (v262 > 15) goto L_144f2ff87;
                    v239 = *(uint64_u *)v264;
                    v243 = v262;
                }
                *(uint64_u *)(v1 + 56) = 0;
                goto L_b47;
            }
            *(uint64_u *)(v1 + 56) = v260;
        L_144f2ff87:
            v243 = v262 - 16;
            v239 = v260 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b47:
            v265 = v1 + 56;
            v266 = (v239 + 15) & 0xfffffffffffffff0;
            v267 = v266 - v239;
            *(uint64_u *)(v1 + 224) = *(uint64_u *)v265;
            v268 = v243 - v267;
            v269 = v267 + 16 > v243;
            if (v269 || v268 < 16) {
                if (!v269) {
                    a1->f0x200_64 = v266;
                    v270 = v1 + 48;
                    *(uint64_u *)v270 = v266;
                    a1->f0x208_64 = v268;
                    if (v268 > 15) goto L_144f2ffe3;
                    v239 = *(uint64_u *)v270;
                    v243 = v268;
                }
                *(uint64_u *)(v1 + 48) = 0;
                goto L_b51;
            }
            *(uint64_u *)(v1 + 48) = v266;
        L_144f2ffe3:
            v243 = v268 - 16;
            v239 = v266 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b51:
            v271 = v1 + 48;
            v272 = (v239 + 15) & 0xfffffffffffffff0;
            v273 = v272 - v239;
            *(uint64_u *)(v1 + 232) = *(uint64_u *)v271;
            v274 = v243 - v273;
            v275 = v273 + 16 > v243;
            if (v275 || v274 < 16) {
                if (!v275) {
                    a1->f0x200_64 = v272;
                    v276 = v1 + 88;
                    *(uint64_u *)v276 = v272;
                    a1->f0x208_64 = v274;
                    if (v274 > 15) goto L_144f3003f;
                    v239 = *(uint64_u *)v276;
                    v243 = v274;
                }
                *(uint64_u *)(v1 + 88) = 0;
                goto L_b55;
            }
            *(uint64_u *)(v1 + 88) = v272;
        L_144f3003f:
            v243 = v274 - 16;
            v239 = v272 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b55:
            v277 = v1 + 88;
            v278 = (v239 + 15) & 0xfffffffffffffff0;
            v279 = v278 - v239;
            *(uint64_u *)v237 = *(uint64_u *)v277;
            v280 = v243 - v279;
            v281 = v279 + 16 > v243;
            if (v281 || v280 < 16) {
                if (!v281) {
                    a1->f0x200_64 = v278;
                    v282 = v1 + 64;
                    *(uint64_u *)v282 = v278;
                    a1->f0x208_64 = v280;
                    if (v280 > 15) goto L_144f3009b;
                    v239 = *(uint64_u *)v282;
                    v243 = v280;
                }
                *(uint64_u *)(v1 + 64) = 0;
                goto L_b59;
            }
            *(uint64_u *)(v1 + 64) = v278;
        L_144f3009b:
            v243 = v280 - 16;
            v239 = v278 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b59:
            v283 = v1 + 64;
            v284 = (v239 + 15) & 0xfffffffffffffff0;
            v285 = v284 - v239;
            *(uint64_u *)(v1 + 248) = *(uint64_u *)v283;
            v286 = v243 - v285;
            v287 = v285 + 16 > v243;
            if (v287 || v286 < 16) {
                if (!v287) {
                    a1->f0x200_64 = v284;
                    v288 = v1 + 80;
                    *(uint64_u *)v288 = v284;
                    a1->f0x208_64 = v286;
                    if (v286 > 15) goto L_144f300f7;
                    v239 = *(uint64_u *)v288;
                    v243 = v286;
                }
                *(uint64_u *)(v1 + 80) = 0;
                goto L_b63;
            }
            *(uint64_u *)(v1 + 80) = v284;
        L_144f300f7:
            v243 = v286 - 16;
            v239 = v284 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b63:
            v289 = v1 + 80;
            v290 = (v239 + 15) & 0xfffffffffffffff0;
            v291 = v290 - v239;
            *(uint64_u *)(v1 + 256) = *(uint64_u *)v289;
            v292 = v243 - v291;
            v293 = v291 + 16 > v243;
            if (v293 || v292 < 16) {
                if (!v293) {
                    a1->f0x200_64 = v290;
                    v294 = v1 + 72;
                    *(uint64_u *)v294 = v290;
                    a1->f0x208_64 = v292;
                    if (v292 > 15) goto L_144f30153;
                    v239 = *(uint64_u *)v294;
                    v243 = v292;
                }
                *(uint64_u *)(v1 + 72) = 0;
                goto L_b67;
            }
            *(uint64_u *)(v1 + 72) = v290;
        L_144f30153:
            v243 = v292 - 16;
            v239 = v290 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b67:
            v295 = v1 + 72;
            v296 = (v239 + 15) & 0xfffffffffffffff0;
            v297 = v296 - v239;
            *(uint64_u *)(v1 + 264) = *(uint64_u *)v295;
            v298 = v243 - v297;
            v299 = v297 + 16 > v243;
            if (v299 || v298 < 16) {
                if (!v299) {
                    a1->f0x200_64 = v296;
                    v300 = v1 + 160;
                    *(uint64_u *)v300 = v296;
                    a1->f0x208_64 = v298;
                    if (v298 > 15) goto L_144f301b2;
                    v239 = *(uint64_u *)v300;
                    v243 = v298;
                }
                *(uint64_u *)(v1 + 160) = 0;
                goto L_b71;
            }
            *(uint64_u *)(v1 + 160) = v296;
        L_144f301b2:
            v243 = v298 - 16;
            v239 = v296 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b71:
            v301 = v1 + 160;
            v302 = (v239 + 15) & 0xfffffffffffffff0;
            v303 = v302 - v239;
            *(uint64_u *)v236 = *(uint64_u *)v301;
            v304 = v243 - v303;
            v305 = v303 + 16 > v243;
            if (v305 || v304 < 16) {
                if (!v305) {
                    a1->f0x200_64 = v302;
                    v306 = v1 + 120;
                    *(uint64_u *)v306 = v302;
                    a1->f0x208_64 = v304;
                    if (v304 > 15) goto L_144f30211;
                    v239 = *(uint64_u *)v306;
                    v243 = v304;
                }
                *(uint64_u *)(v1 + 120) = 0;
                goto L_b75;
            }
            *(uint64_u *)(v1 + 120) = v302;
        L_144f30211:
            v243 = v304 - 16;
            v239 = v302 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b75:
            v307 = v1 + 120;
            v308 = (v239 + 15) & 0xfffffffffffffff0;
            v309 = v308 - v239;
            *(uint64_u *)(v1 + 280) = *(uint64_u *)v307;
            v310 = v243 - v309;
            v311 = v309 + 16 > v243;
            if (v311 || v310 < 16) {
                if (!v311) {
                    a1->f0x200_64 = v308;
                    v312 = v1 + 112;
                    *(uint64_u *)v312 = v308;
                    a1->f0x208_64 = v310;
                    if (v310 > 15) goto L_144f3026d;
                    v239 = *(uint64_u *)v312;
                    v243 = v310;
                }
                *(uint64_u *)(v1 + 112) = 0;
                goto L_b79;
            }
            *(uint64_u *)(v1 + 112) = v308;
        L_144f3026d:
            v243 = v310 - 16;
            v239 = v308 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b79:
            v313 = v1 + 112;
            v314 = (v239 + 15) & 0xfffffffffffffff0;
            v315 = v314 - v239;
            *(uint64_u *)(v1 + 288) = *(uint64_u *)v313;
            v316 = v243 - v315;
            v317 = v315 + 16 > v243;
            if (v317 || v316 < 16) {
                if (!v317) {
                    a1->f0x200_64 = v314;
                    v318 = v1 + 96;
                    *(uint64_u *)v318 = v314;
                    a1->f0x208_64 = v316;
                    if (v316 > 15) goto L_144f302c9;
                    v239 = *(uint64_u *)v318;
                    v243 = v316;
                }
                *(uint64_u *)(v1 + 96) = 0;
                goto L_b83;
            }
            *(uint64_u *)(v1 + 96) = v314;
        L_144f302c9:
            v243 = v316 - 16;
            v239 = v314 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b83:
            v319 = v1 + 96;
            v320 = (v239 + 15) & 0xfffffffffffffff0;
            v321 = v320 - v239;
            *(uint64_u *)(v1 + 296) = *(uint64_u *)v319;
            v322 = v243 - v321;
            v323 = v321 + 16 > v243;
            if (v323 || v322 < 16) {
                if (!v323) {
                    a1->f0x200_64 = v320;
                    v324 = v1 + 104;
                    *(uint64_u *)v324 = v320;
                    a1->f0x208_64 = v322;
                    if (v322 > 15) goto L_144f30325;
                    v239 = *(uint64_u *)v324;
                    v243 = v322;
                }
                *(uint64_u *)(v1 + 104) = 0;
                goto L_b87;
            }
            *(uint64_u *)(v1 + 104) = v320;
        L_144f30325:
            v243 = v322 - 16;
            v239 = v320 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b87:
            v325 = v1 + 104;
            v326 = (v239 + 15) & 0xfffffffffffffff0;
            v327 = v326 - v239;
            *(uint64_u *)v235 = *(uint64_u *)v325;
            v328 = v243 - v327;
            v329 = v327 + 16 > v243;
            if (v329 || v328 < 16) {
                if (!v329) {
                    a1->f0x200_64 = v326;
                    v330 = v1 + 176;
                    *(uint64_u *)v330 = v326;
                    a1->f0x208_64 = v328;
                    if (v328 > 15) goto L_144f30384;
                    v239 = *(uint64_u *)v330;
                    v243 = v328;
                }
                *(uint64_u *)(v1 + 176) = 0;
                goto L_b91;
            }
            *(uint64_u *)(v1 + 176) = v326;
        L_144f30384:
            v243 = v328 - 16;
            v239 = v326 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b91:
            v331 = v1 + 176;
            v332 = (v239 + 15) & 0xfffffffffffffff0;
            v333 = v332 - v239;
            *(uint64_u *)(v1 + 312) = *(uint64_u *)v331;
            v334 = v243 - v333;
            v335 = v333 + 16 > v243;
            if (v335 || v334 < 16) {
                if (!v335) {
                    a1->f0x200_64 = v332;
                    v336 = v1 + 144;
                    *(uint64_u *)v336 = v332;
                    a1->f0x208_64 = v334;
                    if (v334 > 15) goto L_144f303e6;
                    v243 = v334;
                    v239 = *(uint64_u *)v336;
                }
                *(uint64_u *)(v1 + 144) = 0;
                goto L_b95;
            }
            *(uint64_u *)(v1 + 144) = v332;
        L_144f303e6:
            v243 = v334 - 16;
            v239 = v332 + 16;
            a1->f0x200_64 = v239;
            a1->f0x208_64 = v243;
        L_b95:
            v337 = v1 + 144;
            *(uint64_u *)(v1 + 320) = *(uint64_u *)v337;
            v338 = (v239 + 15) & 0xfffffffffffffff0;
            v339 = v338 - v239;
            v340 = v339 + 16;
            v341 = v243 - v339;
            v342 = (v243 & 0xffffffffffffff00) | (uint8_t)(v340 <= v243);
            v343 = v340 > v243;
            if (v343 || v341 < 16) {
                if (!v343) {
                    a1->f0x200_64 = v338;
                    a1->f0x208_64 = v341;
                    if (v341 > 15) goto L_144f3043f;
                }
                v338 = 0;
                goto L_b98;
            }
        L_144f3043f:
            a1->f0x200_64 = v338 + 16;
            a1->f0x208_64 = v341 - 16;
        L_b98:
            *(uint64_u *)(v1 + 328) = v338;
            if (v29 < 1) {
                v344 = 0;
            } else {
                v345 = v1 + 544;
                *(uint64_u *)v345 = 0x30000000300000;
                *(uint64_u *)((void *)v345 + 8) = 0x30000000300000;
                v346 = v1 + 528;
                *(uint64_u *)v346 = 0xf0000000f0000;
                *(uint64_u *)((void *)v346 + 8) = 0xf0000000f0000;
                v347 = v1 + 560;
                *(uint64_u *)v347 = 0x70000000700000;
                *(uint64_u *)((void *)v347 + 8) = 0x70000000700000;
                v348 = v1 + 512;
                *(uint64_u *)v348 = 0xc0000000c0000;
                *(uint64_u *)((void *)v348 + 8) = 0xc0000000c0000;
                v349 = v1 + 496;
                *(uint64_u *)v349 = 0x10000000100;
                *(uint64_u *)((void *)v349 + 8) = 0x10000000100;
                v350 = v1 + 480;
                *(uint64_u *)v350 = 0xd0000000d0000;
                *(uint64_u *)((void *)v350 + 8) = 0xd0000000d0000;
                v351 = v1 + 464;
                *(uint64_u *)v351 = 0x3800000038000000;
                *(uint64_u *)((void *)v351 + 8) = 0x3800000038000000;
                v352 = v1 + 448;
                *(uint64_u *)v352 = 0x1000000010000000;
                *(uint64_u *)((void *)v352 + 8) = 0x1000000010000000;
                v353 = v1 + 432;
                *(uint64_u *)v353 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v353 + 8) = 0x7fff00007fff000;
                v354 = v1 + 416;
                *(uint64_u *)v354 = 0x100000001000000;
                *(uint64_u *)((void *)v354 + 8) = 0x100000001000000;
                v355 = v1 + 400;
                *(uint64_u *)v355 = 0x200000002000000;
                *(uint64_u *)((void *)v355 + 8) = 0x200000002000000;
                v356 = v1 + 384;
                *(uint64_u *)v356 = 0x1800000018000000;
                *(uint64_u *)((void *)v356 + 8) = 0x1800000018000000;
                v357 = v1 + 368;
                *(uint64_u *)v357 = 0x800000008000000;
                *(uint64_u *)((void *)v357 + 8) = 0x800000008000000;
                v358 = v1 + 352;
                *(uint64_u *)v358 = 0x2000000020000000;
                *(uint64_u *)((void *)v358 + 8) = 0x2000000020000000;
                v359 = v1 + 336;
                *(uint64_u *)v359 = 0x2800000028000000;
                *(uint64_u *)((void *)v359 + 8) = 0x2800000028000000;
                v360 = 0;
                v361 = u128(0x300000002, 0x100000000);
                v344 = 0;
                do {
                    v362 = v360 << 2;
                    v363 = v362 + 1;
                    v364 = v362 + 2;
                    v365 = v362 + 3;
                    v366 = *(ptr_u *)v61;
                    v367 = *(uint32_u *)*(uint64_u *)v4 - 1;
                    v368 = v366 + (uint64_t)(uint32_t)(v365 < v367 ? v365 : v367) * 80;
                    *(ptr_u *)(v1 + 32) = v368;
                    sub_144f322a0(v245, v366 + (uint64_t)((int32_t)v362 >= v367 ? (uint32_t)v367 : (uint32_t)v362) * 80, v366 + (uint64_t)(uint32_t)(v363 >= v367 ? v367 : v363) * 80, v366 + (uint64_t)(uint32_t)(v364 >= v367 ? v367 : v364) * 80, v368);
                    v342 = *(uint64_u *)v289;
                    v369 = *(uint128_u *)*(uint64_u *)v265;
                    v370 = v369 & *(uint128_u *)v347;
                    v371 = v369 & *(uint128_u *)v346;
                    v372 = *(uint128_u *)*(uint64_u *)v271;
                    v373 = v_sitof32x4(v_shuffle16x8(v369, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v374 = (pshufb(v_lshr32x4(v370, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v375 = v_sgt32x4(v370, *(uint128_u *)v345);
                    v376 = v_select32x4(v375, pshufb(*(uint128_t *)v32, v374), pshufb(*(uint128_t *)v31, v374));
                    v377 = v372 & *(uint128_u *)v351;
                    v378 = v372 & *(uint128_u *)v353;
                    v379 = v_eq32x4(v377, *(uint128_u *)v352);
                    v380 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v283, *(uint128_u *)*(uint64_u *)v325);
                    v381 = v_select32x4(v_eq32x4(v377, *(uint128_u *)v359), v_select32x4(v375, pshufb(*(uint128_t *)v49, v374), pshufb(*(uint128_t *)v48, v374)), v_select32x4(v_eq32x4(v377, *(uint128_u *)v358), v_select32x4(v375, pshufb(*(uint128_t *)v47, v374), pshufb(*(uint128_t *)v46, v374)), v_select32x4(v379, *(uint128_u *)v41, v_select32x4(v_eq32x4(v377, *(uint128_u *)v357), *(uint128_u *)v39, v_select32x4(v_eq32x4(v377, *(uint128_u *)v356), *(uint128_u *)v37, v_select32x4(v_eq32x4(v378, *(uint128_u *)v355), *(uint128_u *)v45, v_select32x4(~v379 & v_eq32x4(v378, *(uint128_u *)v354), *(uint128_u *)v43, v_select32x4(v_eq32x4(v371, *(uint128_u *)v350) & v_eq32x4(*(uint128_t *)v349 & *(uint128_u *)*(uint64_u *)v277, 0), *(uint128_u *)v35, u128(0x3f8000003f800000, 0x3f8000003f800000)))))))));
                    v382 = v_fmul32x4(v381, v_select32x4(v_eq32x4(v371, *(uint128_u *)v348), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v376), v376));
                    v383 = *(uint128_t *)v58;
                    v384 = v_fsub32x4(v380, *(uint128_u *)v11);
                    v385 = v_fadd32x4(*(uint128_t *)v342, *(uint128_u *)*(uint64_u *)v331);
                    v386 = v_fsub32x4(v385, *(uint128_u *)v13);
                    v387 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v295, *(uint128_u *)*(uint64_u *)v337);
                    v388 = *(uint32_u *)v28;
                    v389 = v_fsub32x4(v387, *(uint128_u *)v15);
                    v390 = v_fmuladd32x4(v389, v389, v_fmuladd32x4(v386, v386, v_fmul32x4(v384, v384)));
                    v391 = *(uint128_t *)v338;
                    v392 = *(uint128_t *)v54;
                    v393 = *(uint128_t *)v57;
                    v394 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v382, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v382, v_fsub32x4(v373, v391), v391), v_fmul32x4(v382, v373)), v_select32x4(v_fcmp_ole32x4(v373, v383) & v_eq32x4(v370, u128(0x50000000500000, 0x50000000500000)), *(uint128_u *)v59, v383));
                    v395 = v_fadd32x4(v394, *(uint128_u *)v51);
                    v396 = v_fcmp_olt32x4(v393, v390) | v_fcmp_olt32x4(v390, v392) | v_fcmp_olt32x4(v_fmul32x4(v395, v395), v390);
                    v397 = *(v256_t *)&g_14615b440;
                    __unknown("unlifted vpermps",   trunc128_256(v397),   v396,   extract128_256(v397, 128),   0,   &v398,   &v399);
                    v400 = and256(concat256_128(v398, v399), *(v256_u *)v9);
                    if (v388 < 2) {
                        v401 = trunc128_256(v400);
                        v402 = extract128_256(v400, 128);
                    } else {
                        v403 = ((uint64_t)v388 << 4) - 16;
                        v404 = 0;
                        v405 = trunc128_256(v400);
                        v406 = extract128_256(v400, 128);
                    if (__builtin_expect(!!(v637 < 2), 0)) {
                            v407 = v1 + v404;
                            v408 = v_fsub32x4(v380, *(uint128_u *)(v407 + 2480));
                            v409 = v_fsub32x4(v385, *(uint128_u *)(v407 + 3376));
                            v410 = v_fsub32x4(v387, *(uint128_u *)(v407 + 4272));
                            v411 = v_fmuladd32x4(v410, v410, v_fmuladd32x4(v409, v409, v_fmul32x4(v408, v408)));
                            v412 = *(v256_t *)&g_14615b440;
                            v413 = v_fcmp_olt32x4(v393, v411) | v_fcmp_olt32x4(v411, v392) | v_fcmp_olt32x4(v_fmul32x4(v394, v394), v411);
                            v396 = v413 & v396;
                            __unknown("unlifted vpermps",   v413,   trunc128_256(v412),   0,   extract128_256(v412, 128),   &v414,   &v415);
                            v416 = v404 + 16;
                            v417 = or256(and256(concat256_128(v414, v415), *(v256_u *)(v1 + (v404 << 1) + 704)), concat256_128(v406, v405));
                            v404 = v416;
                            v405 = trunc128_256(v417);
                            v406 = extract128_256(v417, 128);
                        } while (v403 != v404);
                        v401 = trunc128_256(v417);
                        v402 = extract128_256(v417, 128);
                    }
                    v418 = ~v396;
                    if (v418 == 0) goto continue_b286;
                    v419 = *(uint64_u *)v277;
                    v420 = *(uint32_u *)*(uint64_u *)v4;
                    v421 = v418 & v_sgt32x4(v_shuffle32x4(v420, v420, 0, 0, 0, 0), v361);
                    v422 = movemask32x4(v421);
                    v423 = *(uint128_t *)(g_1465f2250 + (v422 << 4));
                    v424 = *(uint64_u *)v271;
                    v425 = (uint32_t)v344;
                    v426 = v425 << 2;
                    *(uint128_u *)(a2->f0x20_64 + v426) = pshufb(*(uint128_u *)*(uint64_u *)v265, v423);
                    v427 = *(uint64_u *)v283;
                    *(uint128_u *)(a2->f0x28_64 + v426) = pshufb(*(uint128_u *)v424, v423);
                    v428 = *(uint64_u *)v289;
                    *(uint128_u *)(a2->f0x30_64 + v426) = pshufb(*(uint128_t *)v419, v423);
                    v429 = *(uint64_u *)v295;
                    *(uint128_u *)(a2->f0x38_64 + v426) = pshufb(*(uint128_t *)v427, v423);
                    v430 = *(uint64_u *)v301;
                    *(uint128_u *)(a2->f0x40_64 + v426) = pshufb(*(uint128_t *)v428, v423);
                    v431 = *(uint64_u *)v307;
                    *(uint128_u *)(a2->f0x48_64 + v426) = pshufb(*(uint128_t *)v429, v423);
                    v432 = *(uint64_u *)v313;
                    *(uint128_u *)(a2->f0x50_64 + v426) = pshufb(*(uint128_t *)v430, v423);
                    v433 = *(ptr_u *)v319;
                    *(uint128_u *)(a2->f0x58_64 + v426) = pshufb(*(uint128_t *)v431, v423);
                    *(uint128_u *)(a2->f0x60_64 + v426) = pshufb(*(uint128_t *)v432, v423);
                    *(uint128_u *)(a2->f0x68_64 + v426) = pshufb(*(uint128_t *)v433, v423);
                    *(uint128_u *)(a2->f0x88_64 + v426) = pshufb(*(uint128_t *)v338, v423);
                    v434 = rsqrtps(v390);
                    v435 = v_shuffle32x4(v421, v421, 0, 0, 6, 5);
                    v436 = v_shuffle32x4(v421, v421, 0, 2, 6, 7);
                    v437 = pshufb(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v390) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v434, v434), v390), u128(0x3f0000003f000000, 0x3f0000003f000000)), v434, v434), v390), v423);
                    if (v246 == 0) {
                        v438 = movemask64x2(v435);
                        *(uint128_u *)(a2->f0x90_64 + v426) = v437;
                        v439 = (void *)a2->f0xb0_64;
                        *(uint128_u *)(v439 + (v425 << 3)) = pshufb(v401, *(uint128_u *)(g_1465f2350 + (v438 << 4)));
                        *(uint128_u *)(v439 + ((uint64_t)(popcnt32(v438) + (uint32_t)v344) << 3)) = pshufb(v402, *(uint128_u *)(g_1465f2350 + (movemask64x2(v436) << 4)));
                    } else {
                        v440 = movemask64x2(v435);
                        v441 = (void *)a2->f0x8_64;
                        v442 = *(uint128_u *)(v246 + 16);
                        v443 = *(uint128_t *)(g_1465f2350 + (v440 << 4));
                        v444 = *(uint64_u *)v255;
                        v445 = v425 << 3;
                        *(uint128_u *)(v441 + v445) = pshufb(*(uint128_u *)v246, v443);
                        v446 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v436) << 4));
                        v447 = (uint64_t)(popcnt32(v440) + (uint32_t)v344) << 3;
                        *(uint128_u *)(v441 + v447) = pshufb(v442, v446);
                        *(uint128_u *)(a2->f0x10_64 + v426) = pshufb(*(uint128_t *)v444, v423);
                        if (v256 != 0) {
                            *(uint128_u *)(a2->f0x18_64 + v426) = pshufb(*(uint128_t *)v256, v423);
                        }
                        *(uint128_u *)(a2->f0x90_64 + v426) = v437;
                        v448 = (void *)a2->f0xb0_64;
                        *(uint128_u *)(v448 + v445) = pshufb(v401, v443);
                        *(uint128_u *)(v448 + v447) = pshufb(v402, v446);
                    }
                    v342 = a2->f0xb8_64;
                    *(uint128_u *)(v342 + v426) = pshufb(v361, v423);
                    v344 = (uint32_t)v344 + popcnt32((uint32_t)(uint8_t)v422);
                continue_b286:
                    v449 = (uint32_t)v360 + 1;
                    v360 = v449;
                    v361 = v_add32x4(v361, u128(0x400000004, 0x400000004));
                } while (v449 != (uint32_t)v29);
            }
            v450 = v344 + 3;
            *(uint32_u *)*(uint64_u *)v4 = v344;
            v451 = v450 & 0xfffffffc;
            if ((int32_t)v344 >= v451) {
                v232 = v450;
            } else {
                v452 = v451 + ~(uint32_t)v344;
                v453 = (void *)(((int64_t)(int32_t)v344 << 3) + a2->f0xb0_64);
                v232 = v450;
                memset(v453, (v342 & 0xffffffffffffff00) | 255, (v452 << 3) + 8);
            }
        }
    }
    v689 = v232 >> 2;
    if (v689 >= 1) {
        v690 = (uint64_t)(uint32_t)v689 << 4;
        v691 = 0;
        do {
            *(uint128_u *)(a2->f0xa0_64 + v691) = 0;
            v692 = v691 << 1;
            *(uint128_u *)(a2->f0xa8_64 + v692) = 0;
            *(uint128_u *)(a2->f0xa8_64 + v692 + 16) = 0;
            v693 = *(uint32_u *)&g_148550b74;
            v694 = v_fmuladd32x4(v_eq32x4(*(uint128_u *)(a2->f0x20_64 + v691) & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x9000000090000, 0x9000000090000)) & u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v693, v693, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v695 = a2->f0x50_64 + v691;
            *(uint128_t *)v695 = v_fmul32x4(v694, *(uint128_u *)v695);
            v696 = a2->f0x58_64 + v691;
            *(uint128_t *)v696 = v_fmul32x4(v694, *(uint128_u *)v696);
            v697 = a2->f0x60_64 + v691;
            *(uint128_t *)v697 = v_fmul32x4(v694, *(uint128_u *)v697);
            v698 = a2->f0x68_64 + v691;
            *(uint128_t *)v698 = v_fmul32x4(v694, *(uint128_u *)v698);
            v691 = v691 + 16;
        } while (v690 != v691);
    }
    return;
}

void sub_144f322a0(struct s_144f322a0_0 *a1, struct s_144f322a0_1 *a2, struct s_144f322a0_2 *a3, struct s_144f322a0_3 *a4, uint64_t a5)
{
    struct s_144f322a0_38 *v1;
    struct s_144f322a0_33 *v2;
    struct s_144f322a0_34 *v3;
    struct s_144f322a0_35 *v4;
    uint128_t v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v34, v35, v36, v37;
    void *v9, *v10, *v11, *v20, *v21, *v22, *v31, *v32, *v33;

    v1 = (struct s_144f322a0_38 *)a5;
    *(uint64_u *)a1->f0x0_64 = a2->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + 8) = a3->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + 16) = a4->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + 24) = v1->f0x0_64;
    v2 = (struct s_144f322a0_33 *)a1->f0x8_64;
    if (v2 != NULL) {
        v2->f0x0_64 = a2->f0x8_64;
        *(uint64_u *)(a1->f0x8_64 + 8) = a3->f0x8_64;
        *(uint64_u *)(a1->f0x8_64 + 16) = a4->f0x8_64;
        *(uint64_u *)(a1->f0x8_64 + 24) = v1->f0x8_64;
    }
    v3 = (struct s_144f322a0_34 *)a1->f0x10_64;
    if (v3 != NULL) {
        v3->f0x0_32 = a2->f0x10_32;
        v3->f0x4_32 = a3->f0x10_32;
        v3->f0x8_32 = a4->f0x10_32;
        v3->f0xc_32 = v1->f0x10_32;
    }
    v4 = (struct s_144f322a0_35 *)a1->f0x18_64;
    if (v4 != NULL) {
        v4->f0x0_32 = a2->f0x14_32;
        v4->f0x4_32 = a3->f0x14_32;
        v4->f0x8_32 = a4->f0x14_32;
        v4->f0xc_32 = v1->f0x14_32;
    }
    *(uint32_u *)a1->f0x20_64 = a2->f0x18_32;
    *(uint32_u *)(a1->f0x20_64 + 4) = a3->f0x18_32;
    *(uint32_u *)(a1->f0x20_64 + 8) = a4->f0x18_32;
    *(uint32_u *)(a1->f0x20_64 + 12) = v1->f0x18_32;
    *(uint32_u *)a1->f0x28_64 = a2->f0x1c_32;
    *(uint32_u *)(a1->f0x28_64 + 4) = a3->f0x1c_32;
    *(uint32_u *)(a1->f0x28_64 + 8) = a4->f0x1c_32;
    *(uint32_u *)(a1->f0x28_64 + 12) = v1->f0x1c_32;
    v5 = *(uint128_t *)((void *)v1 + 32);
    v6 = *(uint128_t *)((void *)a3 + 32);
    v7 = *(uint128_t *)((void *)a4 + 32);
    v8 = *(uint128_t *)((void *)a2 + 32);
    v10 = (void *)a1->f0x48_64;
    v9 = (void *)a1->f0x88_64;
    v11 = (void *)a1->f0x40_64;
    v12 = v_shuffle32x4(v8, v7, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v6, v5, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v8, v7, 2, 6, 3, 7);
    v15 = v_shuffle32x4(v6, v5, 2, 6, 3, 7);
    *(uint128_t *)a1->f0x38_64 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    *(uint128_t *)v11 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    *(uint128_t *)v10 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    *(uint128_t *)v9 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
    v16 = *(uint128_t *)((void *)v1 + 48);
    v17 = *(uint128_t *)((void *)a3 + 48);
    v18 = *(uint128_t *)((void *)a4 + 48);
    v19 = *(uint128_t *)((void *)a2 + 48);
    v21 = (void *)a1->f0x60_64;
    v20 = (void *)a1->f0x68_64;
    v22 = (void *)a1->f0x58_64;
    v23 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v17, v16, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    v26 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    *(uint128_t *)a1->f0x50_64 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    *(uint128_t *)v22 = v_shuffle32x4(v23, v24, 2, 6, 3, 7);
    *(uint128_t *)v21 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    *(uint128_t *)v20 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
    v27 = *(uint128_t *)((void *)v1 + 64);
    v28 = *(uint128_t *)((void *)a3 + 64);
    v29 = *(uint128_t *)((void *)a2 + 64);
    v30 = *(uint128_t *)((void *)a4 + 64);
    v31 = (void *)a1->f0x80_64;
    v32 = (void *)a1->f0x78_64;
    v33 = (void *)a1->f0x30_64;
    v34 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v28, v27, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
    v37 = v_shuffle32x4(v28, v27, 2, 6, 3, 7);
    *(uint128_t *)a1->f0x70_64 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    *(uint128_t *)v32 = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
    *(uint128_t *)v31 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    *(uint128_t *)v33 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
    return;
}
