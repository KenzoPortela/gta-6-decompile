#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afff30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142afff30(struct s_142afff30_0 *a1)
{
    uint32_t v1, v4, v5, v14, v16, v24, v26, v34, v36;
    uint64_t v2, v3, v7, v9, v19, v29, v39, v41, v44, v46, v48, v49;
    void *v6, *v8, *v10, *v11, *v12, *v13, *v15, *v17, *v18, *v20, *v21, *v22, *v23, *v25, *v27, *v28,
        *v30, *v31, *v32, *v33, *v35, *v37, *v38, *v40, *v42, *v43, *v45, *v47, *v50;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_60 = v4;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v8 = v6 + 72;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b14;
                v11 = v8 + v9;
                *(v256_u *)v10 = *(v256_u *)(v11 - 72);
                v12 = v10 + 32;
                *(uint128_u *)v12 = 0;
                v13 = v11 - 40;
                v14 = *(uint32_u *)v13;
                v15 = v11 - 36;
                v16 = *(uint32_u *)v15;
                if (v16 == 0 || v14 != 0) {
                    *(uint32_u *)v12 = v14;
                    *(uint32_u *)(v10 + 36) = v16;
                    *(uint32_u *)v15 = 0;
                } else {
                    v17 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                    v18 = v10 + 40;
                    *(ptr_u *)v18 = v17;
                    if (v17 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v12 = v16;
                    memcpy(v17, *(uint64_u *)(v11 - 32), (uint64_t)*(uint32_u *)v15 << 2);
                    v19 = *(uint64_u *)v18;
                    *(uint64_u *)v12 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                }
                v20 = v10 + 40;
                *(uint64_u *)v20 = 0;
                v21 = v11 - 32;
                *(uint64_u *)v20 = *(uint64_u *)v21;
                *(uint64_u *)v21 = 0;
                *(uint32_u *)v13 = 0;
                v22 = v10 + 48;
                *(uint128_u *)v22 = 0;
                v23 = v11 - 24;
                v24 = *(uint32_u *)v23;
                v25 = v11 - 20;
                v26 = *(uint32_u *)v25;
                if (v26 == 0 || v24 != 0) {
                    *(uint32_u *)v22 = v24;
                    *(uint32_u *)(v10 + 52) = v26;
                    *(uint32_u *)v25 = 0;
                } else {
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    v28 = v10 + 56;
                    *(ptr_u *)v28 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v22 = v26;
                    memcpy(v27, *(uint64_u *)(v11 - 16), (uint64_t)*(uint32_u *)v25 << 2);
                    v29 = *(uint64_u *)v28;
                    *(uint64_u *)v22 = *(uint64_u *)v23;
                    *(uint64_u *)v23 = 0;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
                v30 = v10 + 56;
                *(uint64_u *)v30 = 0;
                v31 = v11 - 16;
                *(uint64_u *)v30 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)v23 = 0;
                v32 = v10 + 64;
                *(uint128_u *)v32 = 0;
                v33 = v11 - 8;
                v34 = *(uint32_u *)v33;
                v35 = v11 - 4;
                v36 = *(uint32_u *)v35;
                if (v36 == 0 || v34 != 0) {
                    *(uint32_u *)v32 = v34;
                    *(uint32_u *)(v10 + 68) = v36;
                    *(uint32_u *)v35 = 0;
                } else {
                    v37 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
                    v38 = v10 + 72;
                    *(ptr_u *)v38 = v37;
                    if (v37 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v32 = v36;
                    memcpy(v37, *(uint64_u *)v11, (uint64_t)*(uint32_u *)v35 << 2);
                    v39 = *(uint64_u *)v38;
                    *(uint64_u *)v32 = *(uint64_u *)v33;
                    *(uint64_u *)v33 = 0;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                }
                v40 = v10 + 72;
                *(uint64_u *)v40 = 0;
                *(uint64_u *)v40 = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v33 = 0;
            continue_b14:
                v9 = v9 + 80;
            } while (v7 != v9);
            v41 = 0;
            do {
                v42 = v6 + v41;
                *(uint32_u *)(v42 + 68) = 0;
                v43 = v42 + 72;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v42 + 64) = 0;
                *(uint64_u *)v43 = 0;
                *(uint32_u *)(v42 + 52) = 0;
                v45 = v42 + 56;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v42 + 48) = 0;
                *(uint64_u *)v45 = 0;
                *(uint32_u *)(v42 + 36) = 0;
                v47 = v42 + 40;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v42 + 32) = 0;
                *(uint64_u *)v47 = 0;
                v41 = v41 + 80;
            } while (v7 != v41);
        }
        v49 = a1->f0x8_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v50 = (void *)((uint64_t)(uint32_t)v2 * 80 + v3);
    if (v3 != 0) {
        sub_140ba7f60(v50);
    }
    return v50;
}
