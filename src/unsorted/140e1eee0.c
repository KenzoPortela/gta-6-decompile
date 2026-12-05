#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e1eee0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140b98390.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/143e5b550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"

int8_t sub_140e1eee0(void)
{
    sub_140e1eef0();
    return 1;
}

uint64_t sub_140e1eef0(void)
{
    uint32_t v1, v2, v15, v16, v21, v22, v23, v24, v27, v31, v32, v36, v37, v39, v40, v41;
    uint64_t v3, v7, v9, v10, v12, v20, v25, v26, v30, v34, v35;
    struct s_140e1eef0_32 *v4, *v5;
    void *v6, *v8, *v11, *v13, *v14, *v17, *v18, *v19, *v28, *v29, *v33, *v38;
    struct s_143e5b550_0 *v42;

    v1 = *(uint32_u *)&g_147f02894;
    v2 = *(uint32_u *)&g_147f02884;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        v3 = v2;
        *(uint32_u *)&g_147f02894 = 0;
        return v3;
    }
    v4 = *(ptr_u *)&g_147f02898;
    v3 = v2;
    v5 = v4;
    for (;;) {
        if ((uint32_t)v3 != 0) {
            v6 = *(ptr_u *)&g_147f02888;
            v7 = v5->f0x0_64;
            v8 = v6;
            v9 = (uint64_t)(uint32_t)v3 << 3;
            while (*(uint64_u *)v8 != v7) {
                v3 = v9 - 8;
                if (v9 == 8) goto L_b38;
                v8 = v8 + 8;
                v9 = v3;
            }
            v10 = (uint64_t)v8 - (uint64_t)v6;
            if ((uint32_t)(v10 >> 3) == -1) {
                v3 = v9;
            } else {
                v11 = *(ptr_u *)&g_147f02878;
                v12 = (uint32_t)(v10 >> 3);
                v13 = v11 + (v12 << 4);
                v14 = v13 + 4;
                v15 = *(uint32_u *)v14;
                if (v15 == 0) {
                    v3 = v15;
                } else {
                    v16 = v5->f0x8_32;
                    v17 = v13 + 8;
                    v18 = *(ptr_u *)v17;
                    v19 = v18;
                    v20 = (uint64_t)v15 << 2;
                    while (*(uint32_u *)v19 != v16) {
                        if (v20 == 4) {
                            v3 = v15;
                            goto L_b38;
                        }
                        v19 = v19 + 4;
                        v20 = v20 - 4;
                    }
                    v21 = (uint32_t)(((uint64_t)v19 - (uint64_t)v18) >> 2);
                    if (v21 == -1) {
                        v3 = v15;
                    } else {
                        v22 = v15 - 1;
                        if (v22 == v21) {
                            v23 = v15;
                        } else {
                            *(uint32_u *)(v18 + ((uint64_t)v21 << 2)) = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
                            v23 = *(uint32_u *)v14;
                        }
                        *(uint32_u *)v14 = v23 - 1;
                        if (v23 == 1) {
                            v24 = *(uint32_u *)&g_147f02874 - 1;
                            if ((uint32_t)(v10 >> 3) != v24) {
                                *(uint32_u *)v14 = 0;
                                v25 = *(uint64_u *)v17;
                                if (v25 != 0) {
                                    sub_144d9c130(v25);
                                }
                                *(uint64_u *)v17 = 0;
                                *(uint32_u *)v13 = 0;
                                sub_140c4eb90(v13, v11 + ((uint64_t)v24 << 4));
                                v26 = *(uint32_u *)&g_147f02874 - 1;
                                v27 = v26;
                                v11 = *(ptr_u *)&g_147f02878;
                            } else {
                                v26 = v12;
                                v27 = v24;
                            }
                            *(uint32_u *)&g_147f02874 = v27;
                            v28 = v11 + (v26 << 4);
                            *(uint32_u *)(v28 + 4) = 0;
                            v29 = v28 + 8;
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                            *(uint32_u *)v28 = 0;
                            *(uint64_u *)v29 = 0;
                            v31 = *(uint32_u *)&g_147f02884 - 1;
                            if (v31 == (uint32_t)(v10 >> 3)) {
                                v32 = v10 >> 3;
                            } else {
                                v33 = *(ptr_u *)&g_147f02888;
                                *(uint64_u *)(v33 + (v12 << 3)) = *(uint64_u *)(v33 + ((uint64_t)v31 << 3));
                                v32 = v31;
                            }
                            *(uint32_u *)&g_147f02884 = v32;
                        }
                        v34 = v5->f0x0_64;
                        v35 = *(uint32_u *)&g_14a0242c8;
                        v3 = v34 / v35;
                        v36 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v34 % v35) << 2));
                        if (v36 != -1) {
                            v3 = *(uint64_u *)&g_14a0242b0;
                            v37 = v36;
                            for (;;) {
                                v38 = (void *)(v3 + ((uint64_t)v37 << 4));
                                if (*(uint64_u *)v38 == v34) break;
                                v39 = *(uint32_u *)(v38 + 12);
                                if (v39 == -1) goto L_b38;
                                v37 = v39;
                            }
                            v40 = *(uint32_u *)(v38 + 8);
                            if (v40 == -1) {
                                v3 = v40;
                            } else {
                                v41 = v40 & 0x3fffff;
                                if (v41 == 0x3fffff) {
                                    v3 = v41;
                                } else {
                                    v3 = sub_144da24a0(&g_14a024230, ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v41);
                                    if (v3 != 0) {
                                        v42 = *(ptr_u *)v3;
                                        if (v42 != NULL) {
                                            v3 = sub_143e5b550(v42, v5->f0x8_32);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b38:
        v5 = (void *)v5 + 16;
        if ((uint64_t)v5 == ((uint64_t)v1 << 4) + (uint64_t)v4) break;
        v3 = *(uint32_u *)&g_147f02884;
    }
    *(uint32_u *)&g_147f02894 = 0;
    return v3;
}
