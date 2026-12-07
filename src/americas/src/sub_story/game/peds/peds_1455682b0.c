#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455682b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"
#include "americas/src/sub_story/game/physics/physics_145ebbf20.h"

struct s_1455682b0_0 *sub_1455682b0(struct s_1455682b0_0 *a1, struct s_1455682b0_1 *a2)
{
    struct s_1455682b0_32 *v1, *v22;
    uint32_t v2, v20, v21, v23, v24;
    uint64_t v3, v6, v7, v10, v11, v14, v15, v17, v18, v19, v26, v30, v49, v52, v54, v56;
    uint16_t v4, v12, v51, v53;
    void *v5, *v8, *v9, *v13, *v16, *v25, *v27, *v28, *v29, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v50, *v55;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_1455682b0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 184 + (uint64_t)v1;
        for (;;) {
            v4 = v1->f0xb2_16;
            if (v4 != 0) {
                v5 = (void *)v1->f0xa8_64;
                v6 = (uint64_t)((uint32_t)v4 << 3) * 3;
                v7 = 0;
                do {
                    v8 = v5 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            }
            if (v1->f0x9a_16 != 0) {
                v11 = v1->f0x90_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            v12 = v1->f0x82_16;
            if (v12 != 0) {
                v13 = (void *)v1->f0x78_64;
                v14 = (uint32_t)v12 << 5;
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    if (*(uint16_u *)(v16 + 26) == 0) goto continue_b17;
                    v17 = *(uint64_u *)(v16 + 16);
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                continue_b17:
                    v15 = v15 + 32;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
            if (v1->f0x6a_16 != 0) {
                v18 = v1->f0x60_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            v1->f0x4c_32 = 0;
            v19 = v1->f0x50_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v1->f0x48_32 = 0;
            v1->f0x50_64 = 0;
            sub_14512ad40((void *)v1 + 8);
            v1 = (void *)v1 + 184;
            if ((uint64_t)v1 == v3) break;
        }
        v1 = (struct s_1455682b0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v20 = a2->f0x4_32;
    v21 = a2->f0x0_32;
    if (((v21 != 0) | (v20 == 0)) != 1) {
        sub_145ebbf20(a1, v20);
        v22 = (struct s_1455682b0_32 *)a1->f0x8_64;
        v23 = a2->f0x4_32;
        local_78 = (uint64_t)v22;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v25 = (void *)a2->f0x8_64;
            v26 = (uint64_t)v23 * 184;
            v27 = v25 + 72;
            v28 = v25 + 178;
            local_70 = v26;
            local_60 = (uint64_t)v27;
            v29 = (void *)v22 + 176;
            local_68 = (uint64_t)&v22->f0x48_32;
            v30 = 0;
            do {
                if ((uint64_t)v22 + v30 != 0) {
                    v31 = v28 + v30;
                    v32 = v29 + v30;
                    *(uint64_u *)(v32 - 176) = *(uint64_u *)(v31 - 178);
                    *(v256_u *)(v32 - 168) = *(v256_u *)(v31 - 170);
                    v33 = v31 - 138;
                    *(uint8_t *)(v32 - 136) = *(uint8_t *)v33;
                    v34 = v31 - 130;
                    *(uint64_u *)(v32 - 128) = *(uint64_u *)v34;
                    v35 = v31 - 122;
                    *(uint32_u *)(v32 - 120) = *(uint32_u *)v35;
                    *(uint64_u *)v34 = 0;
                    *(uint32_u *)v35 = 0;
                    *(uint8_t *)v33 = 1;
                    *(uint32_u *)(v32 - 112) = *(uint32_u *)(v31 - 114);
                    *(uint128_u *)(v32 - 104) = 0;
                    sub_140c4eb90((void *)v22 + 72 + v30, v27 + v30);
                    v36 = v31 - 90;
                    *(uint8_t *)(v32 - 88) = *(uint8_t *)v36;
                    v37 = v31 - 82;
                    *(uint64_u *)(v32 - 80) = *(uint64_u *)v37;
                    v38 = v31 - 74;
                    *(uint32_u *)(v32 - 72) = *(uint32_u *)v38;
                    *(uint64_u *)v37 = 0;
                    *(uint32_u *)v38 = 0;
                    *(uint8_t *)v36 = 1;
                    v39 = v31 - 66;
                    *(uint8_t *)(v32 - 64) = *(uint8_t *)v39;
                    v40 = v31 - 58;
                    *(uint64_u *)(v32 - 56) = *(uint64_u *)v40;
                    v41 = v31 - 50;
                    *(uint32_u *)(v32 - 48) = *(uint32_u *)v41;
                    *(uint64_u *)v40 = 0;
                    *(uint32_u *)v41 = 0;
                    *(uint8_t *)v39 = 1;
                    v42 = v31 - 42;
                    *(uint8_t *)(v32 - 40) = *(uint8_t *)v42;
                    v43 = v31 - 34;
                    *(uint64_u *)(v32 - 32) = *(uint64_u *)v43;
                    v44 = v31 - 26;
                    *(uint32_u *)(v32 - 24) = *(uint32_u *)v44;
                    *(uint64_u *)v43 = 0;
                    *(uint32_u *)v44 = 0;
                    *(uint8_t *)v42 = 1;
                    v45 = v31 - 18;
                    *(uint8_t *)(v32 - 16) = *(uint8_t *)v45;
                    v46 = v31 - 10;
                    *(uint64_u *)(v32 - 8) = *(uint64_u *)v46;
                    v47 = v31 - 2;
                    *(uint32_u *)v32 = *(uint32_u *)v47;
                    *(uint64_u *)v46 = 0;
                    *(uint32_u *)v47 = 0;
                    *(uint8_t *)v45 = 1;
                }
                v30 = v30 + 184;
            } while (v26 != v30);
            v48 = v25 + 8;
            v49 = 0;
            do {
                v50 = v25 + v49;
                v51 = *(uint16_u *)(v50 + 178);
                if (v51 != 0) {
                    sub_140155dd0(*(uint64_u *)(v50 + 168), v51);
                }
                if (*(uint16_u *)(v50 + 154) != 0) {
                    v52 = *(uint64_u *)(v50 + 144);
                    if (v52 != 0) {
                        sub_144d9c130(v52);
                    }
                }
                v53 = *(uint16_u *)(v50 + 130);
                if (v53 != 0) {
                    sub_141d29ab0(*(uint64_u *)(v50 + 120), v53);
                }
                if (*(uint16_u *)(v50 + 106) != 0) {
                    v54 = *(uint64_u *)(v50 + 96);
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                }
                *(uint32_u *)(v50 + 76) = 0;
                v55 = v50 + 80;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(v50 + 72) = 0;
                *(uint64_u *)v55 = 0;
                sub_14512ad40(v48 + v49);
                v49 = v49 + 184;
            } while (v26 != v49);
            v24 = a2->f0x4_32;
            v22 = (struct s_1455682b0_32 *)a1->f0x8_64;
            local_78 = (uint64_t)v22;
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v24;
        a2->f0x4_32 = 0;
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    } else {
        a1->f0x0_32 = v21;
        a1->f0x4_32 = v20;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
