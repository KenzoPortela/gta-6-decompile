#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e42fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/system/system_140018760.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/system/system_14067e4c0.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b840.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/network/network_143bdd9b0.h"
#include "americas/src/sub_story/game/network/network_143e32830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/system/system_144de7da0.h"
#include "americas/src/sub_story/game/system/system_144de7e10.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/stats/stats_144fd51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/network/network_145074370.h"
#include "americas/src/sub_story/game/network/network_145097540.h"
#include "americas/src/sub_story/game/network/network_145097550.h"
#include "americas/src/sub_story/game/system/system_1454f0de0.h"
#include "americas/src/sub_story/game/network/network_14558f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143e42fc0(uint32_t a1, uint8_t a2)
{
    if (a2 != 4) {
        return sub_1454f0de0(*(uint32_u *)(*(uint64_u *)(g_1498d4b40 + ((uint64_t)((a1 >> 15) & 0xff) << 3)) + ((uint64_t)(a1 & 0x7fff) << 3)), a2);
    }
    return 0;
}

uint64_t sub_143e42ff0(struct s_143e42ff0_0 *a1, uint64_t a2)
{
    int8_t v1, v2, v3, v5, v8, v9, v16, v18, v22;
    uint32_t v4, v6, v7, v13, v15, v17, v20, v25, v26, v27;
    uint64_t v10, v14, v24;
    void *v11, *v12, *v19, *v21;
    struct s_143e42ff0_32 *v23;
    uint8_t local_b8[40];
    uint8_t local_90[80];

    v1 = a1->f0xd_8;
    v2 = (a1->f0xe_8 >> 1) & 7;
    v3 = (v1 >> 1) & 7;
    v4 = v3 < v2 ? (uint32_t)v3 : (uint32_t)v2;
    v5 = v3 < (uint8_t)a2 ? (uint32_t)v3 : (uint32_t)(uint8_t)a2;
    if ((int8_t)v1 > -1 || v5 != (uint8_t)v4) {
        v6 = a1->f0x8_32;
        *(uint16_u *)&local_90[60] = 0;
        v7 = v6 & 0x3ffff;
        if (v7 == 0) {
            v8 = v4;
            v9 = 128;
            v10 = 0;
        } else {
            *(uint32_u *)&local_b8[36] = v4;
            v11 = *(ptr_u *)&g_1498cc2d8;
            v12 = v11 + v7 * 48;
            *(uint8_t *)&local_b8[35] = a2;
            v13 = (((uint32_t)*(uint8_t *)(v12 - 12) & 3) << 16) | *(uint16_u *)(v12 - 16);
            if (v13 == 0) {
                v14 = v7;
                v15 = v7;
            } else {
                v16 = 0;
                v14 = v7;
                v17 = v13;
                do {
                    v18 = v16 + 1;
                    *(uint32_u *)(local_b8 + ((uint64_t)v16 << 2) + 44) = v14;
                    v14 = v17;
                    v19 = v11 + v14 * 48;
                    v20 = (((uint32_t)*(uint8_t *)(v19 - 12) & 3) << 16) | *(uint16_u *)(v19 - 16);
                    v16 = v18;
                    v17 = v20;
                } while (v17 != 0);
                *(uint8_t *)&local_90[60] = v18;
                v15 = v14;
            }
            v21 = v11 + v14 * 48;
            *(ptr_u *)&local_90[64] = v21 - 48;
            *(ptr_u *)&local_90[72] = v21 - 10;
            *(uint32_u *)local_90 = v15;
            v22 = 1;
            v10 = 0;
            do {
                v23 = (struct s_143e42ff0_32 *)sub_144dac440(*(uint64_u *)&local_90[72]);
                if (v23 == NULL) goto continue_b16;
                if (((uint8_t)(v23->f0x4_32 >> 26) & 7) == v5) goto continue_b16;
                v24 = sub_143e431c0(v23, (a1->f0xd_8 >> 4) & 7, v5);
                v25 = v23->f0x4_32;
                if ((v25 & 0x1c000000) == 0x10000000) {
                    v26 = 0;
                } else {
                    v26 = (uint32_t)sub_143e42fc0(v25, (uint8_t)(v25 >> 26) & 7);
                }
                v27 = (uint32_t)sub_143e42fc0(v25, (uint8_t)v24);
                v22 = v22 & (v27 == v26);
                v10 = v10 + (int32_t)(v27 - v26);
            continue_b16:
                sub_140019ed0(local_90);
            } while (*(uint32_u *)local_90 != 0 || *(uint8_t *)&local_90[61] != 0);
            v8 = *(uint32_u *)&local_b8[36];
            a2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_b8[35];
            v9 = v22 << 7;
        }
        if (__builtin_expect(!!(v8 == (uint8_t)a2), 1)) {
            a1->f0xd_8 = (a1->f0xd_8 & 0x7f) | v9;
        }
    } else {
        v10 = 0;
    }
    return v10;
}

int32_t sub_143e431c0(struct s_143e431c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    sub_144dac4b0(a1, a2, a3);
    v1 = sub_144de7da0(a1->f0x4_32);
    v2 = sub_144de7e10(a1->f0x8_64, (uint8_t)v1);
    sub_144dac4b0(a1, a3, a2);
    return v2;
}

uint64_t sub_143e43210(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    return (uint8_t)(v1 >> 48) <= (uint8_t)(v1 >> 56) ? v1 >> 56 : v1 >> 48;
}

float sub_143e43230(uint8_t a1)
{
    if (a1 == 0) {
        return -1.0f;
    }
    return (float)(int32_t)(uint32_t)a1 * 0.03125f;
}

void sub_143e43250(void)
{
    uint64_t r8;
    struct s_143e43250_0 *rcx;
    void *v1, *v3, *v19, *v21;
    uint32_t v2, v6, v10, v11, v12, v16, v23, v25, v32, v33, v40, v44, v45, v46;
    struct s_144daba20_0 *v4;
    uint16_t v5, v14, v15, v20, v22, v24, v39;
    uint64_t v7, v9, v26, v28, v29, v30, v34, v35, v36, v37, v41, v43;
    uint8_t v8, v42;
    bool v13, v31, v38, v47;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_144daba20_0 *v27;

    v1 = *(ptr_u *)&g_1498cc230;
    v2 = *(uint32_u *)&g_1498cc22c;
    if (v2 != 0) {
        v3 = v1 + ((uint64_t)v2 << 3);
        do {
            v4 = *(ptr_u *)v1;
            sub_144daba20(v4);
            sub_14558f490(v4);
            rcx = *(ptr_u *)&g_1498cc208;
            v5 = ((uint64_t)v4 - rcx->f0x0_64) / rcx->f0x8_32;
            v6 = v5;
            v7 = rcx->f0x28_64 + (v6 >> 3);
            v8 = atomic_and8(v7, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
            v9 = rcx->f0x20_32;
            v10 = atomic_add32((uint64_t)&rcx->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint16_u *)(rcx->f0x0_64 + rcx->f0x8_32 * v6) = v9;
                v11 = ((uint32_t)v9 & 0xffff0000) + (uint64_t)v5 + 0x10000;
                v12 = atomic_cas32((uint64_t)&rcx->f0x20_32, (uint32_t)v9, v11);
                v13 = (uint32_t)v9 == v12;
                if ((uint32_t)v9 != v12) {
                    v9 = v13 ? v9 : (uint64_t)v12;
                } else {
                    break;
                }
            }
            if (rcx->f0x18_64 == 0) {
                r8 = v11;
            } else {
                sub_140189080(rcx, v4);
                r8 = __clobbered_r8;
                rcx = (struct s_143e43250_0 *)__clobbered_rcx;
            }
            v1 = v1 + 8;
        } while (v1 != v3);
        v1 = *(ptr_u *)&g_1498cc230;
    }
    *(uint32_u *)&g_1498cc22c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
        rcx = (struct s_143e43250_0 *)__clobbered_rcx;
        r8 = __clobbered_r8;
    }
    *(uint64_u *)&g_1498cc230 = 0;
    *(uint32_u *)&g_1498cc228 = 0;
    for (;;) {
        v14 = *(uint16_u *)&g_1498cc272;
        if (__builtin_expect(!!(v14 == 0xffff), 0)) {
            v15 = atomic_xchg16((uint64_t)&g_1498cc270, 0xffff);
            v16 = ((uint64_t)rcx & 0xffffffffffff0000) | v15;
            if (v15 == 0xffff) {
                sub_143e43580();
                sub_143e435a0();
                v17 = *(ptr_u *)&g_1498cc208;
                if (v17 != NULL) {
                    sub_1421b9400(v17);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
                }
                v18 = *(ptr_u *)&g_1498cc210;
                *(uint64_u *)&g_1498cc208 = 0;
                if (v18 != NULL) {
                    sub_1421b9400(v18);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
                }
                *(uint64_u *)&g_1498cc210 = 0;
                return;
            }
            v19 = *(ptr_u *)&g_1498cc278;
            v20 = 0xffff;
            for (;;) {
                v21 = v19 + ((uint64_t)(uint16_t)v16 << 1);
                v22 = *(uint16_u *)v21;
                *(uint16_u *)v21 = v20;
                if (v22 != 0xffff) {
                    v20 = v16;
                    v16 = v22;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1498cc272 = v16;
            v23 = *(uint32_u *)&g_1498cc26c;
            v25 = (uint16_t)v16 * v23;
            v24 = *(uint16_u *)v21;
            v26 = *(uint64_u *)&g_1498cc260 + v25;
            v27 = *(ptr_u *)v26;
            v28 = (uint64_t)(uint16_t)(v25 / v23) << 32;
            v29 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)v26 = (uint16_t)(v29 >> 32);
                v30 = atomic_cas64((uint64_t)&g_1498cc258, v29, (uint32_t)(v29 + 1) | v28 | ((v29 & 0xffff000000000000) + 0x1000000000000));
                v31 = v29 == v30;
                v29 = v31 ? v29 : v30;
                if (v31) break;
            }
        } else {
            v32 = *(uint32_u *)&g_1498cc26c;
            v33 = v32 * v14;
            v24 = *(uint16_u *)(*(uint64_u *)&g_1498cc278 + ((uint64_t)v14 << 1));
            v34 = *(uint64_u *)&g_1498cc260 + v33;
            v27 = *(ptr_u *)v34;
            v35 = (uint64_t)(uint16_t)(v33 / v32) << 32;
            v36 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)v34 = (uint16_t)(v36 >> 32);
                v37 = atomic_cas64((uint64_t)&g_1498cc258, v36, (uint32_t)(v36 + 1) | v35 | ((v36 & 0xffff000000000000) + 0x1000000000000));
                v38 = v36 == v37;
                if (v36 != v37) {
                    v36 = v38 ? v36 : v37;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)&g_1498cc272 = v24;
        sub_144daba20(v27);
        sub_14558f490(v27);
        rcx = *(ptr_u *)&g_1498cc208;
        v39 = ((uint64_t)v27 - rcx->f0x0_64) / rcx->f0x8_32;
        v40 = v39;
        v41 = rcx->f0x28_64 + (v40 >> 3);
        v42 = atomic_and8(v41, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v39 & 7)));
        v43 = rcx->f0x20_32;
        v44 = atomic_add32((uint64_t)&rcx->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint16_u *)(rcx->f0x0_64 + rcx->f0x8_32 * v40) = v43;
            v45 = ((uint32_t)v43 & 0xffff0000) + (uint64_t)v39 + 0x10000;
            v46 = atomic_cas32((uint64_t)&rcx->f0x20_32, (uint32_t)v43, v45);
            v47 = (uint32_t)v43 == v46;
            if ((uint32_t)v43 != v46) {
                v43 = v47 ? v43 : (uint64_t)v46;
            } else {
                break;
            }
        }
        if (rcx->f0x18_64 == 0) {
            r8 = v45;
        } else {
            sub_140189080(rcx, v27);
            rcx = (struct s_143e43250_0 *)__clobbered_rcx;
            r8 = __clobbered_r8;
        }
    }
}

void sub_143e43580(void)
{
    if (*(uint64_u *)&g_1498d2698 == (uint64_t)sub_144ec7e70) {
        *(uint64_u *)&g_1498d2698 = 0;
    }
    return;
}

void sub_143e435a0(void)
{
    int16_t v1, v2, v6, v8, v16, v17, v20, v22, v25, v27, v30, v32, v35, v42;
    void *v3, *v4, *v5, *v18, *v21, *v23, *v26, *v28, *v31, *v33, *v36, *v39, *v40;
    struct s_143e435a0_32 *v7;
    int32_t v9, v13, v14, v38, v43, v47, v48, v50;
    uint64_t v10, v12, v19, v24, v29, v34, v44, v46;
    uint8_t v11, v45;
    bool v15, v49;
    struct s_143e435a0_33 *v37;
    struct s_143e435a0_34 *v41;
    struct s_1421b9400_0 *v51;
    uint8_t local_30[8];

    v1 = *(uint16_u *)&g_1498d26b8;
    v2 = v1;
    while (v2 != 0) {
        v3 = *(ptr_u *)&g_1498cc2d0;
        v4 = v3 + ((uint64_t)((uint32_t)v2 - 1) << 4);
        v5 = v4 + 2;
        v6 = *(uint16_u *)v5;
        *(uint16_u *)&g_1498d26b8 = v6;
        *(uint16_u *)v5 = 0;
        if (v6 == 0) {
            *(uint16_u *)&g_1498d26ba = 0;
        } else {
            *(uint16_u *)(v3 + ((uint64_t)((uint32_t)v6 - 1) << 4)) = 0;
        }
        sub_145074370(v4);
        v7 = *(ptr_u *)&g_1498d26a0;
        v8 = ((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32;
        v9 = v8;
        v10 = v7->f0x28_64 + (v9 >> 3);
        v11 = atomic_and8(v10, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7)));
        v12 = v7->f0x20_32;
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint16_u *)(v7->f0x0_64 + v7->f0x8_32 * v9) = v12;
            v14 = atomic_cas32((uint64_t)&v7->f0x20_32, (uint32_t)v12, (uint32_t)(((uint32_t)v12 & 0xffff0000) + (uint64_t)v8 + 0x10000));
            v15 = (uint32_t)v12 == v14;
            if ((uint32_t)v12 != v14) {
                v12 = v15 ? v12 : (uint64_t)v14;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, v4);
        }
        v16 = *(uint16_u *)&g_1498d26b8;
        v2 = v16;
    }
    v17 = *(uint16_u *)&g_1498d26a8;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1498cc2d0;
        v19 = (uint64_t)v18 + ((uint64_t)((uint32_t)v17 - 1) << 4) + 2;
        v20 = *(uint16_u *)v19;
        *(uint16_u *)v19 = 0;
        for (;;) {
            if (v20 == 0) break;
            v21 = v18 + ((uint64_t)((uint32_t)v20 - 1) << 4);
            v20 = *(uint16_u *)(v21 + 2);
            *(uint32_u *)v21 = 0;
        }
        *(uint32_u *)&g_1498d26a8 = 0;
    }
    v22 = *(uint16_u *)&g_1498d26ac;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1498cc2d0;
        v24 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 - 1) << 4) + 2;
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = 0;
        for (;;) {
            if (v25 == 0) break;
            v26 = v23 + ((uint64_t)((uint32_t)v25 - 1) << 4);
            v25 = *(uint16_u *)(v26 + 2);
            *(uint32_u *)v26 = 0;
        }
        *(uint32_u *)&g_1498d26ac = 0;
    }
    v27 = *(uint16_u *)&g_1498d26b0;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1498cc2d0;
        v29 = (uint64_t)v28 + ((uint64_t)((uint32_t)v27 - 1) << 4) + 2;
        v30 = *(uint16_u *)v29;
        *(uint16_u *)v29 = 0;
        for (;;) {
            if (v30 == 0) break;
            v31 = v28 + ((uint64_t)((uint32_t)v30 - 1) << 4);
            v30 = *(uint16_u *)(v31 + 2);
            *(uint32_u *)v31 = 0;
        }
        *(uint32_u *)&g_1498d26b0 = 0;
    }
    v32 = *(uint16_u *)&g_1498d26b4;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1498cc2d0;
        v34 = (uint64_t)v33 + ((uint64_t)((uint32_t)v32 - 1) << 4) + 2;
        v35 = *(uint16_u *)v34;
        *(uint16_u *)v34 = 0;
        for (;;) {
            if (v35 == 0) break;
            v36 = v33 + ((uint64_t)((uint32_t)v35 - 1) << 4);
            v35 = *(uint16_u *)(v36 + 2);
            *(uint32_u *)v36 = 0;
        }
        *(uint32_u *)&g_1498d26b4 = 0;
    }
    sub_140054df0(local_30, 0, 0, 0, 0);
    v37 = *(ptr_u *)&g_1498d26a0;
    if (v37->f0xc_32 != 0) {
        v38 = 0;
        do {
            v39 = (void *)v37->f0x0_64;
            if (((v39 == NULL) | !(((uint32_t)*(uint8_t *)(v37->f0x28_64 + ((v38 >> 3) & 0x1fff)) >> (v38 & 7)) & 1)) != 0) goto continue_b37;
            v40 = v39 + (uint16_t)v38 * v37->f0x8_32;
            sub_145074370(v40);
            v41 = *(ptr_u *)&g_1498d26a0;
            v42 = ((uint64_t)v40 - v41->f0x0_64) / v41->f0x8_32;
            v43 = v42;
            v44 = v41->f0x28_64 + (v43 >> 3);
            v45 = atomic_and8(v44, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v42 & 7)));
            v46 = v41->f0x20_32;
            v47 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint16_u *)(v41->f0x0_64 + v41->f0x8_32 * v43) = v46;
                v48 = atomic_cas32((uint64_t)&v41->f0x20_32, (uint32_t)v46, (uint32_t)(((uint32_t)v46 & 0xffff0000) + (uint64_t)v42 + 0x10000));
                v49 = (uint32_t)v46 == v48;
                if ((uint32_t)v46 != v48) {
                    v46 = v49 ? v46 : (uint64_t)v48;
                } else {
                    break;
                }
            }
            if (v41->f0x18_64 != 0) {
                sub_140189080(v41, v40);
            }
        continue_b37:
            v50 = v38 + 1;
            v38 = v50;
        } while (v38 < v37->f0xc_32);
    }
    sub_1450498a0(local_30);
    v51 = *(ptr_u *)&g_1498d26a0;
    if (v51 != NULL) {
        sub_1421b9400(v51);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 56);
    }
    *(uint64_u *)&g_1498d26a0 = 0;
    sub_143e32830();
    sub_143bde340();
    return;
}

void sub_143e43900(void)
{
    sub_140004b40(&g_1498cc238);
    if (*(uint8_t *)&g_1498cc2a4 == 1) {
        sub_143e43940();
        sub_143bdd9f0(*(uint32_u *)&g_1498cc2a0);
    }
    sub_144d9dab0(&g_1498cc238); return;
}

void sub_143e43940(void)
{
    for (;;) {
        if ((uint8_t)sub_143e43960() == 0) break;
        sub_141474e00();
    }
    return;
}

int8_t sub_143e43960(void)
{
    return (*(uint16_u *)&g_1498d26b8 | *(uint16_u *)&g_1498d26b4) != 0;
}

void sub_143e43980(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v5, v6;
    int16_t v2;
    void *v3, *v4;

    v1 = a1;
    while (v1 != 0) {
        v2 = *(uint16_u *)(g_1498d26a8 + ((uint64_t)a2 << 2));
        v3 = (void *)(v2 == 0 ? 0 : ((uint64_t)(uint32_t)((uint64_t)v2 - 1) << 4) + *(uint64_u *)&g_1498cc2d0);
        v4 = v3 + 4;
        v5 = *(uint32_u *)v4;
        v6 = (v5 << 3) & 0x1c000000;
        *(uint32_u *)v4 = (v5 & 0xe3ffffff) | v6;
        sub_144dabe80(v3, (v6 == 0x10000000) ^ 5);
        v1 = v1 - 1;
    }
    return;
}

int32_t sub_143e439f0(void *a1)
{
    uint16_t v1, v4, v10, v11, v12, v17, v18, v19, v24, v25, v26, v32, v33;
    void *v2, *v5, *v13, *v20, *v27;
    uint8_t v3;
    uint32_t v6, v7, v14, v21, v28, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73;
    uint64_t v8, v9, v15, v16, v22, v23, v29, v30, v31, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46,
        v47, v48, v50, v51, v52, v54, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v68, v70, v71,
        v72;
    uint8_t local_118[216];

    v1 = *(uint16_u *)&g_1498d26b0;
    v2 = *(ptr_u *)&g_1498cc2d0;
    *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    v3 = v2 == NULL;
    if ((v3 | (v1 == 0)) == 0) {
        v4 = v1;
        do {
            v5 = v2 + ((uint64_t)((uint32_t)v4 - 1) << 4);
            v6 = *(uint32_u *)(v5 + 4);
            if ((v6 & 0x1c000000) == 0x10000000) {
                v7 = 0;
            } else {
                v7 = (uint32_t)sub_143e42fc0(v6, (uint8_t)(v6 >> 26) & 7);
            }
            v8 = sub_143e42fc0(v6, (uint8_t)(v6 >> 23) & 7);
            v9 = (uint64_t)local_118 + ((uint64_t)((uint32_t)(*(uint64_u *)(v5 + 8) >> 51) & 0xf) << 3) + 128;
            *(uint64_u *)v9 = *(uint64_u *)v9 + (v7 - (uint32_t)v8);
            v10 = *(uint16_u *)(v5 + 2);
            v4 = v10;
        } while (v4 != 0);
    }
    v11 = *(uint16_u *)&g_1498d26b4;
    if (((v11 == 0) | v3) == 0) {
        v12 = v11;
        do {
            v13 = v2 + ((uint64_t)((uint32_t)v12 - 1) << 4);
            v14 = *(uint32_u *)(v13 + 4);
            if ((v14 & 0x1c000000) == 0x10000000) {
                v15 = 0;
            } else {
                v15 = sub_143e42fc0(v14, (uint8_t)(v14 >> 26) & 7);
            }
            v16 = (uint64_t)local_118 + ((uint64_t)((uint32_t)(*(uint64_u *)(v13 + 8) >> 51) & 0xf) << 3) + 128;
            *(uint64_u *)v16 = *(uint64_u *)v16 + (uint32_t)v15;
            v17 = *(uint16_u *)(v13 + 2);
            v12 = v17;
        } while (v12 != 0 && v2 != NULL);
    }
    v18 = *(uint16_u *)&g_1498d26a8;
    if ((v3 | (v18 == 0)) == 0) {
        v19 = v18;
        do {
            v20 = v2 + ((uint64_t)((uint32_t)v19 - 1) << 4);
            v21 = *(uint32_u *)(v20 + 4);
            v22 = sub_143e42fc0(v21, (uint8_t)(v21 >> 23) & 7);
            v23 = (uint64_t)local_118 + ((uint64_t)((uint32_t)(*(uint64_u *)(v20 + 8) >> 51) & 0xf) << 3) + 32;
            *(uint64_u *)v23 = *(uint64_u *)v23 + (uint32_t)v22;
            v24 = *(uint16_u *)(v20 + 2);
            v19 = v24;
        } while (v19 != 0 && v2 != NULL);
    }
    v25 = *(uint16_u *)&g_1498d26ac;
    if ((v3 | (v25 == 0)) == 0) {
        v26 = v25;
        do {
            v27 = v2 + ((uint64_t)((uint32_t)v26 - 1) << 4);
            v28 = *(uint32_u *)(v27 + 4);
            v29 = sub_143e42fc0(v28, (uint8_t)(v28 >> 23) & 7);
            if ((v28 & 0x1c000000) == 0x10000000) {
                v30 = 0;
            } else {
                v30 = sub_143e42fc0(v28, (uint8_t)(v28 >> 26) & 7);
            }
            v31 = (uint64_t)local_118 + ((uint64_t)((uint32_t)(*(uint64_u *)(v27 + 8) >> 51) & 0xf) << 3) + 32;
            *(uint64_u *)v31 = *(uint64_u *)v31 + ((uint32_t)v29 - (uint32_t)v30);
            v32 = *(uint16_u *)(v27 + 2);
            v26 = v32;
        } while (v26 != 0 && v2 != NULL);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)a1;
    v34 = sub_144fd51b0(0);
    v35 = *(uint64_u *)&local_118[128];
    v36 = (v34 < v35 ? 0 : v34 - v35) + *(uint64_u *)&local_118[32];
    v37 = ((uint32_t)((uint8_t)v33 ^ (sub_145097550(0) < v36)) & 1) ^ v33;
    *(uint16_u *)a1 = v37;
    v38 = sub_144fd51b0(1);
    v39 = *(uint64_u *)&local_118[136];
    v40 = (v38 < v39 ? 0 : v38 - v39) + *(uint64_u *)&local_118[40];
    v41 = ((-(int32_t)(sub_145097550(1) < v40) ^ (uint32_t)v33) & 2) ^ v37;
    *(uint16_u *)a1 = v41;
    v42 = sub_144fd51b0(2);
    v43 = *(uint64_u *)&local_118[144];
    v44 = (v42 < v43 ? 0 : v42 - v43) + *(uint64_u *)&local_118[48];
    v45 = ((-(int32_t)(sub_145097550(2) < v44) ^ (uint32_t)v33) & 4) ^ v41;
    *(uint16_u *)a1 = v45;
    v46 = sub_144fd51b0(3);
    v47 = *(uint64_u *)&local_118[152];
    v48 = (v46 < v47 ? 0 : v46 - v47) + *(uint64_u *)&local_118[56];
    v49 = ((-(int32_t)(sub_145097550(3) < v48) ^ (uint32_t)v33) & 8) ^ v45;
    *(uint16_u *)a1 = v49;
    v50 = sub_144fd51b0(4);
    v51 = *(uint64_u *)&local_118[160];
    v52 = (v50 < v51 ? 0 : v50 - v51) + *(uint64_u *)&local_118[64];
    v53 = ((-(int32_t)(sub_145097550(4) < v52) ^ (uint32_t)v33) & 0x10) ^ v49;
    *(uint16_u *)a1 = v53;
    v54 = sub_144fd51b0(5);
    v55 = *(uint64_u *)&local_118[168];
    v56 = (v54 < v55 ? 0 : v54 - v55) + *(uint64_u *)&local_118[72];
    v57 = ((-(int32_t)(sub_145097550(5) < v56) ^ (uint32_t)v33) & 0x20) ^ v53;
    *(uint16_u *)a1 = v57;
    v58 = sub_144fd51b0(6);
    v59 = *(uint64_u *)&local_118[176];
    v60 = (v58 < v59 ? 0 : v58 - v59) + *(uint64_u *)&local_118[80];
    v61 = ((-(int32_t)(sub_145097550(6) < v60) ^ (uint32_t)v33) & 0x40) ^ v57;
    *(uint16_u *)a1 = v61;
    v62 = sub_144fd51b0(7);
    v63 = *(uint64_u *)&local_118[184];
    v64 = (v62 < v63 ? 0 : v62 - v63) + *(uint64_u *)&local_118[88];
    v65 = ((-(int32_t)(sub_145097550(7) < v64) ^ (uint32_t)v33) & 0x80) ^ v61;
    *(uint16_u *)a1 = v65;
    v66 = sub_144fd51b0(8);
    v67 = *(uint64_u *)&local_118[192];
    v68 = (v66 < v67 ? 0 : v66 - v67) + *(uint64_u *)&local_118[96];
    v69 = ((-(int32_t)(sub_145097550(8) < v68) ^ (uint32_t)v33) & 0x100) ^ v65;
    *(uint16_u *)a1 = v69;
    v70 = sub_144fd51b0(9);
    v71 = *(uint64_u *)&local_118[200];
    v72 = (v70 < v71 ? 0 : v70 - v71) + *(uint64_u *)&local_118[104];
    v73 = ((-(int32_t)(sub_145097550(9) < v72) ^ (uint32_t)v33) & 0x200) ^ v69;
    *(uint16_u *)a1 = v73;
    return v73;
}

int8_t sub_143e43ea0(void *a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = *(uint8_t *)(a1 + 14);
    v2 = 1;
    if ((v1 & 0xe) < 6) {
        return v2;
    }
    if ((*(uint8_t *)(a1 + 13) & 0xe) == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_146c392e8 != 0) {
        v3 = (uint32_t)v1 >> 4;
        v2 = ((uint16_t)a2 == 0) | (lshr32(a2, v3) & 1);
    }
    return v2;
}

int32_t sub_143e43ee0(void *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v11;
    void *v6, *v9, *v10, *v13;
    uint8_t v12;

    v1 = *(uint32_u *)&g_1498cc2bc;
    if (v1 != *(uint32_u *)&g_1498cc2b8) {
        v2 = v1;
        v3 = *(uint64_u *)&g_1498cc2c0;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(2, (uint64_t)v4 << 2);
        v5 = *(uint32_u *)&g_1498cc2bc;
        v6 = *(ptr_u *)&g_1498cc2c0;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint16_u *)v9 = *(uint16_u *)v10;
                    *(uint8_t *)(v9 + 2) = *(uint8_t *)(v10 + 2);
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(v6);
            v2 = *(uint32_u *)&g_1498cc2bc;
        }
        *(uint64_u *)&g_1498cc2c0 = v3;
        *(uint32_u *)&g_1498cc2b8 = v4;
    }
    *(uint32_u *)&g_1498cc2bc = v2 + 1;
    if (v3 != 0) {
        v11 = *(uint64_u *)a1;
        v12 = *(uint8_t *)a2;
        v2 = (uint32_t)v2;
        v13 = (void *)(v3 + (v2 << 2));
        *(uint16_u *)v13 = v11 != 0 ? (((uint32_t)v11 - *(uint32_u *)&g_1498cc2c8) >> 4) + 1 : 0;
        *(uint8_t *)(v13 + 2) = v12;
    }
    return v2;
}

void sub_143e43fe0(struct s_143e43fe0_0 *a1, struct s_143e43fe0_0 *a2, uint64_t a3)
{
    struct s_143e43fe0_0 *r15;
    uint64_t rbp;
    uint64_t r9;
    uint64_t v1, v4, v6, v19, v25, v39, v40, v41, v45, v46, v52, v64, v70, v109;
    struct s_143e43fe0_0 *v2, *v15, *v29, *v37, *v80, *v81, *v82, *v88, *v92, *v99, *v107, *v108, *v112,
        *v113;
    int64_t v3, v5, v10, v11, v13, v18, v20, v21, v22, v23, v26, v30;
    void *v7, *v12, *v14, *v24, *v27, *v28, *v47, *v55, *v56, *v60, *v61, *v62, *v66, *v73;
    uint16_t v8, v16, v44, v49, v54, v58, v76, v78, v110;
    uint8_t v9, v17, v31, v32, v34, v42, v43, v48, v51, v53, v57, v63, v65, v69, v75, v77, v83, v84, v89,
        v90, v111;
    uint32_t v33, v35, v36, v38, v50, v59, v67, v68, v71, v72, v74, v79, v86, v87, v93, v94, v95, v96,
        v97, v98, v100, v101, v102, v103, v104, v105, v106;
    bool v85, v91;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v3 << 2);
                    v8 = *(uint16_u *)(v7 - 4);
                    v9 = *(uint8_t *)(v7 - 2);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = (void *)a1 + (v11 << 3);
                            if (*(uint8_t *)(v12 + 10) > *(uint8_t *)(v12 + 6)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            *(uint32_u *)((void *)a1 + (v11 << 2)) = *(uint32_u *)((void *)a1 + (v10 << 2));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v10 == v5) {
                        *(uint32_u *)((void *)a1 + (v5 << 2)) = *(uint32_u *)((void *)a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v13 = (v10 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 2);
                            if (*(uint8_t *)(v14 + 2) <= v9) break;
                            *(uint32_u *)((void *)a1 + (v10 << 2)) = *(uint32_u *)v14;
                            if (v13 < v3) {
                                v10 = v13;
                                break;
                            }
                            v10 = v13;
                        }
                    }
                    *(uint32_u *)((void *)a1 + (v10 << 2)) = ((uint32_t)v9 << 16) | v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v15 = (void *)a2 - 4;
                    v16 = v15->f0x0_16;
                    v17 = *(uint8_t *)((void *)a2 - 2);
                    v15->f0x0_32 = a1->f0x0_32;
                    v18 = (uint64_t)v15 - (uint64_t)a1;
                    v19 = v18 >> 2;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = (void *)a1 + (v23 << 3);
                            if (*(uint8_t *)(v24 + 10) > *(uint8_t *)(v24 + 6)) {
                                v22 = (v23 << 1) + 1;
                            } else {
                                v22 = (v23 << 1) + 2;
                            }
                            *(uint32_u *)((void *)a1 + (v23 << 2)) = *(uint32_u *)((void *)a1 + (v22 << 2));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v18 & 4) == 0 && v22 == v21) {
                        *(uint32_u *)((void *)a1 + (v21 << 2)) = *(uint32_u *)((void *)a1 + (v19 << 2) - 4);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b108;
                    for (;;) {
                        v25 = v22 - 1;
                        v26 = v25 >> 1;
                        v27 = (void *)a1 + (v26 << 2);
                        if (*(uint8_t *)(v27 + 2) <= v17) break;
                        *(uint32_u *)((void *)a1 + (v22 << 2)) = *(uint32_u *)v27;
                        if (v25 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v26;
                    }
                continue_b108:
                    *(uint32_u *)((void *)a1 + (v22 << 2)) = ((uint32_t)v17 << 16) | v16;
                    if (v18 <= 4) {
                        return;
                    }
                    a2 = v15;
                }
            }
            v28 = (void *)a2 - 4;
            v29 = (void *)a1 + (v3 << 2);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 2;
            if (v30 < 41) {
                v31 = v29->f0x2_8;
                if (v31 <= a1->f0x2_8) {
                    v32 = v31;
                } else {
                    v33 = ((uint32_t)v31 << 16) | v29->f0x0_16;
                    a1->f0x0_32 = v33;
                    v29->f0x0_32 = a1->f0x0_32;
                    v32 = v29->f0x2_8;
                }
                v34 = *(uint8_t *)((void *)a2 - 2);
                if (v34 <= v32) {
                    r15 = v29;
                    goto L_b29;
                }
                v35 = *(uint16_u *)v28;
                v36 = ((uint32_t)v34 << 16) | v35;
                *(uint32_u *)v28 = v29->f0x0_32;
                v29->f0x0_32 = v36;
                if (v34 <= a1->f0x2_8) {
                    r15 = v29;
                    goto L_b29;
                }
                v37 = a1;
                v38 = v36;
            } else {
                v39 = v30 + 1;
                v40 = v39 >> 3;
                v41 = v40 << 2;
                v37 = (void *)a1 + v41;
                v42 = v37->f0x2_8;
                if (v42 <= a1->f0x2_8) {
                    v43 = v42;
                } else {
                    v44 = v37->f0x0_16;
                    v37->f0x0_32 = a1->f0x0_32;
                    a1->f0x0_32 = ((uint32_t)v42 << 16) | v44;
                    v43 = v37->f0x2_8;
                }
                v45 = v40 << 1;
                v46 = v39 & 0xfffffffffffffff8;
                v47 = (void *)a1 + v46;
                v48 = *(uint8_t *)(v47 + 2);
                if (v48 > v43) {
                    v49 = *(uint16_u *)v47;
                    *(uint32_u *)v47 = v37->f0x0_32;
                    v50 = ((uint32_t)v48 << 16) | v49;
                    v37->f0x0_32 = v50;
                    if (v48 <= a1->f0x2_8) {
                        r15 = (struct s_143e43fe0_0 *)(uint64_t)v49;
                    } else {
                        v37->f0x0_32 = a1->f0x0_32;
                        a1->f0x0_32 = v50;
                        r15 = (struct s_143e43fe0_0 *)(uint64_t)v49;
                    }
                }
                v52 = -v40;
                v51 = v29->f0x2_8;
                if (v51 <= *(uint8_t *)((void *)v29 - v41 + 2)) {
                    v53 = v51;
                } else {
                    v54 = v29->f0x0_16;
                    v55 = (void *)v29 + (v52 << 2);
                    v29->f0x0_32 = *(uint32_u *)v55;
                    *(uint32_u *)v55 = ((uint32_t)v51 << 16) | v54;
                    v53 = v29->f0x2_8;
                }
                v56 = (void *)v29 + v41;
                v57 = *(uint8_t *)(v56 + 2);
                if (v57 > v53) {
                    v58 = *(uint16_u *)v56;
                    *(uint32_u *)v56 = v29->f0x0_32;
                    v59 = ((uint32_t)v57 << 16) | v58;
                    v29->f0x0_32 = v59;
                    v60 = (void *)v29 + (v52 << 2);
                    if (v57 <= *(uint8_t *)(v60 + 2)) {
                        v53 = v58;
                    } else {
                        *(uint32_u *)v60 = v59;
                        v29->f0x0_32 = *(uint32_u *)v60;
                        v53 = v58;
                    }
                }
                v61 = v28 + (v52 << 2);
                v62 = v61 + 2;
                v63 = *(uint8_t *)v62;
                v64 = -v45;
                if (v63 <= *(uint8_t *)(v28 - v46 + 2)) {
                    v65 = v63;
                } else {
                    v66 = v28 + (v64 << 2);
                    v67 = *(uint32_u *)v66;
                    v68 = ((uint32_t)v63 << 16) | *(uint16_u *)v61;
                    *(uint32_u *)v61 = v67;
                    *(uint32_u *)v66 = v68;
                    v65 = *(uint8_t *)v62;
                }
                v69 = *(uint8_t *)((void *)a2 - 2);
                if (v69 <= v65) {
                    v70 = v69;
                } else {
                    v71 = *(uint16_u *)v28;
                    *(uint32_u *)v28 = *(uint32_u *)v61;
                    v72 = ((uint32_t)v69 << 16) | v71;
                    *(uint32_u *)v61 = v72;
                    v73 = v28 + (v64 << 2);
                    if (v69 <= *(uint8_t *)(v73 + 2)) {
                        v70 = v69;
                    } else {
                        v74 = *(uint32_u *)v73;
                        *(uint32_u *)v61 = v74;
                        *(uint32_u *)v73 = v72;
                        v70 = v74;
                    }
                }
                v75 = v29->f0x2_8;
                if (v75 <= v37->f0x2_8) {
                    rbp = (v70 & 0xffffffffffffff00) | v75;
                } else {
                    v76 = v29->f0x0_16;
                    v29->f0x0_32 = v37->f0x0_32;
                    v37->f0x0_32 = ((uint32_t)v75 << 16) | v76;
                    rbp = ((uint64_t)v76 & 0xffffffffffffff00) | v29->f0x2_8;
                }
                v77 = *(uint8_t *)v62;
                if (v77 <= (uint8_t)rbp) {
                    r15 = v29;
                    goto L_b29;
                }
                v78 = *(uint16_u *)v61;
                *(uint32_u *)v61 = v29->f0x0_32;
                v79 = ((uint32_t)v77 << 16) | v78;
                v29->f0x0_32 = v79;
                if (v77 <= v37->f0x2_8) {
                    r15 = v29;
                    rbp = v78;
                    goto L_b29;
                }
                v38 = v79;
                rbp = v78;
            }
            v29->f0x0_32 = v37->f0x0_32;
            v37->f0x0_32 = v38;
            r15 = v29;
        L_b29:
            while ((uint64_t)r15 > (uint64_t)a1) {
                if (r15->f0x2_8 != *(uint8_t *)((void *)r15 - 2)) break;
                r15 = (void *)r15 - 4;
            }
            v80 = (void *)v29 + 4;
            while ((uint64_t)v80 < (uint64_t)a2) {
                if (r15->f0x2_8 != v80->f0x2_8) break;
                v80 = (void *)v80 + 4;
            }
            v81 = v80;
            v82 = r15;
            for (;;) {
                if ((uint64_t)v80 < (uint64_t)a2) {
                    v83 = r15->f0x2_8;
                    v84 = v80->f0x2_8;
                    v85 = v83 < v84;
                    if (v83 <= v84) {
                        if (v85) goto L_b42;
                        if (v80 != v81) {
                            v87 = (uint32_t)v81->f0x2_8 << 16;
                            v86 = v81->f0x0_16;
                            v81->f0x0_32 = v80->f0x0_32;
                            v80->f0x0_32 = v87 | v86;
                        }
                        v81 = (void *)v81 + 4;
                    }
                    v80 = (void *)v80 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v82 <= (uint64_t)a1) {
                    v88 = v82;
                } else {
                    do {
                        v89 = r15->f0x2_8;
                        v88 = (void *)v82 - 4;
                        v90 = *(uint8_t *)((void *)v82 - 2);
                        v91 = v90 < v89;
                        if (v90 <= v89) {
                            if (v91) {
                                v88 = v82;
                                goto L_b52;
                            }
                            v92 = (void *)r15 - 4;
                            if (v82 == r15) {
                                r15 = v92;
                            } else {
                                v93 = v92->f0x0_16;
                                v94 = (uint32_t)*(uint8_t *)((void *)r15 - 2) << 16;
                                v92->f0x0_32 = v88->f0x0_32;
                                v88->f0x0_32 = v94 | v93;
                                r15 = v92;
                            }
                        }
                        v82 = v88;
                    } while ((uint64_t)v82 > (uint64_t)a1);
                }
            L_b52:
                if (v80 == a2 && v88 == a1) break;
                if (!(v88 == a1)) {
                    v82 = (void *)v88 - 4;
                    if (v80 == a2) {
                        v99 = (void *)r15 - 4;
                        if (v88 == r15) {
                            v100 = ((uint32_t)*(uint8_t *)((void *)r15 - 2) << 16) | v99->f0x0_16;
                        } else {
                            v101 = v82->f0x0_16;
                            v102 = v99->f0x0_32;
                            v103 = (uint32_t)*(uint8_t *)((void *)v88 - 2) << 16;
                            v82->f0x0_32 = v102;
                            v104 = v103 | v101;
                            v99->f0x0_32 = v104;
                            v100 = v104;
                            rbp = v102;
                        }
                        v81 = (void *)v81 - 4;
                        v99->f0x0_32 = v81->f0x0_32;
                        v81->f0x0_32 = v100;
                        r15 = v99;
                    } else {
                        v105 = v80->f0x0_16;
                        v106 = (uint32_t)v80->f0x2_8 << 16;
                        v80->f0x0_32 = v82->f0x0_32;
                        v82->f0x0_32 = v106 | v105;
                        v80 = (void *)v80 + 4;
                    }
                } else {
                    if (v81 != v80) {
                        v95 = r15->f0x0_16;
                        v96 = (uint32_t)r15->f0x2_8 << 16;
                        r15->f0x0_32 = v81->f0x0_32;
                        v81->f0x0_32 = v96 | v95;
                    }
                    v97 = r15->f0x0_16;
                    v98 = (uint32_t)r15->f0x2_8 << 16;
                    r15->f0x0_32 = v80->f0x0_32;
                    v80->f0x0_32 = v98 | v97;
                    v80 = (void *)v80 + 4;
                    r15 = (void *)r15 + 4;
                    v81 = (void *)v81 + 4;
                    v82 = v88;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)r15 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v81)), 0)) {
                sub_143e43fe0(v81, a2, a3);
                v2 = r15;
                a2 = r15;
                v81 = a1;
            } else {
                sub_143e43fe0(a1, r15, a3);
                v2 = a2;
                a1 = v81;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            r9 = __clobbered_r9;
        } while ((int64_t)v1 > 128);
        a1 = v81;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x4_16 == a2) {
        return;
    }
    v107 = a1;
    v108 = (void *)a1 + 4;
    v109 = 0;
    for (;;) {
        v110 = v107->f0x4_16;
        v111 = v107->f0x6_8;
        if (v111 <= a1->f0x2_8) {
            if (v111 <= *(uint8_t *)((void *)v108 - 2)) {
                v112 = v108;
            } else {
                v113 = v108;
                for (;;) {
                    v112 = (void *)v113 - 4;
                    v113->f0x0_32 = v112->f0x0_32;
                    if (v111 > *(uint8_t *)((void *)v113 - 6)) {
                        v113 = v112;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove((void *)a1 + 4, a1, (v109 << 2) + 4);
            v112 = a1;
        }
        v112->f0x0_32 = ((uint32_t)v111 << 16) | v110;
        if ((void *)&v108->f0x4_16 != a2) {
            v107 = v108;
            v108 = (void *)v108 + 4;
            v109 = v109 + 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143e44630(struct s_143e44630_0 *a1)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v6, v7;
    struct s_143e44630_32 *v3;
    float v4, v8;

    v1 = *(uint32_u *)&g_1498cc2bc;
    if (v1 < 2) {
        v2 = a1->f0x4_32;
    } else {
        v3 = *(ptr_u *)&g_1498cc2c0;
        v4 = f32_round_floor(as_f32((uint32_t)sub_143e43230(v3->f0x2_8)));
        v5 = a1->f0x0_32 - 2;
        v6 = 1;
        v7 = a1->f0x4_32;
        for (;;) {
            v8 = as_f32((uint32_t)sub_143e43230(*(uint8_t *)((void *)v3 + (v6 << 2) + 2)));
            if (!(v4 > v8)) {
                v2 = (uint32_t)v7;
            } else {
                v2 = (uint32_t)(v7 + 1);
                *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v7 << 2) + 8) = v6;
                if ((uint32_t)v7 == v5) break;
                v4 = f32_round_floor(v8);
                v7 = v2;
            }
            v6 = v6 + 1;
            if (v1 == v6) break;
        }
    }
    v9 = v2 + 1;
    a1->f0x4_32 = v9;
    *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 2) + 8) = v1;
    return ((uint64_t (*)(FD_ANYARGS))sub_143e453f0)(v9);
}

void sub_143e446e0(void)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6, v7;
    int64_t v8;
    uint64_t local_20;

    if (*(uint8_t *)&g_1498cc2a6 != 1) {
        v1 = 0;
    } else {
        v2 = sub_143e453e0();
        v3 = v2 - sub_145097540(10);
        if ((int64_t)v3 < 0) {
            v4 = (float)(int64_t)(((uint32_t)v3 & 1) | (v3 >> 1));
            v5 = v4 + v4;
        } else {
            v5 = (float)(int64_t)v3;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_1498cc300 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498cc300);
            if (*(uint32_u *)&g_1498cc300 == -1) {
                sub_144daa2b0(&g_1498cc2f8);
                sub_1455db934(&g_1498cc300);
            }
        }
        if (*(uint64_u *)&g_1498cc298 == 0 || *(uint8_t *)&g_146c392e8 == 4) {
            QueryPerformanceCounter(&local_20);
            *(uint64_u *)&g_1498cc2f8 = local_20;
        }
        QueryPerformanceCounter(&local_20);
        v6 = (float)(int64_t)(local_20 - *(uint64_u *)&g_1498cc2f8) * *(float_u *)&g_149e4f5c0;
        v7 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v5 + -1.0f, 1.0f);
        v8 = f32_to_i64_trunc(v7);
        v1 = (f32_to_i64_trunc(v7 - 9.223372e18f) & (v8 >> 63)) | v8;
    }
    *(uint64_u *)&g_1498cc298 = v1;
    return;
}

void sub_143e44840(struct s_143e449c0_1 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12, v14, v16;
    uint64_t v2, v3, v4, v5, v8, v11, v13, v15;
    uint32_t local_5c;
    uint8_t local_58[32];

    local_5c = 4;
    if ((uint8_t)sub_143e449c0(&local_5c, a1) == 0) {
        if ((uint8_t)sub_143e44a00(&local_5c, a1) == 0) {
            return;
        }
    }
    v1 = local_5c;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_143e44a50(local_58, a1, v1);
    v2 = sub_14067e510();
    v3 = sub_14067e520();
    v4 = v2 - (v3 + *(uint64_u *)&g_1498cc298);
    v5 = sub_143e44d20(v1, a1);
    v6 = v5;
    v7 = (uint32_t)sub_143e44d30(v1, a1);
    v8 = sub_143e44d50(local_58, v4, v1, (uint32_t)v5, v7);
    if (__builtin_expect(!!((uint32_t)v8 != v7), 0)) {
        v9 = v8;
    } else if ((uint8_t)sub_143e449c0(&local_5c, a1) == 0) {
        v9 = v7;
    } else {
        for (;;) {
            v10 = local_5c;
            v11 = sub_143e44d20(v10, a1);
            v6 = v11;
            v12 = (uint32_t)sub_143e44d30(v10, a1);
            v13 = sub_143e44d50(local_58, v4, v10, (uint32_t)v11, v12);
            if ((uint32_t)v13 != v12) break;
            if ((uint8_t)sub_143e449c0(&local_5c, a1) == 0) {
                v9 = v12;
                goto L_b9;
            }
        }
        v9 = v13;
    }
L_b9:
    if (v9 != v6) {
        return;
    }
    for (;;) {
        if ((uint8_t)sub_143e44a00(&local_5c, a1) == 0) {
            return;
        }
        v14 = local_5c;
        v15 = sub_143e44d20(v14, a1);
        v16 = (uint32_t)sub_143e44d30(v14, a1);
        if ((uint32_t)sub_143e44d50(local_58, v4, v14, (uint32_t)v15, v16) != (uint32_t)v15) {
            return;
        }
    }
}

int32_t sub_143e449c0(void *a1, struct s_143e449c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143e452d0(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 4;
    } else {
        v2 = (uint32_t)sub_143e45170(*(uint8_t *)&g_146c392e8, a2->f0x4_32);
        v1 = (uint32_t)v1;
    }
    *(uint32_u *)a1 = v2;
    return v1;
}

int8_t sub_143e44a00(void *a1, struct s_143e44a00_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    bool v4;

    if ((uint8_t)sub_143e45190(a2) == 0) {
        v1 = 4;
        v2 = 0;
    } else {
        v3 = sub_143e45170(*(uint8_t *)&g_146c392e8, a2->f0x4_32);
        v4 = (uint32_t)v3 != 0;
        v1 = v4 ? (uint32_t)v3 - 1 : 4;
        v2 = v4;
    }
    *(uint32_u *)a1 = v1;
    return v2;
}

void sub_143e44a50(void *a1, struct s_143e44d30_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v13, v14, v17, v18, v25, v26, v29, v30, v37, v38, v41, v42;
    uint64_t v3, v4, v7, v10, v15, v16, v19, v22, v27, v28, v31, v34, v39, v40, v43, v46;
    uint16_t v8, v20, v32, v44;
    void *v9, *v11, *v12, *v21, *v23, *v24, *v33, *v35, *v36, *v45, *v47, *v48;
    uint32_t local_58;
    uint8_t local_54[20];

    *(uint32_u *)local_54 = 4;
    local_58 = 4;
    *(uint64_u *)&local_54[12] = a3;
    if ((uint8_t)sub_143e45110(0, local_54, &local_58, a2) != 0) {
        v1 = *(uint32_u *)local_54;
        v2 = local_58;
        if (v1 < v2) {
            v3 = v1;
            do {
                if (v3 == *(uint64_u *)&local_54[12]) goto continue_b6;
                v4 = sub_143e44d20((uint32_t)v3, a2);
                v5 = (uint32_t)sub_143e44d30((uint32_t)v3, a2);
                v6 = v5 - (uint32_t)v4;
                if (v5 <= (uint32_t)v4) goto continue_b6;
                v7 = (uint32_t)v4;
                do {
                    v8 = *(uint16_u *)(*(uint64_u *)&g_1498cc2c0 + (v7 << 2));
                    v9 = (void *)(v8 != 0 ? ((uint64_t)(uint32_t)((uint64_t)v8 + 0xffffffff) << 4) + *(uint64_u *)&g_1498cc2c8 : 0);
                    v10 = sub_143e42ff0(v9, 0);
                    v11 = a1 + (v3 << 3);
                    *(uint64_u *)v11 = *(uint64_u *)v11 + v10;
                    v12 = v9 + 14;
                    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf1;
                    v7 = v7 + 1;
                    v6 = v6 - 1;
                } while (v6 != 0);
            continue_b6:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
    }
    if ((uint8_t)sub_143e45110(1, local_54, &local_58, a2) != 0) {
        v13 = local_58;
        v14 = *(uint32_u *)local_54;
        *(uint64_u *)&local_54[4] = v13;
        if (v14 < v13) {
            v15 = v14;
            do {
                if (v15 == *(uint64_u *)&local_54[12]) goto continue_b14;
                v16 = sub_143e44d20((uint32_t)v15, a2);
                v17 = (uint32_t)sub_143e44d30((uint32_t)v15, a2);
                v18 = v17 - (uint32_t)v16;
                if (v17 <= (uint32_t)v16) goto continue_b14;
                v19 = (uint32_t)v16;
                do {
                    v20 = *(uint16_u *)(*(uint64_u *)&g_1498cc2c0 + (v19 << 2));
                    v21 = (void *)(v20 == 0 ? 0 : ((uint64_t)(uint32_t)((uint64_t)v20 + 0xffffffff) << 4) + *(uint64_u *)&g_1498cc2c8);
                    v22 = sub_143e42ff0(v21, 1);
                    v23 = a1 + (v15 << 3);
                    *(uint64_u *)v23 = *(uint64_u *)v23 + v22;
                    v24 = v21 + 14;
                    *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xf1) | 2;
                    v19 = v19 + 1;
                    v18 = v18 - 1;
                } while (v18 != 0);
            continue_b14:
                v15 = v15 + 1;
            } while (v15 != *(uint64_u *)&local_54[4]);
        }
    }
    if ((uint8_t)sub_143e45110(2, local_54, &local_58, a2) != 0) {
        v25 = local_58;
        v26 = *(uint32_u *)local_54;
        *(uint64_u *)&local_54[4] = v25;
        if (v26 < v25) {
            v27 = v26;
            do {
                if (v27 == *(uint64_u *)&local_54[12]) goto continue_b22;
                v28 = sub_143e44d20((uint32_t)v27, a2);
                v29 = (uint32_t)sub_143e44d30((uint32_t)v27, a2);
                v30 = v29 - (uint32_t)v28;
                if (v29 <= (uint32_t)v28) goto continue_b22;
                v31 = (uint32_t)v28;
                do {
                    v32 = *(uint16_u *)(*(uint64_u *)&g_1498cc2c0 + (v31 << 2));
                    v33 = (void *)(v32 == 0 ? 0 : ((uint64_t)(uint32_t)((uint64_t)v32 + 0xffffffff) << 4) + *(uint64_u *)&g_1498cc2c8);
                    v34 = sub_143e42ff0(v33, 2);
                    v35 = a1 + (v27 << 3);
                    *(uint64_u *)v35 = *(uint64_u *)v35 + v34;
                    v36 = v33 + 14;
                    *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xf1) | 4;
                    v31 = v31 + 1;
                    v30 = v30 - 1;
                } while (v30 != 0);
            continue_b22:
                v27 = v27 + 1;
            } while (v27 != *(uint64_u *)&local_54[4]);
        }
    }
    if ((uint8_t)sub_143e45110(3, local_54, &local_58, a2) == 0) {
        return;
    }
    v37 = local_58;
    v38 = *(uint32_u *)local_54;
    *(uint64_u *)&local_54[4] = v37;
    if (v38 >= v37) {
        return;
    }
    v39 = v38;
    do {
        if (v39 == *(uint64_u *)&local_54[12]) goto continue_b30;
        v40 = sub_143e44d20((uint32_t)v39, a2);
        v41 = (uint32_t)sub_143e44d30((uint32_t)v39, a2);
        v42 = v41 - (uint32_t)v40;
        if (v41 <= (uint32_t)v40) goto continue_b30;
        v43 = (uint32_t)v40;
        do {
            v44 = *(uint16_u *)(*(uint64_u *)&g_1498cc2c0 + (v43 << 2));
            v45 = (void *)(v44 == 0 ? 0 : ((uint64_t)(uint32_t)((uint64_t)v44 + 0xffffffff) << 4) + *(uint64_u *)&g_1498cc2c8);
            v46 = sub_143e42ff0(v45, 3);
            v47 = a1 + (v39 << 3);
            *(uint64_u *)v47 = *(uint64_u *)v47 + v46;
            v48 = v45 + 14;
            *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xf1) | 6;
            v43 = v43 + 1;
            v42 = v42 - 1;
        } while (v42 != 0);
    continue_b30:
        v39 = v39 + 1;
    } while (v39 != *(uint64_u *)&local_54[4]);
    return;
}

int32_t sub_143e44d20(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return *(uint32_u *)(a2 + ((uint64_t)(a1 - 1) << 2) + 8);
}

int32_t sub_143e44d30(uint32_t a1, struct s_143e44d30_1 *a2)
{
    return *(uint32_u *)(a2->f0x4_32 != a1 ? (uint64_t)a2 + ((uint64_t)a1 << 2) + 8 : (uint64_t)&g_1498cc2bc);
}

int32_t sub_143e44d50(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v6, v9, v10, v11, v12, v13, v15, v19, v23, v26, v37, v38, v39, v40, v41;
    uint32_t v2, v3, v8, v31, v46, v47;
    void *v4, *v17, *v22, *v25, *v28, *v29, *v33, *v42, *v43, *v44;
    uint128_t v5;
    int64_t v7, v20, v21, v24;
    uint8_t v14, v18, v27, v30, v34, v35, v36, v45;
    uint16_t v16, v32;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a3;
    v2 = a5;
    v3 = a4;
    local_7c = a3;
    v4 = a1 + (v1 << 3);
    *(uint64_u *)v4 = 0;
    local_58 = (uint64_t)a1;
    local_60 = v1;
    v5 = v_add64x2(*(uint128_u *)a1, *(uint128_u *)(a1 + 16));
    v6 = v_add64x2(v5, v_shuffle32x4(v5, v5, 2, 3, 2, 3));
    v7 = a2 - v6;
    if (v7 > -1) {
        v8 = v2;
    } else {
        *(uint64_u *)local_50 = 0;
        v9 = sub_143e45000(local_50, v6 - a2, a4, v2);
        v10 = *(uint64_u *)local_50;
        *(uint64_u *)v4 = *(uint64_u *)v4 + v10;
        v8 = v9;
        v7 = v7 - v10;
    }
    v11 = sub_143e450e0();
    v12 = (uint32_t)v11;
    v13 = sub_143e450f0();
    local_80 = a4;
    *(uint64_u *)local_78 = v13;
    if (v8 > a4) {
        local_68 = v12;
        v14 = (uint8_t)((uint32_t)v11 << 1) & 0xe;
        *(uint32_u *)&local_50[12] = (uint32_t)v13 << 1;
        *(uint32_u *)local_70 = (uint8_t)v11;
        do {
            v15 = v3;
            v16 = *(uint16_u *)(*(uint64_u *)&g_1498cc2c0 + (v15 << 2));
            v17 = (void *)(v16 == 0 ? 0 : ((uint64_t)(uint32_t)((uint64_t)v16 + 0xffffffff) << 4) + *(uint64_u *)&g_1498cc2c8);
            v18 = (*(uint8_t *)(v17 + 13) >> 1) & 7;
            if (v18 < (uint8_t)v12) {
                v19 = v18;
            } else {
                v19 = *(uint32_u *)local_70;
            }
            v20 = sub_143e42ff0(v17, v19);
            *(uint64_u *)local_50 = 0;
            v21 = v20 - v7;
            if (v20 <= v7) {
                v22 = (void *)local_58;
                v23 = local_60;
                v24 = 0;
            } else {
                v8 = (uint32_t)sub_143e45000(local_50, v21, v3, v8);
                v24 = *(uint64_u *)local_50;
                v22 = (void *)local_58;
                v23 = local_60;
                v25 = v22 + (v23 << 3);
                *(uint64_u *)v25 = *(uint64_u *)v25 + v24;
                v7 = v7 - v24;
            }
            if (v3 >= v8) {
                v12 = local_68;
                if (v24 <= v7) continue;
                if (v3 > local_80) {
                    v26 = local_80;
                    v27 = *(uint8_t *)local_78;
                    v28 = *(ptr_u *)&g_1498cc2c0;
                    v29 = *(ptr_u *)&g_1498cc2c8;
                    *(uint64_u *)local_70 = v26;
                    *(uint32_u *)&local_50[8] = v27;
                    v30 = v12;
                    v31 = v27;
                    do {
                        v32 = *(uint16_u *)(v28 + (v15 << 2) - 4);
                        v33 = (void *)(v32 == 0 ? 0 : ((uint64_t)(uint32_t)((uint64_t)v32 + 0xffffffff) << 4) + (uint64_t)v29);
                        v34 = (*(uint8_t *)(v33 + 13) >> 1) & 7;
                        v35 = v34 < v30 ? (uint32_t)v34 : (uint32_t)(uint8_t)v12;
                        v36 = v34 >= *(uint8_t *)local_78 ? v31 : (uint32_t)v34;
                        if (v35 != v36) {
                            v37 = ((uint64_t (*)(FD_ANYARGS))sub_143e42ff0)(v33, v35, 255);
                            v38 = v7 + v37;
                            v39 = v24 - v37;
                            v40 = local_58 + (local_60 << 3);
                            *(uint64_u *)v40 = *(uint64_u *)v40 - v37;
                            v41 = sub_143e42ff0(v33, v36);
                            v42 = v33 + 14;
                            v26 = *(uint64_u *)local_70;
                            *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xf1) | *(uint8_t *)&local_50[12];
                            *(uint64_u *)v40 = *(uint64_u *)v40 + v41;
                            v24 = v39 + v41;
                            v7 = v38 - v41;
                            v28 = *(ptr_u *)&g_1498cc2c0;
                            v29 = *(ptr_u *)&g_1498cc2c8;
                            v30 = local_68;
                            v31 = *(uint32_u *)&local_50[8];
                        }
                        v15 = v15 - 1;
                    } while (v15 > v26 && v24 > v7);
                    v3 = v15;
                }
                v8 = v3;
                goto L_b23;
            }
            v43 = v22 + (v23 << 3);
            *(uint64_u *)v43 = *(uint64_u *)v43 + v20;
            v12 = local_68;
            v44 = v17 + 14;
            *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xf1) | v14;
            v3 = v3 + 1;
            v7 = v7 - v20;
        } while (v3 < v8);
    }
L_b23:
    if (v8 <= local_80) {
        v45 = *(uint64_u *)local_78;
        v46 = local_7c;
    } else {
        v47 = local_7c;
        v45 = *(uint64_u *)local_78;
        if (v3 < a5) {
            return v3;
        }
        v46 = v47 + 1;
    }
    *(uint32_u *)(g_1498cc2a8 + ((uint64_t)v45 << 2)) = v46;
    return v3;
}

int32_t sub_143e45000(void *a1, int64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v8, v9;
    uint8_t v4, v7;
    uint16_t v5;
    void *v6, *v10;

    v1 = a4;
    if (a2 == 0) {
        return v1;
    }
    v2 = sub_143e450f0();
    if (((a4 <= a3) | (a2 < 0)) != 0) {
        v3 = 0;
    } else {
        v4 = (uint32_t)v2 << 1;
        v3 = 0;
        do {
            v5 = *(uint16_u *)(*(uint64_u *)&g_1498cc2c0 + (v1 << 2) - 4);
            v6 = (void *)(v5 != 0 ? ((uint64_t)(uint32_t)((uint64_t)v5 - 1) << 4) + *(uint64_u *)&g_1498cc2c8 : 0);
            v7 = (*(uint8_t *)(v6 + 13) >> 1) & 7;
            if (v7 < (uint8_t)v2) {
                v8 = v7;
            } else {
                v8 = (uint8_t)v2;
            }
            v1 = v1 - 1;
            v9 = sub_143e42ff0(v6, v8);
            v10 = v6 + 14;
            v3 = v3 + v9;
            *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xf1) | v4;
        } while ((int64_t)-v3 <= a2 && v1 > a3);
    }
    *(uint64_u *)a1 = *(uint64_u *)a1 + v3;
    return v1;
}

int32_t sub_143e450e0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_146c392e8;
    return v1 + (uint32_t)(v1 == 0);
}

int32_t sub_143e450f0(void)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_146c392e8;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    return v2 < 2 ? (uint32_t)v2 : 2;
}

int32_t sub_143e45110(uint8_t a1, void *a2, void *a3, struct s_143e45110_3 *a4)
{
    uint32_t v1, v2;

    *(uint32_u *)a2 = (uint32_t)sub_143e45150(a1);
    v1 = (uint32_t)sub_143e45170(a1, a4->f0x4_32);
    *(uint32_u *)a3 = v1;
    v2 = *(uint32_u *)a2;
    *(uint32_u *)a3 = v2 == 4 ? v2 : v1;
    return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v2 != 4);
}

int32_t sub_143e45150(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1498cc2a8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_143e45170(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a1 == 0) {
        v1 = a2;
    } else {
        v2 = *(uint32_u *)(g_1498cc2a8 + ((uint64_t)(uint8_t)(a1 - 1) << 2));
        v1 = v2 < a2 ? v2 : a2;
    }
    return v1;
}

int32_t sub_143e45190(struct s_143e45190_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v6, v13;
    int32_t v2, v4, v5, v8, v9, v10, v12, v14, v15, v16, v18;
    uint8_t v3, v7, v11, v17;
    uint32_t local_38;
    uint32_t local_34;

    v1 = sub_143e452c0(a1->f0x4_32);
    *(uint8_t *)&g_146c392e8 = 4;
    local_34 = 4;
    local_38 = 4;
    if ((uint8_t)sub_143e45110(3, &local_34, &local_38, a1) == 0) {
        v2 = 0;
        v3 = 4;
    } else {
        v4 = local_38;
        v5 = local_34;
        v2 = v4 - v5;
        v3 = (v4 == v5) + 3;
    }
    v6 = sub_143e45110(2, &local_34, &local_38, a1);
    v7 = 1;
    if ((uint8_t)v6 != 0) {
        v8 = local_38;
        v9 = local_34;
        v10 = v8 - v9;
        if (v10 <= (uint32_t)v1) {
            v11 = (v8 != v9) & (v10 > v2);
            v3 = v11 == 0 ? (uint32_t)v3 : 2;
            v2 = v11 != 0 ? v10 : v2;
        } else {
            *(uint8_t *)&g_146c392e8 = 2;
            v7 = 0;
        }
    }
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_143e45110(1, &local_34, &local_38, a1) == 0) {
        v13 = (uint64_t)&local_38;
    } else {
        v14 = local_38;
        v15 = local_34;
        v13 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        v16 = v14 - v15;
        if (__builtin_expect(!!(v16 > (uint32_t)v1), 0)) {
            v17 = 1;
            *(uint8_t *)&g_146c392e8 = v17;
            return v13;
        }
        v18 = v3;
        v3 = v14 == v15 ? v18 : (v16 <= v2 ? v18 : 1);
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return v12;
    }
    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(v3 != 4);
    v17 = v3 == 4 ? 0 : (uint32_t)v3;
    *(uint8_t *)&g_146c392e8 = v17;
    return v13;
}

int32_t sub_143e452c0(uint32_t a1)
{
    return a1 >> 2;
}

int8_t sub_143e452d0(struct s_143e452d0_0 *a1)
{
    uint64_t v1, v2, v10;
    uint8_t v3, v4;
    uint32_t v5, v6, v7, v8, v9, v11;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_143e452c0(a1->f0x4_32);
    *(uint8_t *)&g_146c392e8 = 4;
    local_2c = 4;
    local_30 = 4;
    v2 = sub_143e45110(0, &local_2c, &local_30, a1);
    v3 = 4;
    if ((uint8_t)v2 == 0) {
        v4 = 4;
        v5 = 0;
    } else {
        v6 = local_30;
        v7 = local_2c;
        v8 = v6 - v7;
        if (!(v8 <= (uint32_t)v1)) {
            *(uint8_t *)&g_146c392e8 = 1;
            v4 = 1;
            v5 = 0;
        } else {
            v4 = 4;
            v5 = v8;
            v3 = (uint64_t)(v6 == v7) * 3 + 1;
        }
    }
    if ((uint8_t)sub_143e45110(1, &local_2c, &local_30, a1) != 0) {
        v9 = local_30 - local_2c;
        if (v9 <= (uint32_t)v1) {
            v3 = v9 <= v5 ? (uint32_t)v3 : 2;
            v5 = v9 > v5 ? v9 : v5;
        } else {
            *(uint8_t *)&g_146c392e8 = 2;
            v4 = 2;
        }
    }
    v10 = sub_143e45110(2, &local_2c, &local_30, a1);
    if ((uint8_t)v10 != 0) {
        v11 = local_30 - local_2c;
        if (v11 > (uint32_t)v1) {
            *(uint8_t *)&g_146c392e8 = 3;
            return 1;
        }
        v10 = v11;
        v3 = v11 <= v5 ? (uint32_t)v3 : 3;
    }
    if (v4 != 4) {
        return 1;
    }
    *(uint8_t *)&g_146c392e8 = v3;
    return v3 != 4;
}

uint64_t sub_143e453e0(void)
{
    return sub_14067e510();
}

void sub_143e453f0(uint32_t a1)
{
    if (*(uint32_u *)&g_1498cc2a8 >= a1) {
        *(uint32_u *)&g_1498cc2a8 = 4;
    }
    if (*(uint32_u *)&g_1498cc2ac >= a1) {
        *(uint32_u *)&g_1498cc2ac = 4;
    }
    if (*(uint32_u *)&g_1498cc2b0 >= a1) {
        *(uint32_u *)&g_1498cc2b0 = 4;
    }
    return;
}
