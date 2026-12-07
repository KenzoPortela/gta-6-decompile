#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e70bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/system/system_142e7bd20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145ece240.h"

void sub_141e70bd0(struct s_141e70bd0_0 *a1, struct s_141e70bd0_1 *a2)
{
    uint16_t v1;
    struct s_141e70bd0_32 *v2;
    uint64_t v3, v8, v9, v10, v13, v14, v15, v18, v19, v20, v25, v26, v38, v39, v44, v47, v50, v51, v52,
        v56, v57, v58, v61, v62, v63;
    bool v4;
    v256_t v5, v29, v30, v31, v32, v33, v34, v53, v65, v66, v67;
    uint32_t v6, v11, v16, v21, v35, v42, v45, v48, v54, v59;
    void *v7, *v12, *v17, *v22, *v23, *v24, *v27, *v28, *v36, *v37, *v40, *v41, *v43, *v46, *v49, *v55,
        *v60, *v64;
    struct s_141e70bd0_33 *v68;

    v1 = a1->f0x1ba_16;
    v2 = (struct s_141e70bd0_32 *)a1->f0xb0_64;
    v3 = a1->f0x248_64;
    v4 = (void *)a2 == a1;
    if (v4) {
        *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        memcpy((void *)a1 + 160, (void *)a2 + 160, 192);
        v5 = *(v256_u *)((void *)a2 + 414);
        *(v256_u *)((void *)a1 + 400) = *(v256_u *)((void *)a2 + 400);
        *(v256_u *)((void *)a1 + 414) = v5;
        *(uint128_t *)((void *)a1 + 448) = *(uint128_t *)((void *)a2 + 448);
        *(uint128_u *)((void *)a1 + 461) = *(uint128_u *)((void *)a2 + 461);
    } else {
        a1->f0x14_32 = 0;
        v6 = a2->f0x14_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x18_64;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
            if (a1->f0x10_32 < v6) {
                v9 = a1->f0x18_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0x18_64 = 0;
                a1->f0x10_32 = 0;
                v10 = sub_144d9c140(16, v8);
                a1->f0x18_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                a1->f0x10_32 = v6;
            }
            memcpy(a1->f0x18_64, v7, v8);
            a1->f0x14_32 = v6;
        }
        a1->f0x24_32 = 0;
        v11 = a2->f0x24_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x28_64;
            v13 = (uint64_t)v11 << 4;
            if (a1->f0x20_32 < v11) {
                v14 = a1->f0x28_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a1->f0x28_64 = 0;
                a1->f0x20_32 = 0;
                v15 = sub_144d9c140(4, v13);
                a1->f0x28_64 = v15;
                if (v15 == 0) {
                    __trap("bp");
                }
                a1->f0x20_32 = v11;
            }
            memcpy(a1->f0x28_64, v12, v13);
            a1->f0x24_32 = v11;
        }
        a1->f0x34_32 = 0;
        v16 = a2->f0x34_32;
        if (v16 != 0) {
            v17 = (void *)a2->f0x38_64;
            v18 = (uint64_t)v16 << 3;
            if (a1->f0x30_32 < v16) {
                v19 = a1->f0x38_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0x38_64 = 0;
                a1->f0x30_32 = 0;
                v20 = sub_144d9c140(4, v18);
                a1->f0x38_64 = v20;
                if (v20 == 0) {
                    __trap("bp");
                }
                a1->f0x30_32 = v16;
            }
            memcpy(a1->f0x38_64, v17, v18);
            a1->f0x34_32 = v16;
        }
        a1->f0x44_32 = 0;
        v21 = a2->f0x44_32;
        if (v21 != 0) {
            v22 = (void *)a2->f0x48_64;
            sub_145ece240((void *)a1 + 64, v21);
            v23 = (void *)a1->f0x48_64;
            v24 = v22 + 224;
            v25 = ((uint64_t)v21 << 5) + ((uint64_t)v21 << 8);
            v26 = 0;
            do {
                v27 = v23 + v26;
                if (v27 != NULL) {
                    v28 = v24 + v26;
                    v29 = *(v256_u *)(v28 - 224);
                    v30 = *(v256_u *)(v28 - 192);
                    *(v256_u *)(v27 + 64) = *(v256_u *)(v28 - 160);
                    *(v256_u *)(v27 + 32) = v30;
                    *(v256_u *)v27 = v29;
                    v31 = *(v256_u *)(v28 - 128);
                    v32 = *(v256_u *)(v28 - 96);
                    v33 = *(v256_u *)(v28 - 64);
                    *(v256_u *)(v27 + 188) = *(v256_u *)(v28 - 36);
                    *(v256_u *)(v27 + 160) = v33;
                    *(v256_u *)(v27 + 128) = v32;
                    *(v256_u *)(v27 + 96) = v31;
                    *(uint32_u *)(v27 + 220) = *(uint32_u *)(v28 - 4);
                    v34 = *(v256_u *)v28;
                    *(v256_u *)(v27 + 245) = *(v256_u *)(v28 + 21);
                    *(v256_u *)(v27 + 224) = v34;
                }
                v26 = v26 + 288;
            } while (v25 != v26);
            a1->f0x44_32 = v21;
        }
        a1->f0x54_32 = 0;
        v35 = a2->f0x54_32;
        if (v35 != 0) {
            v36 = (void *)a2->f0x58_64;
            sub_142e7bd20((void *)a1 + 80, v35);
            v37 = (void *)a1->f0x58_64;
            v38 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 5);
            v39 = 0;
            do {
                v40 = v37 + v39;
                if (v40 != NULL) {
                    v41 = v36 + v39;
                    *(uint32_u *)(v40 + 32) = *(uint32_u *)(v41 + 32);
                    *(v256_u *)v40 = *(v256_u *)v41;
                }
                v39 = v39 + 36;
            } while (v38 != v39);
            a1->f0x54_32 = v35;
        }
        *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        memcpy((void *)a1 + 160, (void *)a2 + 160, 192);
        a1->f0x164_32 = 0;
        v42 = a2->f0x164_32;
        if (v42 != 0) {
            v43 = (void *)a2->f0x168_64;
            v44 = (uint64_t)v42 << 6;
            sub_141e713c0((void *)a1 + 352, v42);
            memcpy(a1->f0x168_64, v43, v44);
            a1->f0x164_32 = v42;
        }
        a1->f0x174_32 = 0;
        v45 = a2->f0x174_32;
        if (v45 != 0) {
            v46 = (void *)a2->f0x178_64;
            v47 = (uint64_t)v45 << 6;
            sub_141e713c0((void *)a1 + 368, v45);
            memcpy(a1->f0x178_64, v46, v47);
            a1->f0x174_32 = v45;
        }
        a1->f0x184_32 = 0;
        v48 = a2->f0x184_32;
        if (v48 != 0) {
            v49 = (void *)a2->f0x188_64;
            v50 = ((uint64_t)v48 << 4) + ((uint64_t)v48 << 6);
            if (a1->f0x180_32 < v48) {
                v51 = a1->f0x188_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                a1->f0x188_64 = 0;
                a1->f0x180_32 = 0;
                v52 = sub_144d9c140(16, v50);
                a1->f0x188_64 = v52;
                if (v52 == 0) {
                    __trap("bp");
                }
                a1->f0x180_32 = v48;
            }
            memcpy(a1->f0x188_64, v49, v50);
            a1->f0x184_32 = v48;
        }
        v53 = *(v256_u *)((void *)a2 + 400);
        *(v256_u *)((void *)a1 + 414) = *(v256_u *)((void *)a2 + 414);
        *(v256_u *)((void *)a1 + 400) = v53;
        *(uint128_t *)((void *)a1 + 448) = *(uint128_t *)((void *)a2 + 448);
        *(uint128_u *)((void *)a1 + 461) = *(uint128_u *)((void *)a2 + 461);
        if (!v4) {
            a1->f0x1e4_32 = 0;
            v54 = a2->f0x1e4_32;
            if (v54 != 0) {
                v55 = (void *)a2->f0x1e8_64;
                v56 = (uint64_t)v54 << 5;
                if (a1->f0x1e0_32 < v54) {
                    v57 = a1->f0x1e8_64;
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    a1->f0x1e8_64 = 0;
                    a1->f0x1e0_32 = 0;
                    v58 = sub_144d9c140(16, v56);
                    a1->f0x1e8_64 = v58;
                    if (v58 == 0) {
                        __trap("bp");
                    }
                    a1->f0x1e0_32 = v54;
                }
                memcpy(a1->f0x1e8_64, v55, v56);
                a1->f0x1e4_32 = v54;
            }
            *(uint128_u *)((void *)a1 + 509) = *(uint128_u *)((void *)a2 + 509);
            *(uint128_t *)((void *)a1 + 496) = *(uint128_t *)((void *)a2 + 496);
            a1->f0x214_32 = 0;
            v59 = a2->f0x214_32;
            if (v59 == 0) goto L_141e70f52;
            v60 = (void *)a2->f0x218_64;
            v61 = (uint64_t)v59 << 5;
            if (a1->f0x210_32 < v59) {
                v62 = a1->f0x218_64;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                a1->f0x218_64 = 0;
                a1->f0x210_32 = 0;
                v63 = sub_144d9c140(16, v61);
                a1->f0x218_64 = v63;
                if (v63 == 0) {
                    __trap("bp");
                }
                a1->f0x210_32 = v59;
            }
            memcpy(a1->f0x218_64, v60, v61);
            a1->f0x214_32 = v59;
            goto L_141e70f52;
        }
    }
    *(uint128_u *)((void *)a1 + 509) = *(uint128_u *)((void *)a2 + 509);
    *(uint128_t *)((void *)a1 + 496) = *(uint128_t *)((void *)a2 + 496);
L_141e70f52:
    a1->f0x228_32 = a2->f0x228_32;
    a1->f0x220_64 = a2->f0x220_64;
    a1->f0x230_64 = a2->f0x230_64;
    v64 = (void *)a1 + 568;
    v65 = *(v256_u *)((void *)a2 + 568);
    v66 = *(v256_u *)((void *)a2 + 600);
    v67 = *(v256_u *)((void *)a2 + 632);
    *(v256_u *)((void *)a1 + 644) = *(v256_u *)((void *)a2 + 644);
    *(v256_u *)v64 = v65;
    *(v256_u *)((void *)a1 + 632) = v67;
    *(v256_u *)((void *)a1 + 600) = v66;
    a1->f0xb0_64 = (uint64_t)v2;
    a1->f0x1ba_16 = v1;
    a1->f0x248_64 = v3;
    a1->f0x220_64 = 0;
    v68 = (struct s_141e70bd0_33 *)a2->f0xb0_64;
    *(uint64_u *)(v2->f0x8_64 + 48) = *(uint64_u *)(v68->f0x8_64 + 48);
    if ((v2->f0x19_8 & 0x10) == 0) {
        v2->f0x100_64 = v68->f0x100_64;
    }
    a1->f0x2a0_16 = 0;
    a1->f0xec_32 = 0;
    *(uint128_u *)v64 = 0;
    return;
}

void sub_141e713c0(struct s_141e713c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= (uint32_t)a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)(uint32_t)a2 << 6);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
