#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14555a220.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/network/network_1401da3f0.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

void sub_14555a220(struct s_14555a220_0 *a1, uint32_t a2)
{
    struct s_14555a220_32 *v1, *v2, *v5, *v6;
    uint32_t v3, v8, v21, v26, v30, v35, v41;
    uint64_t v4, v11, v15, v23, v25, v28, v29, v33, v37, v42, v43;
    void *v7, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v18, *v19, *v20, *v22, *v24, *v27, *v31, *v32,
        *v34, *v36, *v38, *v39, *v40;
    uint64_t local_88;

    v1 = (struct s_14555a220_32 *)sub_144d9c140(8, (uint64_t)a2 << 7);
    if (a1->f0x4_32 != 0) {
        v2 = (struct s_14555a220_32 *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 7) + (uint64_t)v2;
            local_88 = v4;
            v5 = v1;
            v6 = v2;
            do {
                if (v5 == NULL) goto continue_b19;
                v7 = (void *)v5 + 40;
                v5->f0x8_64 = (uint64_t)v5 + 16;
                v5->f0x0_64 = 2;
                v5->f0x20_64 = (uint64_t)v7;
                v5->f0x18_64 = 1;
                v5->f0x68_64 = 0;
                v5->f0x70_32 = 0x1ffff;
                v5->f0x76_32 = 0x9000000;
                v5->f0x70_32 = v6->f0x70_32;
                v5->f0x7a_8 = v6->f0x7a_8;
                v5->f0x74_16 = v6->f0x74_16;
                v5->f0x7b_8 = v6->f0x7b_8;
                v5->f0x7c_8 = v6->f0x7c_8;
                v5->f0x7d_8 = v6->f0x7d_8;
                v5->f0x68_64 = v6->f0x68_64;
                if (v6 != v5) {
                    v5->f0x1c_32 = 0;
                    v8 = v6->f0x1c_32;
                    if (v8 != 0) {
                        v9 = (void *)v6->f0x20_64;
                        if (v8 != 1) {
                            v5->f0x20_64 = (uint64_t)v7;
                            v5->f0x18_32 = 1;
                            v10 = (void *)sub_1401da3f0((uint64_t)v8 << 6);
                            if (v10 == NULL) {
                                v10 = v7;
                            }
                            v5->f0x20_64 = (uint64_t)v10;
                            v5->f0x18_32 = v8;
                            v7 = v10;
                        }
                        v11 = (uint64_t)v8 << 6;
                        v12 = v7 + 48;
                        v13 = v9 + 4;
                        v14 = v7 + 16;
                        v15 = 0;
                        do {
                            v16 = v14 + v15;
                            v17 = v12 + v15;
                            v18 = v17 - 40;
                            *(ptr_u *)v18 = v16;
                            v19 = v17 - 48;
                            *(uint64_u *)v19 = 4;
                            v20 = v13 + v15;
                            v21 = *(uint32_u *)v20;
                            if (v21 == 0) goto continue_b15;
                            v22 = *(ptr_u *)(v20 + 4);
                            v23 = (uint64_t)v21 << 3;
                            if (v21 >= 5) {
                                v24 = (void *)sub_144d9c140(8, v23);
                                if (v24 == NULL) {
                                    v24 = v16;
                                }
                                *(ptr_u *)v18 = v24;
                                *(uint32_u *)v19 = v21;
                                v16 = v24;
                            }
                            memcpy(v16, v22, v23);
                            *(uint32_u *)(v17 - 44) = v21;
                        continue_b15:
                            v25 = *(uint64_u *)(v20 + 44);
                            *(uint64_u *)(v17 + 6) = *(uint64_u *)(v20 + 50);
                            *(uint64_u *)v17 = v25;
                            v15 = v15 + 64;
                        } while (v11 != v15);
                        v5->f0x1c_32 = v8;
                        v26 = v5->f0x4_32;
                        if (v26 != 0) {
                            v27 = (void *)v5->f0x8_64;
                            v28 = (uint64_t)v26 << 2;
                            for (;;) {
                                sub_144e3af50(v27);
                                v27 = v27 + 4;
                                v29 = v28 - 4;
                                if (v28 == 4) break;
                                v28 = v29;
                            }
                        }
                    }
                    v5->f0x4_32 = 0;
                    v30 = v6->f0x4_32;
                    if (v30 != 0) {
                        v31 = (void *)v6->f0x8_64;
                        sub_142200930(v5, v30);
                        v32 = (void *)v5->f0x8_64;
                        v33 = (uint64_t)v30 << 2;
                        do {
                            if (v32 != NULL) {
                                *(uint32_u *)v32 = 0x80000000;
                                sub_144e9e0a0(v32, v31);
                            }
                            v32 = v32 + 4;
                            v31 = v31 + 4;
                            v33 = v33 - 4;
                        } while (v33 != 0);
                        v5->f0x4_32 = v30;
                    }
                }
                v5->f0x76_8 = v6->f0x76_8;
                v5->f0x77_8 = v6->f0x77_8;
                v5->f0x78_8 = v6->f0x78_8;
                v5->f0x7e_8 = v6->f0x7e_8;
            continue_b19:
                v6 = (void *)v6 + 128;
                v5 = (void *)v5 + 128;
            } while ((uint64_t)v6 != v4);
            do {
                v34 = (void *)v2->f0x20_64;
                v35 = v2->f0x1c_32;
                if (v35 != 0) {
                    v36 = v34 + 16;
                    v37 = (uint64_t)v35 << 6;
                    do {
                        *(uint32_u *)(v36 - 12) = 0;
                        v38 = v36 - 8;
                        v39 = *(ptr_u *)v38;
                        if (((v39 == NULL) | (v36 == v39)) == 0) {
                            sub_144d9c130(v39);
                        }
                        *(uint32_u *)(v36 - 16) = 4;
                        *(uint64_u *)v38 = 0;
                        v36 = v36 + 64;
                        v37 = v37 - 64;
                    } while (v37 != 0);
                    v34 = (void *)v2->f0x20_64;
                }
                v2->f0x1c_32 = 0;
                if ((uint64_t)v2 + 40 != (uint64_t)v34) {
                    sub_1401da390(v34);
                }
                v2->f0x18_32 = 1;
                v2->f0x20_64 = 0;
                sub_1401da390(0);
                v2->f0x20_64 = 0;
                v40 = (void *)v2->f0x8_64;
                v41 = v2->f0x4_32;
                if (v41 != 0) {
                    v42 = (uint64_t)v41 << 2;
                    do {
                        sub_144e3af50(v40);
                        v40 = v40 + 4;
                        v42 = v42 - 4;
                    } while (v42 != 0);
                    v40 = (void *)v2->f0x8_64;
                }
                v2->f0x4_32 = 0;
                if ((uint64_t)v2 + 16 != (uint64_t)v40 && v40 != NULL) {
                    sub_144d9c130(v40);
                }
                v2->f0x0_32 = 2;
                v2->f0x8_64 = 0;
                v2 = (void *)v2 + 128;
            } while ((uint64_t)v2 != v4);
        }
    }
    v43 = a1->f0x8_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
