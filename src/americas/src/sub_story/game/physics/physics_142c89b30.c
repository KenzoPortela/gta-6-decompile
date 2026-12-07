#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c89b30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c89b30(struct s_142c89b30_0 *a1, struct s_142c89b30_1 *a2, void *a3, uint128_t a4)
{
    uint128_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4, *v8;

    VCALL(a1, 14)(a1);
    sub_142c89c30(a1, a2);
    v1 = VCALL(a1, 15)(a1, a3, a4);
    v2 = a2->f0x174_32;
    if (v2 != a2->f0x170_32) {
        v3 = v2;
        v4 = (void *)a2->f0x178_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        v6 = a2->f0x174_32;
        if (v6 != 0) {
            memcpy(v4, a2->f0x178_64, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
        }
        v7 = a2->f0x178_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x178_64 = (uint64_t)v4;
        a2->f0x170_32 = v5;
        v3 = a2->f0x174_32;
    }
    a2->f0x174_32 = v3 + 1;
    v8 = v4 + (uint64_t)(uint32_t)v3 * 12;
    *(uint32_u *)v8 = 0xfdf709f0;
    *(uint32_u *)(v8 + 4) = v1;
    *(uint8_t *)(v8 + 8) = 1;
    return;
}

void sub_142c89c30(struct s_142c89c30_0 *a1, struct s_142c89c30_1 *a2)
{
    uint8_t v1, v3;
    uint16_t v2, v4;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v24, v25, v28, v29, v32, v35, v36, v38,
        v41, v42;
    uint64_t v8, v16, v20, v26, v33, v37, v39, v43;
    void *v9, *v12, *v13, *v17, *v21, *v27, *v30, *v31, *v34, *v40;

    v1 = __undef8();
    v2 = __undef16();
    v3 = __undef8();
    v4 = __undef16();
    v5 = a1->f0x34_32;
    v6 = a1->f0x30_32;
    if (((v6 != 0) & (v5 != 0)) != 1) {
        return;
    }
    if (a1->f0x40_32 == 0) {
        return;
    }
    v7 = a2->f0xd4_32;
    if (v7 != a2->f0xd0_32) {
        v8 = v7;
        v9 = (void *)a2->f0xd8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v10 < 5) {
            v11 = v7;
            v9 = (void *)a2 + 224;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 4);
            v11 = a2->f0xd4_32;
        }
        if (v11 != 0) {
            memcpy(v9, a2->f0xd8_64, (uint64_t)v11 << 4);
        }
        v12 = (void *)a2->f0xd8_64;
        if (((v12 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v12)) == 0) {
            sub_144d9c130(v12);
        }
        a2->f0xd8_64 = (uint64_t)v9;
        a2->f0xd0_32 = v10;
        v8 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v8 + 1;
    v13 = v9 + ((uint64_t)(uint32_t)v8 << 4);
    *(uint32_u *)v13 = v6;
    *(uint32_u *)(v13 + 4) = 0x866d1db8;
    *(uint32_u *)(v13 + 8) = v5;
    *(uint8_t *)(v13 + 12) = 0;
    *(uint16_u *)(v13 + 13) = v4;
    *(uint8_t *)(v13 + 15) = v3;
    v14 = a1->f0x40_32;
    v15 = a2->f0x1a4_32;
    if (v15 != a2->f0x1a0_32) {
        v16 = v15;
        v17 = (void *)a2->f0x1a8_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
        v19 = a2->f0x1a4_32;
        if (v19 != 0) {
            memcpy(v17, a2->f0x1a8_64, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
        }
        v20 = a2->f0x1a8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a2->f0x1a8_64 = (uint64_t)v17;
        a2->f0x1a0_32 = v18;
        v16 = a2->f0x1a4_32;
    }
    a2->f0x1a4_32 = v16 + 1;
    v21 = v17 + (uint64_t)(uint32_t)v16 * 12;
    *(uint32_u *)v21 = 0x912cdbc4;
    *(uint32_u *)(v21 + 4) = v14;
    *(uint8_t *)(v21 + 8) = 1;
    v22 = a1->f0x3c_32;
    if (v22 != 0) {
        v23 = a1->f0x38_32;
        if (v23 != 0) {
            v24 = v23;
        } else {
            v24 = a1->f0x30_32;
        }
        v25 = a2->f0xd4_32;
        if (v25 != a2->f0xd0_32) {
            v26 = v25;
            v27 = (void *)a2->f0xd8_64;
        } else {
            v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
            if (v28 < 5) {
                v29 = v25;
                v27 = (void *)a2 + 224;
            } else {
                v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 4);
                v29 = a2->f0xd4_32;
            }
            if (v29 != 0) {
                memcpy(v27, a2->f0xd8_64, (uint64_t)v29 << 4);
            }
            v30 = (void *)a2->f0xd8_64;
            if (((v30 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v30)) == 0) {
                sub_144d9c130(v30);
            }
            a2->f0xd8_64 = (uint64_t)v27;
            a2->f0xd0_32 = v28;
            v26 = a2->f0xd4_32;
        }
        a2->f0xd4_32 = v26 + 1;
        v31 = v27 + ((uint64_t)(uint32_t)v26 << 4);
        *(uint32_u *)v31 = v24;
        *(uint32_u *)(v31 + 4) = 0xe1836f59;
        *(uint32_u *)(v31 + 8) = v22;
        *(uint8_t *)(v31 + 12) = 0;
        *(uint16_u *)(v31 + 13) = v2;
        *(uint8_t *)(v31 + 15) = v1;
        v32 = a2->f0x194_32;
        if (v32 != a2->f0x190_32) {
            v33 = v32;
            v34 = (void *)a2->f0x198_64;
        } else {
            v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
            v34 = (void *)sub_144d9c140(4, (uint64_t)v35 << 3);
            v36 = a2->f0x194_32;
            if (v36 != 0) {
                memcpy(v34, a2->f0x198_64, (uint64_t)v36 << 3);
            }
            v37 = a2->f0x198_64;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            a2->f0x198_64 = (uint64_t)v34;
            a2->f0x190_32 = v35;
            v33 = a2->f0x194_32;
        }
        a2->f0x194_32 = v33 + 1;
        *(uint64_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = 0x101c53be2d3;
    }
    v38 = a2->f0x194_32;
    if (v38 != a2->f0x190_32) {
        v39 = v38;
        v40 = (void *)a2->f0x198_64;
    } else {
        v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v40 = (void *)sub_144d9c140(4, (uint64_t)v41 << 3);
        v42 = a2->f0x194_32;
        if (v42 != 0) {
            memcpy(v40, a2->f0x198_64, (uint64_t)v42 << 3);
        }
        v43 = a2->f0x198_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        a2->f0x198_64 = (uint64_t)v40;
        a2->f0x190_32 = v41;
        v39 = a2->f0x194_32;
    }
    a2->f0x194_32 = v39 + 1;
    *(uint64_u *)(v40 + ((uint64_t)(uint32_t)v39 << 3)) = 0x1012ed20640;
    return;
}
