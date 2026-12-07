#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60590.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_145320d40.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/control/control_1457178f0.h"
#include "americas/src/sub_story/game/audio/audio_145eb63d0.h"

uint64_t sub_140e4a2e0(struct s_140e4a2e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_141b60590(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 6);
    if (v3 != NULL) {
        *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
    }
    return sub_140e4a360(v4, a2);
}

struct s_140e4a360_0 *sub_140e4a360(struct s_140e4a360_0 *a1, void *a2)
{
    struct s_140e4a360_32 *v1, *v43;
    uint32_t v2, v4, v6, v16, v17, v19, v29, v31, v32, v33, v35, v42, v44, v45;
    struct s_140e4a360_33 *v3;
    uint64_t v5, v8, v9, v13, v15, v18, v21, v22, v26, v28, v37, v40, v41;
    void *v7, *v10, *v11, *v12, *v14, *v20, *v23, *v24, *v25, *v27;
    struct s_140e4a360_34 *v30;
    struct s_1405372c0_0 *v34, *v36, *v38, *v39;
    uint64_t local_50;
    uint64_t local_48;

    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        v3 = (void *)v1 + 4;
        v4 = 0;
    } else {
        v5 = sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v6 = a1->f0x4_32;
        v7 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (v10 != NULL) {
                    v11 = v7 + v9;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    v12 = v11 + 8;
                    *(uint32_u *)(v10 + 8) = *(uint32_u *)v12;
                    *(uint64_u *)v11 = 0;
                    *(uint32_u *)v12 = 0;
                    *(uint8_t *)(v10 + 20) = *(uint8_t *)(v11 + 20);
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)(v11 + 16);
                }
                v9 = v9 + 24;
            } while (v8 != v9);
            v13 = 0;
            do {
                v14 = v7 + v13;
                if (*(uint16_u *)(v14 + 10) == 0) goto continue_b32;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            continue_b32:
                v13 = v13 + 24;
            } while (v8 != v13);
            v7 = (void *)a1->f0x8_64;
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = v5;
        a1->f0x0_32 = v2;
        v3 = (struct s_140e4a360_33 *)(*(uint64_u *)a2 + 4);
        v16 = v2;
        do {
            sub_140e4a6b0(a1, v3);
            v3 = (void *)v3 + ((uint64_t)v3->f0x2_32 << 2) + 6;
            v16 = v16 - 1;
        } while (v16 != 0);
        v4 = a1->f0x10_32;
    }
    v17 = v3->f0x0_32;
    if (__builtin_expect(!!(v4 < v17), 0)) {
        v18 = sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
        v19 = a1->f0x14_32;
        v20 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
            v22 = 0;
            do {
                v23 = (void *)(v18 + v22);
                if (v23 != NULL) {
                    v24 = v20 + v22;
                    *(uint64_u *)v23 = *(uint64_u *)v24;
                    v25 = v24 + 8;
                    *(uint32_u *)(v23 + 8) = *(uint32_u *)v25;
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)v25 = 0;
                    *(uint8_t *)(v23 + 20) = *(uint8_t *)(v24 + 20);
                    *(uint32_u *)(v23 + 16) = *(uint32_u *)(v24 + 16);
                }
                v22 = v22 + 24;
            } while (v21 != v22);
            v26 = 0;
            do {
                v27 = v20 + v26;
                if (*(uint16_u *)(v27 + 10) == 0) goto continue_b43;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            continue_b43:
                v26 = v26 + 24;
            } while (v21 != v26);
            v20 = (void *)a1->f0x18_64;
        }
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        a1->f0x18_64 = v18;
        a1->f0x10_32 = v17;
        v29 = v3->f0x0_32;
    } else {
        v29 = v17;
    }
    v30 = (void *)v3 + 4;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v31 = 0;
        for (;;) {
            sub_140e4a820(a1, v30);
            v32 = v31 + 1;
            v30 = (void *)v30 + ((uint64_t)v30->f0x2_32 << 2) + 6;
            if (v32 >= v3->f0x0_32) break;
            v31 = v32;
        }
    }
    v33 = v30->f0x0_32;
    if (__builtin_expect(!!(a1->f0x30_32 < v33), 0)) {
        v34 = (struct s_1405372c0_0 *)sub_144d9c140(8, ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4));
        v35 = a1->f0x34_32;
        if (__builtin_expect(!!(v35 != 0), 0)) {
            v36 = (struct s_1405372c0_0 *)a1->f0x38_64;
            local_48 = (uint64_t)v34;
            v37 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
            local_50 = (uint64_t)v36;
            v38 = v34;
            v39 = v36;
            v40 = v37;
            do {
                if (v38 != NULL) {
                    sub_1425a21b0(v38, v39);
                }
                v38 = (void *)v38 + 24;
                v39 = (void *)v39 + 24;
                v40 = v40 - 24;
            } while (v40 != 0);
            do {
                sub_1405372c0(v36);
                v36 = (void *)v36 + 24;
                local_50 = (uint64_t)v36;
                v37 = v37 - 24;
            } while (v37 != 0);
        }
        v41 = a1->f0x38_64;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            sub_144d9c130(v41);
        }
        a1->f0x38_64 = (uint64_t)v34;
        a1->f0x30_32 = v33;
        v42 = v30->f0x0_32;
    } else {
        v42 = v33;
    }
    v43 = (void *)v30 + 4;
    if (__builtin_expect(!!(v42 != 0), 0)) {
        v44 = 0;
        for (;;) {
            sub_140e4a9d0(a1, v43);
            v45 = v44 + 1;
            v43 = (void *)v43 + ((uint64_t)v43->f0x2_32 << 2) + 6;
            if (v45 >= v30->f0x0_32) break;
            v44 = v45;
        }
    }
    *(ptr_u *)a2 = v43;
    return a1;
}

void sub_140e4a6b0(struct s_140e4a6b0_0 *a1, struct s_140e4a720_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145717a60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_140e4a720(v3 + (uint64_t)(uint32_t)v2 * 24, a2); return;
}

struct s_140e4a720_0 *sub_140e4a720(struct s_140e4a720_0 *a1, struct s_140e4a720_1 *a2)
{
    uint32_t v1, v4, v7, v10, v11;
    uint8_t v2;
    uint64_t v3, v9;
    int16_t v5;
    void *v6, *v8;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a1->f0x10_32 & 0xffffff80;
    a1->f0x10_32 = v1;
    v2 = a1->f0x14_8 & 0xfe;
    a1->f0x14_8 = v2;
    a1->f0x10_32 = ((uint32_t)a2->f0x0_8 & 0x7f) | v1;
    a1->f0x14_8 = (a2->f0x1_8 == 1) | v2;
    if (a2->f0x2_32 == 0) {
        return a1;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = *(uint32_u *)((void *)a2 + (v3 << 2) + 6);
        if ((uint16_t)v4 != v5) {
            v8 = v6;
        } else {
            v9 = (uint64_t)v5 << 2;
            v8 = (void *)sub_144d9c140(4, v9 + 64);
            if (__builtin_expect(!!(v5 != 0), 0)) {
                memcpy(v8, v6, v9);
            }
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_144d9c130(v6);
            }
            v10 = (uint32_t)v5 + 16;
            a1->f0xa_16 = v10;
            a1->f0x0_64 = (uint64_t)v8;
            v4 = a1->f0x8_16;
            v5 = v10;
            v6 = v8;
        }
        v11 = v4 + 1;
        v3 = v3 + 1;
        a1->f0x8_16 = v11;
        *(uint32_u *)(v8 + ((uint64_t)(uint16_t)v4 << 2)) = v7;
        if (v3 >= a2->f0x2_32) break;
        v4 = v11;
    }
    return a1;
}

void sub_140e4a820(struct s_140e4a820_0 *a1, struct s_140e4a8a0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (v1 == a1->f0x10_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145717a60((void *)a1 + 16, v2);
        v3 = a1->f0x14_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v3 + 1;
    if (v4 == NULL) {
        return;
    }
    sub_140e4a8a0(v4 + (uint64_t)(uint32_t)v3 * 24, a2); return;
}

struct s_140e4a8a0_0 *sub_140e4a8a0(struct s_140e4a8a0_0 *a1, struct s_140e4a8a0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a1->f0x10_32 & 0xffffff80;
    a1->f0x10_32 = v1;
    v2 = a1->f0x14_8 & 0xfe;
    a1->f0x14_8 = v2;
    a1->f0x10_32 = ((uint32_t)a2->f0x0_8 & 0x7f) | v1;
    a1->f0x14_8 = (a2->f0x1_8 == 1) | v2;
    if (a2->f0x2_32 != 0) {
        v3 = 0;
        do {
            sub_140e4a910(a1, *(uint32_u *)((void *)a2 + (v3 << 2) + 6));
            v3 = v3 + 1;
        } while (v3 < a2->f0x2_32);
    }
    return a1;
}

void sub_140e4a910(struct s_140e4a910_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    struct s_140e4a910_32 *v2;
    int16_t v3;
    uint16_t v4;
    void *v5, *v7;

    v1 = sub_14520aef0(a2);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149f148e0;
    v3 = (v1 - v2->f0x10_64) / v2->f0x28_64;
    if (v3 < 0) {
        return;
    }
    v4 = a1->f0x8_16;
    v5 = (void *)a1->f0x0_64;
    if (v4 != a1->f0xa_16) {
        v6 = v4;
        v7 = v5;
    } else {
        v7 = (void *)sub_144d9c140(2, ((uint64_t)v4 << 1) + 32);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v7, v5, (uint32_t)v4 << 1);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0xa_16 = v4 + 16;
        a1->f0x0_64 = (uint64_t)v7;
        v6 = a1->f0x8_16;
    }
    a1->f0x8_16 = v6 + 1;
    *(uint16_u *)(v7 + ((uint64_t)(uint16_t)v6 << 1)) = v3;
    return;
}

void sub_140e4a9d0(struct s_140e4a9d0_0 *a1, struct s_140e4aa60_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5, *v6, *v7;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == a1->f0x30_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145eb63d0((void *)a1 + 48, v2);
        v3 = a1->f0x34_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x38_64;
    a1->f0x34_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 24;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v5 + 8) = 0;
        v6 = v5 + 16;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0x80;
        v7 = v5 + 20;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
    }
    sub_140e4aa60(v5, a2); return;
}

struct s_140e4aa60_0 *sub_140e4aa60(struct s_140e4aa60_0 *a1, struct s_140e4aa60_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a1->f0x10_32 & 0xffffff80;
    a1->f0x10_32 = v1;
    v2 = a1->f0x14_8 & 0xfe;
    a1->f0x14_8 = v2;
    a1->f0x10_32 = ((uint32_t)a2->f0x0_8 & 0x7f) | v1;
    a1->f0x14_8 = (a2->f0x1_8 == 1) | v2;
    if (a2->f0x2_32 == 0) {
        return a1;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)a2 + (v3 << 2) + 6;
        if ((uint32_t)sub_144e66270(*(uint32_u *)v4) != 0) {
            v5 = sub_144e66270(*(uint32_u *)v4);
            sub_140e4aaf0(a1, (uint32_t)v5);
        }
        v3 = v3 + 1;
    } while (v3 < a2->f0x2_32);
    return a1;
}

void sub_140e4aaf0(struct s_140e4aaf0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    if ((uint8_t)sub_140e4aba0(a2) == 0) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (!(v1 != a1->f0xa_16)) {
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v4, v2, (uint32_t)v1 << 2);
        }
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v1 + 16;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    } else {
        v3 = v1;
        v4 = v2;
    }
    a1->f0x8_16 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v3 << 2)) = a2;
    return;
}

int32_t sub_140e4aba0(uint32_t a1)
{
    uint64_t rbx;
    struct s_140e4aba0_32 *v1;
    struct s_140e4aba0_33 *v2;
    uint32_t v3;
    uint32_t local_1c;

    sub_140004b40(&g_14aa283a0);
    v1 = (struct s_140e4aba0_32 *)sub_145320d40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145469660(sub_144ddb100(6), &local_1c, a1);
        v2 = (struct s_140e4aba0_33 *)sub_140494280(local_1c);
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_140e4ac20(v2->f0x18_16);
        }
    } else {
        sub_140e4ac20(v1->f0x18_16);
        v3 = (rbx & 0xffffffffffffff00) | 1;
    }
    sub_144d9dab0(&g_14aa283a0);
    return v3;
}
