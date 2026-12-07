#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145214ca0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a10.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_145214ca0(struct s_145214ca0_0 *a1, struct s_145214ca0_1 *a2, void *a3, struct s_145214ee0_0 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v5;
    bool v2;
    uint32_t v3, v4, v6, v7;
    uint64_t v8, v9, v13;
    struct s_145214e80_0 *v10, *v11;
    struct s_145214ca0_32 *v12;
    struct s_145214ca0_33 *v14;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[80];

    v1 = a5;
    sub_145214ea0(local_d8);
    memcpy(a1, local_d8, 144);
    sub_144fb0750(*(uint64_u *)&local_d8[72]);
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = a2->f0x98_16;
    }
    a1->f0x8_32 = v3;
    a1->f0x0_64 = (uint64_t)a2;
    v4 = (uint32_t)sub_145214ee0(a4, (void *)a1 + 80);
    a1->f0x40_32 = v4;
    local_e0 = (uint64_t)a4;
    v5 = (a1->f0x88_8 & 0xfe) | v1;
    a1->f0x88_8 = v5;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v6 = v4 + 2;
        local_e8 = 0xfffffffffffffffe;
        a1->f0x40_32 = v6;
        a1->f0x60_32 = a1->f0x60_32 + 2;
        v7 = v6;
    } else {
        local_e8 = 0;
        v7 = v4;
    }
    v8 = v7;
    v9 = (v8 << 2) + (v8 << 4);
    v10 = (struct s_145214e80_0 *)sub_144f97130(v9);
    if (__builtin_expect(!!(v7 != 0 && v10 != NULL), 1)) {
        v11 = v10;
        do {
            sub_145214e80(v11);
            v11 = (void *)v11 + 20;
            v9 = v9 - 20;
        } while (v9 != 0);
    }
    v12 = (struct s_145214ca0_32 *)local_e0;
    a1->f0x48_64 = (uint64_t)v10;
    sub_145214fd0(v12, v10, v7);
    if (a5 != 0) {
        sub_140369a10((void *)v10 + v8 * 20 + local_e8 * 20);
    }
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)(a3 + 48);
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)(a3 + 64);
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)(a3 + 32);
    }
    if (v2) {
        a1->f0x68_64 = 0;
        v13 = 0;
    } else if (a6 == 0) {
        a1->f0x68_64 = 0;
        v13 = 0;
    } else {
        v14 = (struct s_145214ca0_33 *)a2->f0x158_64;
        if (v14 == NULL) {
            a1->f0x68_64 = 0;
            v13 = 0;
        } else {
            a1->f0x68_64 = v14->f0x0_64;
            v13 = v14->f0x10_64;
        }
    }
    a1->f0x70_64 = v13;
    a1->f0x88_8 = (v5 & 0xf7) | ((*(uint8_t *)(v12->f0x10_64 + 48) & 1) << 3);
    sub_144f14870(a1);
    return;
}

struct s_145214e80_0 *sub_145214e80(struct s_145214e80_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct s_145214ea0_0 *sub_145214ea0(struct s_145214ea0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 72) = 0;
    *(uint128_u *)((void *)a1 + 84) = 0;
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    a1->f0x88_8 = a1->f0x88_8 & 0xf0;
    return a1;
}

int32_t sub_145214ee0(struct s_145214ee0_0 *a1, struct s_145214ee0_1 *a2)
{
    struct s_145214ee0_32 *v1;
    uint32_t v2;
    uint16_t v3, v8, v13, v18;
    void *v4, *v9, *v14, *v19;
    uint64_t v5, v10, v15, v20;
    struct s_145214ee0_33 *v6;
    struct s_145214ee0_34 *v7;
    struct s_145214ee0_35 *v11;
    struct s_145214ee0_36 *v12;
    struct s_145214ee0_37 *v16;
    struct s_145214ee0_38 *v17;
    struct s_145214ee0_39 *v21;

    if (a1 == NULL) {
        return 0;
    }
    a2->f0x0_32 = 0;
    v1 = (struct s_145214ee0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_16;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x0_64;
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                if (v6 != NULL) {
                    v2 = v2 + v6->f0x36_16;
                }
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    }
    a2->f0x4_32 = v2;
    v7 = (struct s_145214ee0_34 *)a1->f0x58_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_16;
        if (v8 != 0) {
            v9 = (void *)v7->f0x0_64;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v9 + (v10 << 3));
                if (v11 != NULL) {
                    v2 = v2 + v11->f0x36_16;
                }
                v10 = v10 + 1;
            } while (v8 != v10);
        }
    }
    a2->f0x8_32 = v2;
    v12 = (struct s_145214ee0_36 *)a1->f0x60_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_16;
        if (v13 != 0) {
            v14 = (void *)v12->f0x0_64;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + (v15 << 3));
                if (v16 != NULL) {
                    v2 = v2 + v16->f0x36_16;
                }
                v15 = v15 + 1;
            } while (v13 != v15);
        }
    }
    a2->f0xc_32 = v2;
    v17 = (struct s_145214ee0_38 *)a1->f0x68_64;
    if (v17 == NULL) {
        a2->f0x10_32 = v2;
        return v2;
    }
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        a2->f0x10_32 = v2;
        return v2;
    }
    v19 = (void *)v17->f0x0_64;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v19 + (v20 << 3));
        if (v21 != NULL) {
            v2 = v2 + v21->f0x36_16;
        }
        v20 = v20 + 1;
    } while (v18 != v20);
    a2->f0x10_32 = v2;
    return v2;
}

void sub_145214fd0(struct s_145214fd0_0 *a1, void *a2, uint32_t a3)
{
    struct s_145214fd0_32 *v1;
    uint32_t v2, v12, v23, v34, v45;
    uint16_t v3, v7, v14, v18, v25, v29, v36, v40;
    void *v4, *v8, *v15, *v19, *v26, *v30, *v37, *v41;
    uint64_t v5, v9, v16, v20, v27, v31, v38, v42;
    struct s_145214fd0_33 *v6;
    struct s_145214fd0_34 *v10;
    struct s_145214fd0_35 *v11;
    struct s_145214fd0_36 *v13;
    struct s_145214fd0_37 *v17;
    struct s_145214fd0_38 *v21;
    struct s_145214fd0_39 *v22;
    struct s_145214fd0_40 *v24;
    struct s_145214fd0_41 *v28;
    struct s_145214fd0_42 *v32;
    struct s_145214fd0_43 *v33;
    struct s_145214fd0_44 *v35;
    struct s_145214fd0_45 *v39;
    struct s_145214fd0_46 *v43;
    struct s_145214fd0_47 *v44;

    v1 = (struct s_145214fd0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_16;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x0_64;
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                if (v6 == NULL) goto continue_b11;
                v7 = v6->f0x36_16;
                if (v7 == 0) goto continue_b11;
                v8 = (void *)v6->f0x8_64;
                v9 = 0;
                do {
                    if (v2 >= a3) goto continue_b10;
                    v10 = *(ptr_u *)(v8 + (v9 << 3));
                    v11 = (struct s_145214fd0_35 *)v10->f0x40_64;
                    if (__builtin_expect(!!(v11 == NULL), 0)) {
                        v12 = *(uint32_u *)(v10->f0x10_64 + 8);
                    } else {
                        v12 = (v11->f0xa_32 & 0x7fffff) * 3;
                    }
                    *(uint32_u *)(a2 + (uint64_t)v2 * 20) = v12;
                    v2 = v2 + 1;
                continue_b10:
                    v9 = v9 + 1;
                } while (v7 != v9);
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != v3);
        }
    }
    v13 = (struct s_145214fd0_36 *)a1->f0x58_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_16;
        if (v14 != 0) {
            v15 = (void *)v13->f0x0_64;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + (v16 << 3));
                if (v17 == NULL) goto continue_b23;
                v18 = v17->f0x36_16;
                if (v18 == 0) goto continue_b23;
                v19 = (void *)v17->f0x8_64;
                v20 = 0;
                do {
                    if (v2 >= a3) goto continue_b22;
                    v21 = *(ptr_u *)(v19 + (v20 << 3));
                    v22 = (struct s_145214fd0_39 *)v21->f0x40_64;
                    if (__builtin_expect(!!(v22 == NULL), 0)) {
                        v23 = *(uint32_u *)(v21->f0x10_64 + 8);
                    } else {
                        v23 = (v22->f0xa_32 & 0x7fffff) * 3;
                    }
                    *(uint32_u *)(a2 + (uint64_t)v2 * 20) = v23;
                    v2 = v2 + 1;
                continue_b22:
                    v20 = v20 + 1;
                } while (v18 != v20);
            continue_b23:
                v16 = v16 + 1;
            } while (v16 != v14);
        }
    }
    v24 = (struct s_145214fd0_40 *)a1->f0x60_64;
    if (v24 != NULL) {
        v25 = v24->f0x8_16;
        if (v25 != 0) {
            v26 = (void *)v24->f0x0_64;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + (v27 << 3));
                if (v28 == NULL) goto continue_b35;
                v29 = v28->f0x36_16;
                if (v29 == 0) goto continue_b35;
                v30 = (void *)v28->f0x8_64;
                v31 = 0;
                do {
                    if (v2 >= a3) goto continue_b34;
                    v32 = *(ptr_u *)(v30 + (v31 << 3));
                    v33 = (struct s_145214fd0_43 *)v32->f0x40_64;
                    if (__builtin_expect(!!(v33 == NULL), 0)) {
                        v34 = *(uint32_u *)(v32->f0x10_64 + 8);
                    } else {
                        v34 = (v33->f0xa_32 & 0x7fffff) * 3;
                    }
                    *(uint32_u *)(a2 + (uint64_t)v2 * 20) = v34;
                    v2 = v2 + 1;
                continue_b34:
                    v31 = v31 + 1;
                } while (v29 != v31);
            continue_b35:
                v27 = v27 + 1;
            } while (v27 != v25);
        }
    }
    v35 = (struct s_145214fd0_44 *)a1->f0x68_64;
    if (v35 == NULL) {
        return;
    }
    v36 = v35->f0x8_16;
    if (v36 == 0) {
        return;
    }
    v37 = (void *)v35->f0x0_64;
    v38 = 0;
    do {
        v39 = *(ptr_u *)(v37 + (v38 << 3));
        if (v39 == NULL) goto continue_b47;
        v40 = v39->f0x36_16;
        if (v40 == 0) goto continue_b47;
        v41 = (void *)v39->f0x8_64;
        v42 = 0;
        do {
            if (v2 >= a3) goto continue_b46;
            v43 = *(ptr_u *)(v41 + (v42 << 3));
            v44 = (struct s_145214fd0_47 *)v43->f0x40_64;
            if (__builtin_expect(!!(v44 == NULL), 0)) {
                v45 = *(uint32_u *)(v43->f0x10_64 + 8);
            } else {
                v45 = (v44->f0xa_32 & 0x7fffff) * 3;
            }
            *(uint32_u *)(a2 + (uint64_t)v2 * 20) = v45;
            v2 = v2 + 1;
        continue_b46:
            v42 = v42 + 1;
        } while (v40 != v42);
    continue_b47:
        v38 = v38 + 1;
    } while (v38 != v36);
    return;
}
