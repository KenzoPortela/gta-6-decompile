#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142101500.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145864320.h"

void sub_142101500(struct s_142101500_0 *a1, void *a2, struct s_142101500_2 *a3, struct s_142101500_3 *a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v11, *v12, *v15, *v16, *v17, *v18, *v22, *v23, *v24, *v26, *v33, *v35, *v36;
    struct s_142101500_33 *v2;
    struct s_142101500_34 *v3;
    uint32_t v4, v28, v29;
    uint8_t v5, v32;
    struct s_142101500_35 *v6, *v13, *v27, *v30;
    uint64_t v7, v19, v34;
    struct s_142101500_38 *v8;
    uint128_t v9, v14, v20, v21;
    struct s_142101500_37 *v10, *v25;
    struct s_142101500_36 *v31;
    uint32_t local_60;

    v1 = (void *)(a1->f0x50_64 + 328);
    if ((uint8_t)sub_140f59da0(a3, a4) != 0) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v2 = (struct s_142101500_33 *)a3->f0x8_64;
    v3 = (struct s_142101500_34 *)a3->f0x0_64;
    v4 = v2->f0x0_32;
    v5 = (v4 & 6) != 2;
    if ((((v4 & 0x70) > 79) & v5) == 0) {
        v6 = (struct s_142101500_35 *)a3->f0x18_64;
        if ((void *)v6 != &a3->f0x10_64 && (uint64_t)v6 == a3->f0x10_64) {
            if ((((v4 & 0x78) != 8) & v5) == 0) {
                v7 = a4->f0x8_64;
                if ((uint8_t)sub_140d40920(*(uint64_u *)v1, v7) == 0) {
                    v8 = (struct s_142101500_38 *)((void * (*)(FD_ANYARGS))sub_140d3f960)(a1->f0x50_64, v7,   &v9);
                    if ((*(uint32_u *)(a3->f0x0_64 + 16) & 0x1f) == 1) {
                        v10 = (struct s_142101500_37 *)sub_14109d930(a1, 6, a5, v8, 0);
                        v11 = (void *)v10->f0x0_64;
                        *(uint64_u *)(v11 + 8) = v3->f0x48_64;
                        *(ptr_u *)v11 = (void *)v3 + 64;
                        *(ptr_u *)v3->f0x48_64 = v11;
                        v3->f0x48_64 = (uint64_t)v11;
                        v12 = (void *)v8->f0x0_64;
                        *(ptr_u *)(v12 + 8) = v11;
                        *(ptr_u *)v12 = (void *)v3 + 64;
                        *(ptr_u *)v3->f0x48_64 = v12;
                        v3->f0x48_64 = (uint64_t)v12;
                        v13 = (struct s_142101500_35 *)a3->f0x18_64;
                        sub_140f5a6c0(v13);
                        v13->f0x18_64 = (uint64_t)v10;
                        v13->f0x0_64 = v10->f0x10_64;
                        v13->f0x8_64 = (uint64_t)&v10->f0x10_64;
                        *(ptr_u *)(v10->f0x10_64 + 8) = v13;
                        v10->f0x10_64 = (uint64_t)v13;
                        *(uint8_t *)a2 = 1;
                        return;
                    }
                    if ((v3->f0x10_32 & 0x1f) != 16 || v3->f0x18_32 != 6) {
                        ((void (*)(FD_ANYARGS))sub_1445e3460)(a3, v8,   &v14);
                        v15 = (void *)v8->f0x0_64;
                        *(ptr_u *)(v3->f0x0_64 + 8) = v15;
                        *(ptr_u *)v3->f0x8_64 = v15;
                        *(uint64_u *)v15 = v3->f0x0_64;
                        *(uint64_u *)(v15 + 8) = v3->f0x8_64;
                        *(uint128_u *)v3 = v_eq32x4(v14, v14);
                        *(uint8_t *)a2 = 1;
                        return;
                    }
                    v16 = (void *)v8->f0x0_64;
                    v17 = *(ptr_u *)v3->f0x50_64;
                    *(ptr_u *)(*(uint64_u *)v17 + 8) = v16;
                    v18 = v17 + 8;
                    *(ptr_u *)*(uint64_u *)v18 = v16;
                    *(uint64_u *)v16 = *(uint64_u *)v17;
                    *(uint64_u *)(v16 + 8) = *(uint64_u *)v18;
                    *(uint128_u *)v17 = v_eq32x4(v9, v9);
                    sub_140f5a6c0((void *)v3 + 56);
                    v3->f0x50_64 = (uint64_t)v8;
                    v3->f0x38_64 = v8->f0x10_64;
                    v3->f0x40_64 = (uint64_t)&v8->f0x10_64;
                    *(ptr_u *)(v8->f0x10_64 + 8) = (void *)v3 + 56;
                    v8->f0x10_64 = (uint64_t)&v3->f0x38_64;
                    sub_145864420(v3, v1);
                    *(uint8_t *)a2 = 1;
                    return;
                }
            }
            sub_140bdc3f0(&local_60, v2);
            if ((uint8_t)sub_1445e34e0(a4->f0x8_64) != 0) {
                v19 = ((void * (*)(FD_ANYARGS))sub_140d3fed0)(a1->f0x50_64, &local_60,   &v20);
                if ((*(uint32_u *)(a3->f0x0_64 + 16) & 0x1f) != 1) {
                    if ((v3->f0x10_32 & 0x1f) != 16 || v3->f0x18_32 != 6) {
                        ((void (*)(FD_ANYARGS))sub_1445e3460)(a3, v19 + 24,   &v21);
                        *(uint64_u *)(v3->f0x0_64 + 8) = v19;
                        *(uint64_u *)v3->f0x8_64 = v19;
                        *(uint64_u *)v19 = v3->f0x0_64;
                        *(uint64_u *)(v19 + 8) = v3->f0x8_64;
                        *(uint128_u *)v3 = v_eq32x4(v21, v21);
                    } else {
                        v22 = *(ptr_u *)v3->f0x50_64;
                        *(uint64_u *)(*(uint64_u *)v22 + 8) = v19;
                        v23 = v22 + 8;
                        *(uint64_u *)*(uint64_u *)v23 = v19;
                        *(uint64_u *)v19 = *(uint64_u *)v22;
                        *(uint64_u *)(v19 + 8) = *(uint64_u *)v23;
                        *(uint128_u *)v22 = v_eq32x4(v20, v20);
                        sub_140f5a6c0((void *)v3 + 56);
                        v3->f0x50_64 = v19 + 24;
                        v24 = (void *)(v19 + 40);
                        v3->f0x38_64 = *(uint64_u *)v24;
                        v3->f0x40_64 = (uint64_t)v24;
                        *(ptr_u *)(*(uint64_u *)v24 + 8) = (void *)v3 + 56;
                        *(ptr_u *)v24 = (void *)v3 + 56;
                        sub_145864420(v3, v1);
                    }
                } else {
                    v25 = (struct s_142101500_37 *)sub_14109d930(a1, 6, a5, v19 + 24, 0);
                    v26 = (void *)v25->f0x0_64;
                    *(uint64_u *)(v26 + 8) = v3->f0x48_64;
                    *(ptr_u *)v26 = (void *)v3 + 64;
                    *(ptr_u *)v3->f0x48_64 = v26;
                    v3->f0x48_64 = (uint64_t)v26;
                    *(ptr_u *)(v19 + 8) = v26;
                    *(ptr_u *)v19 = (void *)v3 + 64;
                    *(uint64_u *)v3->f0x48_64 = v19;
                    v3->f0x48_64 = v19;
                    v27 = (struct s_142101500_35 *)a3->f0x18_64;
                    sub_140f5a6c0(v27);
                    v27->f0x18_64 = (uint64_t)v25;
                    v27->f0x0_64 = v25->f0x10_64;
                    v27->f0x8_64 = (uint64_t)&v25->f0x10_64;
                    *(ptr_u *)(v25->f0x10_64 + 8) = v27;
                    v25->f0x10_64 = (uint64_t)v27;
                }
                v28 = local_60;
                *(uint8_t *)a2 = 1;
                if ((v28 & 0x1e) < 10) {
                    return;
                }
                if ((v28 >> 9) & 1) {
                    sub_141a1bbd0(&local_60);
                    return;
                }
                sub_145282af0(&local_60);
                return;
            }
            v29 = local_60;
            if ((v29 & 0x1e) >= 10) {
                if ((v29 >> 9) & 1) {
                    sub_141a1bbd0(&local_60);
                } else {
                    sub_145282af0(&local_60);
                }
            }
        }
    }
    v30 = (struct s_142101500_35 *)a3->f0x18_64;
    if ((void *)v30 == &a3->f0x10_64 || (uint64_t)v30 != a3->f0x10_64) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v31 = (struct s_142101500_36 *)a4->f0x8_64;
    v32 = a6;
    if ((v31->f0x88_8 & 0x20) == 0) {
        v31 = *(ptr_u *)(sub_140d64af0(v31) + 40);
    }
    v33 = *(ptr_u *)sub_1413b5470(a1, 2, a3, v31, 0);
    v34 = *(uint64_u *)v3->f0x8_64;
    if (v32 == 0) {
        *(uint64_u *)(v33 + 8) = v34;
        v35 = (void *)v3->f0x0_64;
        *(ptr_u *)v33 = v35;
        v36 = v35 + 8;
    } else {
        *(uint64_u *)v33 = v34;
        v36 = (void *)v3->f0x8_64;
        *(ptr_u *)(v33 + 8) = v36;
        v3 = (void *)v3 + 8;
    }
    *(ptr_u *)v36 = v33;
    v3->f0x0_64 = (uint64_t)v33;
    *(uint8_t *)a2 = 1;
    return;
}
