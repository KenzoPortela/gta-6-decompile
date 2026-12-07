#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1420421a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0d70.h"

void sub_1420421a0(struct s_1420421a0_0 *a1)
{
    uint32_t v1, v2, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v34, v35, v37, v39, v40,
        v41, v42;
    void *v3, *v33, *v43, *v44, *v47, *v48;
    struct s_1420421a0_32 *v4;
    uint64_t v5, v31, v32, v36, v45, v46, v49, v50;
    uint8_t v6;
    struct s_1420421a0_33 *v8;
    struct s_1420421a0_36 *v10;
    struct s_1420421a0_37 *v12;
    struct s_1420421a0_38 *v14;
    struct s_1420421a0_39 *v16;
    struct s_1420421a0_40 *v18;
    struct s_1420421a0_41 *v20;
    struct s_1420421a0_42 *v22;
    struct s_1420421a0_43 *v24;
    struct s_1420421a0_44 *v26;
    struct s_1420421a0_45 *v28;
    struct s_1420421a0_34 *v30;
    struct s_1420421a0_35 *v38;

    if (a1->f0x1c_32 != 0) {
        memset(a1->f0x10_64, 0, (uint64_t)a1->f0x18_32 << 2);
    }
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x70_32;
    v3 = (void *)a1->f0x20_64;
    v4 = *(ptr_u *)(v3 + ((uint64_t)(v2 % v1) << 3));
    for (;;) {
        if (v4 != NULL) {
            if (v2 != v4->f0x0_32) goto continue_1420421f0;
            if (v4->f0x8_8 != 0) {
                v5 = 12;
                v6 = 0;
                break;
            }
        }
        v7 = a1->f0x6c_32;
        v8 = *(ptr_u *)(v3 + ((uint64_t)(v7 % v1) << 3));
        for (;;) {
            if (v8 != NULL) {
                if (v7 != v8->f0x0_32) goto continue_142042221;
                if (v8->f0x8_8 != 0) {
                    v5 = 11;
                    break;
                }
            }
            v9 = a1->f0x68_32;
            v10 = *(ptr_u *)(v3 + ((uint64_t)(v9 % v1) << 3));
            for (; v10 != NULL; v10 = v10->f0x30_64) {
                if (v9 != v10->f0x0_32) continue;
                if (v10->f0x8_8 == 0) break;
                v5 = 10;
                goto break_b15;
            }
            v11 = a1->f0x64_32;
            v12 = *(ptr_u *)(v3 + ((uint64_t)(v11 % v1) << 3));
            for (; v12 != NULL; v12 = v12->f0x30_64) {
                if (v11 != v12->f0x0_32) continue;
                if (v12->f0x8_8 == 0) break;
                v5 = 9;
                goto break_b15;
            }
            v13 = a1->f0x60_32;
            v14 = *(ptr_u *)(v3 + ((uint64_t)(v13 % v1) << 3));
            for (; v14 != NULL; v14 = v14->f0x30_64) {
                if (v13 != v14->f0x0_32) continue;
                if (v14->f0x8_8 == 0) break;
                v5 = 8;
                goto break_b15;
            }
            v15 = a1->f0x5c_32;
            v16 = *(ptr_u *)(v3 + ((uint64_t)(v15 % v1) << 3));
            for (; v16 != NULL; v16 = v16->f0x30_64) {
                if (v15 != v16->f0x0_32) continue;
                if (v16->f0x8_8 == 0) break;
                v5 = 7;
                goto break_b15;
            }
            v17 = a1->f0x58_32;
            v18 = *(ptr_u *)(v3 + ((uint64_t)(v17 % v1) << 3));
            for (; v18 != NULL; v18 = v18->f0x30_64) {
                if (v17 != v18->f0x0_32) continue;
                if (v18->f0x8_8 == 0) break;
                v5 = 6;
                goto break_b15;
            }
            v19 = a1->f0x54_32;
            v20 = *(ptr_u *)(v3 + ((uint64_t)(v19 % v1) << 3));
            for (; v20 != NULL; v20 = v20->f0x30_64) {
                if (v19 != v20->f0x0_32) continue;
                if (v20->f0x8_8 == 0) break;
                v5 = 5;
                goto break_b15;
            }
            v21 = a1->f0x50_32;
            v22 = *(ptr_u *)(v3 + ((uint64_t)(v21 % v1) << 3));
            for (; v22 != NULL; v22 = v22->f0x30_64) {
                if (v21 != v22->f0x0_32) continue;
                if (v22->f0x8_8 == 0) break;
                v5 = 4;
                goto break_b15;
            }
            v23 = a1->f0x4c_32;
            v24 = *(ptr_u *)(v3 + ((uint64_t)(v23 % v1) << 3));
            for (; v24 != NULL; v24 = v24->f0x30_64) {
                if (v23 != v24->f0x0_32) continue;
                if (v24->f0x8_8 == 0) break;
                v5 = 3;
                goto break_b15;
            }
            v25 = a1->f0x48_32;
            v26 = *(ptr_u *)(v3 + ((uint64_t)(v25 % v1) << 3));
            for (; v26 != NULL; v26 = v26->f0x30_64) {
                if (v25 != v26->f0x0_32) continue;
                if (v26->f0x8_8 == 0) break;
                v5 = 2;
                goto break_b15;
            }
            v27 = a1->f0x44_32;
            v28 = *(ptr_u *)(v3 + ((uint64_t)(v27 % v1) << 3));
            for (; v28 != NULL; v28 = v28->f0x30_64) {
                if (v27 != v28->f0x0_32) continue;
                if (v28->f0x8_8 == 0) break;
                v5 = 1;
                goto break_b15;
            }
            v5 = 0;
            v6 = 1;
            goto break_b16;
        continue_142042221:
            v8 = (struct s_1420421a0_33 *)v8->f0x30_64;
        }
    break_b15:
        v6 = 1;
        break;
    continue_1420421f0:
        v4 = (struct s_1420421a0_32 *)v4->f0x30_64;
    }
break_b16:
    v29 = *(uint32_u *)((void *)a1 + (v5 << 2) + 64);
    v30 = *(ptr_u *)(v3 + ((uint64_t)(v29 % v1) << 3));
    for (; v30 != NULL; v30 = v30->f0x30_64) {
        if (v29 != v30->f0x0_32) continue;
        if ((void *)v30 == a1) break;
        v31 = a1->f0x10_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint128_t *)&a1->f0x10_64 = 0;
        v32 = v30->f0x18_64;
        a1->f0x18_64 = v32;
        if ((uint32_t)v32 == 0) break;
        v33 = (void *)sub_144f97130((uint64_t)(uint32_t)v32 << 2);
        a1->f0x10_64 = (uint64_t)v33;
        memcpy(v33, v30->f0x10_64, (uint32_t)v32 << 2);
        break;
    }
    if (v6 == 0) {
        return;
    }
    v34 = a1->f0x28_32;
    if (v34 == 0) {
        return;
    }
    v35 = v34;
    v36 = v5 + 1;
    for (;;) {
        if (v35 != 0) {
            v37 = *(uint32_u *)((void *)a1 + (v36 << 2) + 64);
            v38 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)(v37 % v35) << 3));
            for (; v38 != NULL; v38 = v38->f0x30_64) {
                if (v37 != v38->f0x0_32) continue;
                if (v38->f0x1c_32 != 0) {
                    sub_1455c0d70((void *)a1 + 16, (void *)v38 + 16);
                }
                if (v38->f0x2c_32 == 0) break;
                v39 = v38->f0x28_32;
                v40 = a1->f0x18_32;
                v41 = v40 < v39 ? v40 : v39;
                if (v41 == 0) {
                    v42 = v40;
                } else {
                    v43 = (void *)v38->f0x20_64;
                    v44 = (void *)a1->f0x10_64;
                    v45 = 0;
                    do {
                        v46 = v45 << 2;
                        v47 = v44 + v46;
                        *(uint32_u *)v47 = *(uint32_u *)v47 & *(uint32_u *)(v43 + v46);
                        v45 = v45 + 1;
                    } while (v41 != v45);
                    v42 = a1->f0x18_32;
                }
                if (v41 >= v42) break;
                v48 = (void *)a1->f0x10_64;
                v49 = v41;
                do {
                    *(uint32_u *)(v48 + (v49 << 2)) = 0;
                    v49 = v49 + 1;
                } while (v49 < a1->f0x18_32);
                break;
            }
        }
        v50 = v36 + 1;
        if (v36 == 12) break;
        v35 = a1->f0x28_32;
        v36 = v50;
    }
    return;
}
