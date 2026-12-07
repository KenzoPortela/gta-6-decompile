#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453469c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_14497a000.h"
#include "americas/src/sub_story/game/network/network_14497a0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_1456cdeb0.h"

int32_t sub_1453469c0(struct s_1453469c0_0 *a1, struct s_1453469c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v19, v20, v21, v29;
    uint64_t v3, v5, v10, v12, v14, v16, v17, v18, v22, v24, v26, v27;
    struct s_1453469c0_35 *v13;
    void *v15, *v25, *v28;
    struct s_1453469c0_34 *v23;
    uint8_t v30;
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a3 != 0) {
        v1 = a2->f0x58_32;
        v2 = a2->f0x5c_32;
        if (v2 != 1) {
            if (v2 == 0) {
                sub_140019da0(a2->f0x60_32, &local_4c);
                v3 = ((uint64_t)local_4c << 32) | v1;
                v4 = *(uint32_u *)(sub_144edcb00(a2) + 28);
                sub_144df8490(&local_44, v4);
                sub_145346d70(a1, local_44, v3);
            }
        } else {
            sub_140019da0(a2->f0x60_32, &local_4c);
            v5 = ((uint64_t)local_4c << 32) | v1;
            v6 = *(uint32_u *)(sub_144edcb00(a2) + 28);
            sub_144df8490(&local_48, v6);
            sub_145346d20(a1, local_48, v5);
        }
    }
    v7 = a2->f0x54_32;
    if (v7 != 0) {
        if (v7 != 1) {
            return (uint64_t)v7;
        }
        v8 = a1->f0x2dc_32;
        if (v8 == a1->f0x2d8_32) {
            v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
            v10 = sub_144d9c140(16, (uint64_t)v9 * 112);
            v11 = a1->f0x2dc_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 0xffffffffffffff90;
                local_58 = a1->f0x2e0_64;
                v13 = (struct s_1453469c0_35 *)(v10 + 60);
                v14 = 60;
                for (;;) {
                    v15 = (void *)v13 - 60;
                    if ((uint64_t)v13 != 60) {
                        v16 = local_58 + v14;
                        *(v256_u *)v15 = *(v256_u *)(v16 - 60);
                        *(uint128_u *)((void *)v13 - 16) = *(uint128_u *)(v16 - 16);
                        *(uint128_t *)((void *)v13 - 28) = *(uint128_t *)(v16 - 28);
                        sub_144df8490(v13, *(uint32_u *)v16);
                        v13->f0x4_32 = *(uint32_u *)(v16 + 4);
                        v13->f0x8_8 = *(uint8_t *)(v16 + 8);
                        *(v256_u *)((void *)v13 + 12) = *(v256_u *)(v16 + 12);
                    }
                    if (v12 + v14 != -52) {
                        v13 = (void *)v13 + 112;
                        v14 = v14 + 112;
                    } else {
                        break;
                    }
                }
            }
            v17 = a1->f0x2e0_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x2e0_64 = v10;
            a1->f0x2d8_32 = v9;
            v18 = a1->f0x2dc_32;
        } else {
            v18 = v8;
            v10 = a1->f0x2e0_64;
        }
        a1->f0x2dc_32 = v18 + 1;
    } else {
        v19 = a1->f0x2cc_32;
        if (v19 == a1->f0x2c8_32) {
            v20 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            v10 = sub_144d9c140(16, (uint64_t)v20 * 112);
            v21 = a1->f0x2cc_32;
            if (v21 != 0) {
                v22 = (uint64_t)v21 * 0xffffffffffffff90;
                local_58 = a1->f0x2d0_64;
                v23 = (struct s_1453469c0_34 *)(v10 + 60);
                v24 = 60;
                for (;;) {
                    v25 = (void *)v23 - 60;
                    if ((uint64_t)v23 != 60) {
                        v26 = local_58 + v24;
                        *(v256_u *)v25 = *(v256_u *)(v26 - 60);
                        *(uint128_u *)((void *)v23 - 16) = *(uint128_u *)(v26 - 16);
                        *(uint128_t *)((void *)v23 - 28) = *(uint128_t *)(v26 - 28);
                        sub_144df8490(v23, *(uint32_u *)v26);
                        v23->f0x4_32 = *(uint32_u *)(v26 + 4);
                        v23->f0x8_8 = *(uint8_t *)(v26 + 8);
                        *(v256_u *)((void *)v23 + 12) = *(v256_u *)(v26 + 12);
                    }
                    if (v22 + v24 != -52) {
                        v23 = (void *)v23 + 112;
                        v24 = v24 + 112;
                    } else {
                        break;
                    }
                }
            }
            v27 = a1->f0x2d0_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x2d0_64 = v10;
            a1->f0x2c8_32 = v20;
            v18 = a1->f0x2cc_32;
        } else {
            v18 = v19;
            v10 = a1->f0x2d0_64;
        }
        a1->f0x2cc_32 = v18 + 1;
    }
    if (v10 == 0) {
        return v18;
    }
    v28 = (void *)(v10 + (uint64_t)(uint32_t)v18 * 112);
    *(v256_u *)v28 = *(v256_u *)a2;
    *(uint128_t *)(v28 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_u *)(v28 + 44) = *(uint128_u *)((void *)a2 + 44);
    sub_144df8490(v28 + 60, a2->f0x3c_32);
    v29 = a2->f0x40_32;
    *(uint32_u *)(v28 + 64) = v29;
    v30 = a2->f0x44_8;
    *(uint8_t *)(v28 + 68) = v30;
    *(v256_u *)(v28 + 72) = *(v256_u *)((void *)a2 + 72);
    return ((uint64_t)v29 & 0xffffffffffffff00) | v30;
}

void sub_145346d20(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint8_t local_24[4];

    v1 = a1 + 792;
    v2 = a1 + 920;
    sub_144df8490(local_24, a2);
    sub_145346dc0(local_24, a3, v2, v1);
    return;
}

void sub_145346d70(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint8_t local_24[4];

    v1 = a1 + 744;
    v2 = a1 + 920;
    sub_144df8490(local_24, a2);
    sub_145347070(local_24, a3, v2, v1);
    return;
}

void sub_145346dc0(void *a1, uint64_t a2, struct s_145346dc0_2 *a3, struct s_145346dc0_3 *a4)
{
    uint8_t v1, v5, v13, v17, v18, v19, v20, v21, v23, v24, v30, v33, v34, v37, v41, v42, v45;
    void *v2, *v10, *v11, *v25, *v28, *v29, *v35, *v39;
    uint32_t v3, v6;
    uint64_t v4, v7, v8, v9, v12, v14, v15, v16, v22, v26, v27, v31, v32, v36, v38, v40, v43, v44;
    uint32_t local_3c;

    v1 = a3->f0x1_8;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = *(uint32_u *)a1;
        v4 = 0;
        v5 = 255;
        do {
            v6 = *(uint32_u *)(v2 + (v4 << 3)) == v3 ? (uint32_t)v4 : (uint32_t)v5;
            v4 = v4 + 1;
            v5 = v6;
        } while (v1 != v4);
        if ((uint8_t)v6 != 255) {
            v7 = v6;
            goto L_b8;
        }
    }
    if (v1 == a3->f0x0_8) {
        ((void (*)(FD_ANYARGS))sub_14497a000)(a3, (uint8_t)((uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1),   &v8);
        v9 = (v8 & 0xffffffffffffff00) | a3->f0x1_8;
    } else {
        v9 = v1;
    }
    v10 = (void *)a3->f0x8_64;
    a3->f0x1_8 = v9 + 1;
    if (v10 == NULL) {
        v2 = NULL;
        v11 = a1;
    } else {
        v11 = v10 + ((uint64_t)(uint8_t)v9 << 3);
        sub_144df8490(&local_3c, *(uint32_u *)a1);
        sub_144df8490(v11, local_3c);
        *(uint16_u *)(v11 + 4) = 0xffff;
        v2 = (void *)a3->f0x8_64;
    }
    v7 = v1;
    a1 = v11;
L_b8:
    v12 = (uint8_t)v7;
    v13 = a4->f0x1_8;
    v14 = (v7 & 0xffffffffffffff00) | v13;
    v15 = v12 << 3;
    v16 = (uint64_t)v2 + v15 + 5;
    v17 = *(uint8_t *)v16;
    if (v17 != 255) {
        v18 = v17;
    } else {
        *(uint8_t *)v16 = v13;
        v2 = (void *)a3->f0x8_64;
        v18 = *(uint8_t *)(v2 + v15 + 5);
    }
    v19 = a3->f0x1_8;
    if (v19 == 0) {
        v20 = v14;
        v21 = 0;
    } else {
        v22 = 0;
        v20 = v14;
        v21 = 0;
        do {
            v23 = *(uint8_t *)(v2 + (v22 << 3) + 5);
            v24 = (v23 < v20) & ((v23 > v18) & (v23 != 255));
            v20 = v24 != 0 ? (uint32_t)v23 : (uint32_t)v20;
            v21 = v21 | v24;
            v22 = v22 + 1;
        } while (v19 != v22);
    }
    if (v18 < v20) {
        v25 = (void *)a4->f0x8_64;
        v26 = v18;
        do {
            if (*(uint64_u *)(v25 + (v26 << 3)) == a2) {
                return;
            }
            v26 = v26 + 1;
        } while (v20 != v26);
    }
    if ((v21 & 1) == 0) {
        if (v13 == a4->f0x0_8) {
            ((void (*)(FD_ANYARGS))sub_14497a0a0)(a4, (uint8_t)((uint8_t)(v13 > 1 ? (uint32_t)(v13 >> 1) : 1) + v13),   &v27);
            v14 = (v27 & 0xffffffffffffff00) | a4->f0x1_8;
        }
        v28 = (void *)a4->f0x8_64;
        a4->f0x1_8 = v14 + 1;
        *(uint64_u *)(v28 + ((uint64_t)(uint8_t)v14 << 3)) = a2;
        return;
    }
    v29 = (void *)a4->f0x8_64;
    v30 = a4->f0x0_8;
    if (v13 == v20) {
        if (v13 != v30) {
            v31 = v13;
        } else {
            ((void (*)(FD_ANYARGS))sub_14497a0a0)(a4, (uint8_t)((uint8_t)(v13 > 1 ? (uint32_t)(v13 >> 1) : 1) + v13),   &v32);
            v33 = a4->f0x1_8;
            v14 = (v32 & 0xffffffffffffff00) | v33;
            v29 = (void *)a4->f0x8_64;
            v31 = v33;
        }
        v34 = (uint8_t)v14 + 1;
        a4->f0x1_8 = v34;
        v35 = v29 + (v31 << 3);
    } else {
        if (v13 == v30) {
            ((void (*)(FD_ANYARGS))sub_14497a0a0)(a4, (uint8_t)((uint8_t)(v13 > 1 ? (uint32_t)(v13 >> 1) : 1) + v13),   &v36);
            v37 = a4->f0x1_8;
            v14 = (v36 & 0xffffffffffffff00) | v37;
            v29 = (void *)a4->f0x8_64;
            v38 = v37;
        } else {
            v38 = v13;
        }
        v39 = v29 + (v38 << 3);
        v35 = v29 + ((uint64_t)v20 << 3);
        v40 = (uint64_t)v39 - (uint64_t)v35 - 8;
        *(uint64_u *)v39 = *(uint64_u *)(v29 + ((uint64_t)(uint8_t)((uint8_t)v14 - 1) << 3));
        memmove(v39 - v40, v35, v40);
        a4->f0x1_8 = a4->f0x1_8 + 1;
    }
    *(uint64_u *)v35 = a2;
    v41 = a3->f0x1_8;
    v42 = v41;
    if (v41 == 0) {
        return;
    }
    v43 = 0;
    do {
        if (v12 == v43) goto continue_b30;
        v44 = a3->f0x8_64 + (v43 << 3) + 5;
        v45 = *(uint8_t *)v44;
        if (v45 != 255 && v45 >= v20) {
            *(uint8_t *)v44 = v45 + 1;
            v42 = a3->f0x1_8;
        }
    continue_b30:
        v43 = v43 + 1;
    } while (v43 < v42);
    return;
}

void sub_145347070(void *a1, uint64_t a2, struct s_145347070_2 *a3, struct s_145347070_3 *a4)
{
    uint8_t v1, v5, v13, v17, v18, v19, v20, v21, v23, v24, v27, v28, v31, v32, v36;
    void *v2, *v10, *v11, *v25, *v33, *v34, *v35;
    uint32_t v3, v6;
    uint64_t v4, v7, v8, v9, v12, v14, v15, v16, v22, v26, v29, v30, v37;
    uint64_t local_48;
    uint32_t local_3c;

    local_48 = a2;
    v1 = a3->f0x1_8;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = *(uint32_u *)a1;
        v4 = 0;
        v5 = 255;
        do {
            v6 = *(uint32_u *)(v2 + (v4 << 3)) == v3 ? (uint32_t)v4 : (uint32_t)v5;
            v4 = v4 + 1;
            v5 = v6;
        } while (v1 != v4);
        if ((uint8_t)v6 != 255) {
            v7 = v6;
            goto L_b8;
        }
    }
    if (v1 == a3->f0x0_8) {
        ((void (*)(FD_ANYARGS))sub_14497a000)(a3, (uint8_t)((uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1),   &v8);
        v9 = (v8 & 0xffffffffffffff00) | a3->f0x1_8;
    } else {
        v9 = v1;
    }
    v10 = (void *)a3->f0x8_64;
    a3->f0x1_8 = v9 + 1;
    if (v10 == NULL) {
        v2 = NULL;
        v11 = a1;
    } else {
        v11 = v10 + ((uint64_t)(uint8_t)v9 << 3);
        sub_144df8490(&local_3c, *(uint32_u *)a1);
        sub_144df8490(v11, local_3c);
        *(uint16_u *)(v11 + 4) = 0xffff;
        v2 = (void *)a3->f0x8_64;
    }
    v7 = v1;
    a1 = v11;
L_b8:
    v12 = (uint8_t)v7;
    v13 = a4->f0x1_8;
    v14 = (v7 & 0xffffffffffffff00) | v13;
    v15 = v12 << 3;
    v16 = (uint64_t)v2 + v15 + 4;
    v17 = *(uint8_t *)v16;
    if (v17 != 255) {
        v18 = v17;
    } else {
        *(uint8_t *)v16 = v13;
        v2 = (void *)a3->f0x8_64;
        v18 = *(uint8_t *)(v2 + v15 + 4);
    }
    v19 = a3->f0x1_8;
    if (v19 == 0) {
        v20 = v14;
        v21 = 0;
    } else {
        v22 = 0;
        v20 = v14;
        v21 = 0;
        do {
            v23 = *(uint8_t *)(v2 + (v22 << 3) + 4);
            v24 = (v23 < v20) & ((v23 > v18) & (v23 != 255));
            v20 = v24 != 0 ? (uint32_t)v23 : (uint32_t)v20;
            v21 = v21 | v24;
            v22 = v22 + 1;
        } while (v19 != v22);
    }
    if (v18 < v20) {
        v25 = (void *)a4->f0x8_64;
        v26 = v18;
        for (;;) {
            if (*(uint64_u *)(v25 + (v26 << 3)) == a2) {
                return;
            }
            v26 = v26 + 1;
            if (v20 == v26) break;
        }
    }
    if ((v21 & 1) != 0) {
        sub_1456cdeb0(a4, ((uint32_t)v20 << 3) + a4->f0x8_64, &local_48);
        v27 = a3->f0x1_8;
        v28 = v27;
        if (v27 == 0) {
            return;
        }
        v29 = 0;
        do {
            if (v12 == v29) goto continue_b36;
            v30 = a3->f0x8_64 + (v29 << 3) + 4;
            v31 = *(uint8_t *)v30;
            if (v31 != 255 && v31 >= v20) {
                *(uint8_t *)v30 = v31 + 1;
                v28 = a3->f0x1_8;
            }
        continue_b36:
            v29 = v29 + 1;
        } while (v29 < v28);
        return;
    }
    if (v13 == a4->f0x0_8) {
        v32 = (uint8_t)(v13 > 1 ? (uint32_t)(v13 >> 1) : 1) + v13;
        if (v32 < 5) {
            v33 = (void *)a4 + 16;
        } else {
            v33 = (void *)sub_144d9c140(4, (uint32_t)v32 << 3);
            v14 = ((uint64_t)v33 & 0xffffffffffffff00) | a4->f0x1_8;
        }
        if ((uint8_t)v14 != 0) {
            memcpy(v33, a4->f0x8_64, (uint32_t)(uint8_t)v14 << 3);
        }
        v34 = (void *)a4->f0x8_64;
        v35 = (void *)a4 + 16;
        v36 = v35 == v34;
        if (((v34 == NULL) | v36) == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v34,   &v37);
        } else {
            v37 = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
        }
        a4->f0x8_64 = (uint64_t)v33;
        a4->f0x0_8 = v32;
        v14 = (v37 & 0xffffffffffffff00) | a4->f0x1_8;
    } else {
        v33 = (void *)a4->f0x8_64;
    }
    a4->f0x1_8 = v14 + 1;
    *(uint64_u *)(v33 + ((uint64_t)(uint8_t)v14 << 3)) = a2;
    return;
}
