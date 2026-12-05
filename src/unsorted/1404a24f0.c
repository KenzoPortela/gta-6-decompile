#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a24f0.h"
#include "unsorted/140049600.h"
#include "unsorted/1403303f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1415aa100.h"
#include "unsorted/142060b20.h"
#include "unsorted/143885160.h"

uint64_t sub_1404a24f0(int16_t a1, struct s_1404a24f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9, *v14, *v15, *v24, *v25, *v30, *v31;
    uint64_t v2, v4, v10, v16, v17, v21, v26, v32, v33;
    uint32_t v3, v5, v7, v11, v18, v19, v20, v23, v27, v34, v35, v36;
    struct s_1404a24f0_34 *v6;
    struct s_1404a24f0_35 *v12;
    int32_t v13, v29;
    struct s_1404a24f0_32 *v22;
    struct s_1404a24f0_33 *v28;

    v1 = (void *)a5;
    v2 = sub_142060b20((uint16_t)a1, a3, a4, v1);
    if (a2 == NULL) {
        return v2;
    }
    if (*(uint32_u *)a4 != 0) {
        return v2;
    }
    v3 = a2->f0x48_32;
    if (v3 == 0) {
        if (a2->f0x6c_32 == 0) {
            v4 = 0;
            for (;;) {
                v5 = *(uint32_u *)((void *)a2 + (v4 << 3));
                if (v5 != 0) {
                    v6 = *(ptr_u *)&g_14a922f28;
                    if (v6 != NULL) {
                        if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
                            v7 = v6->f0x14_32;
                            if (v7 == 0) goto L_1404a26b7;
                            v8 = (void *)v6->f0x18_64;
                            v9 = *(ptr_u *)&g_14ab83ec0;
                            v10 = 0;
                            for (;;) {
                                v11 = *(uint32_u *)(v8 + v10);
                                v12 = v9 + v11;
                                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                                v10 = v10 + 4;
                                if ((uint64_t)v7 << 2 == v10) goto L_1404a26b7;
                            }
                        } else {
                            v13 = v6->f0x14_32 - 1;
                            if (v13 < 0) goto L_1404a26b7;
                            v14 = (void *)v6->f0x18_64;
                            v15 = *(ptr_u *)&g_14ab83ec0;
                            v16 = 0;
                            v17 = (uint32_t)v13;
                            for (;;) {
                                v18 = (uint32_t)(v16 + v17) >> 1;
                                v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                                v12 = v15 + v19;
                                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                                if (v20 == v5) break;
                                if (v20 > v5) {
                                    v17 = v18 - 1;
                                } else {
                                    v16 = v18 + 1;
                                }
                                if ((int32_t)v16 > (int32_t)v17) goto L_1404a26b7;
                            }
                        }
                        if (v12 != NULL && v12->f0x19_8 == 1) {
                            v2 = sub_1415aa100(v12, a3, a4, v1);
                            if (*(int32_u *)a4 > 0) break;
                            if (v4 < 8) goto continue_b40;
                            break;
                        }
                    }
                }
            L_1404a26b7:
                if (v4 > 7) {
                    v2 = v5;
                    break;
                }
            continue_b40:
                v4 = v4 + 1;
            }
        } else {
            v21 = 0;
            do {
                v2 = sub_143885270(*(uint64_u *)(a2->f0x70_64 + (v21 << 3)), a3, a4, v1);
                if (*(int32_u *)a4 > 0) {
                    return v2;
                }
                v2 = a2->f0x6c_32;
                v21 = v21 + 1;
            } while (v21 < v2);
        }
    } else {
        v22 = *(ptr_u *)&g_14a922f18;
        if (v22 == NULL) {
            return v3;
        }
        if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
            v23 = v22->f0x14_32;
            if (v23 == 0) {
                return v3;
            }
            v24 = (void *)v22->f0x18_64;
            v25 = *(ptr_u *)&g_14ab83ec0;
            v26 = 0;
            do {
                v27 = *(uint32_u *)(v24 + v26);
                v28 = v25 + v27;
                if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) != v3) goto continue_1404a258e;
                if (v28 == NULL || v28->f0x19_8 != 1) {
                    return v3;
                }
                return sub_143885240(v28->f0x10_64, a3, a4, v1);
            continue_1404a258e:
                v26 = v26 + 4;
            } while ((uint64_t)v23 << 2 != v26);
            v2 = v3;
        } else {
            v29 = v22->f0x14_32 - 1;
            if (v29 < 0) {
                return v3;
            }
            v30 = (void *)v22->f0x18_64;
            v31 = *(ptr_u *)&g_14ab83ec0;
            v32 = 0;
            v33 = (uint32_t)v29;
            do {
                v34 = (uint32_t)(v32 + v33) >> 1;
                v35 = *(uint32_u *)(v30 + ((uint64_t)v34 << 2));
                v28 = v31 + v35;
                v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
                if (v36 == v3) {
                    if (v28 == NULL || v28->f0x19_8 != 1) {
                        return v3;
                    }
                    return sub_143885240(v28->f0x10_64, a3, a4, v1);
                }
                if (v36 > v3) {
                    v33 = v34 - 1;
                } else {
                    v32 = v34 + 1;
                }
            } while ((int32_t)v32 <= (int32_t)v33);
            v2 = v3;
        }
    }
    return v2;
}
