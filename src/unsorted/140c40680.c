#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c40680.h"
#include "unsorted/140ba3220.h"
#include "unsorted/141fee830.h"
#include "unsorted/141fee840.h"
#include "unsorted/143e808f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145282750.h"
#include "unsorted/145282880.h"

int8_t sub_140c40680(void)
{
    sub_140c40690();
    return 1;
}

void sub_140c40690(void)
{
    uint64_t v1, v4, v6, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v25, v27, v28, v29, v32, v34,
        v35, v36, v39, v41, v42, v43, v46, v48, v49, v50, v53, v55, v56;
    void *v2, *v5, *v9, *v12, *v16, *v19, *v23, *v26, *v30, *v33, *v37, *v40, *v44, *v47, *v51, *v54;
    uint32_t v3, v10, v17, v24, v31, v38, v45, v52;

    sub_140c40ac0();
    if (*(uint32_u *)&g_1498f1504 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)&g_1498f1508;
            v3 = *(uint32_u *)&g_1498f6094;
            if (v3 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v3 > 1 ? v3 >> 1 : 1) + v3);
                v4 = *(uint32_u *)&g_1498f6094;
            } else {
                v4 = v3;
            }
            v5 = *(ptr_u *)&g_1498f6098;
            v6 = (uint32_t)v4;
            *(uint32_u *)&g_1498f6094 = v4 + 1;
            if (v5 != NULL) {
                *(uint32_u *)(v5 + (v6 << 3)) = 0x1ffff;
            }
            v7 = v1 + 1;
            *(uint64_u *)(v5 + (v6 << 3)) = *(uint64_u *)(v2 + (v1 << 3));
            v1 = v7;
        } while (v1 < *(uint32_u *)&g_1498f1504);
    }
    if (*(uint32_u *)&g_1498f1e74 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_1498f1e78;
            v10 = *(uint32_u *)&g_1498f6094;
            if (v10 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v10 > 1 ? v10 >> 1 : 1) + v10);
                v11 = *(uint32_u *)&g_1498f6094;
            } else {
                v11 = v10;
            }
            v12 = *(ptr_u *)&g_1498f6098;
            v13 = (uint32_t)v11;
            *(uint32_u *)&g_1498f6094 = v11 + 1;
            if (v12 != NULL) {
                *(uint32_u *)(v12 + (v13 << 3)) = 0x1ffff;
            }
            v14 = v8 + 1;
            *(uint64_u *)(v12 + (v13 << 3)) = *(uint64_u *)(v9 + (v8 << 3));
            v8 = v14;
        } while (v8 < *(uint32_u *)&g_1498f1e74);
    }
    if (*(uint32_u *)&g_1498f27e4 != 0) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)&g_1498f27e8;
            v17 = *(uint32_u *)&g_1498f6094;
            if (v17 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v17 > 1 ? v17 >> 1 : 1) + v17);
                v18 = *(uint32_u *)&g_1498f6094;
            } else {
                v18 = v17;
            }
            v19 = *(ptr_u *)&g_1498f6098;
            v20 = (uint32_t)v18;
            *(uint32_u *)&g_1498f6094 = v18 + 1;
            if (v19 != NULL) {
                *(uint32_u *)(v19 + (v20 << 3)) = 0x1ffff;
            }
            v21 = v15 + 1;
            *(uint64_u *)(v19 + (v20 << 3)) = *(uint64_u *)(v16 + (v15 << 3));
            v15 = v21;
        } while (v15 < *(uint32_u *)&g_1498f27e4);
    }
    if (*(uint32_u *)&g_1498f3154 != 0) {
        v22 = 0;
        do {
            v23 = *(ptr_u *)&g_1498f3158;
            v24 = *(uint32_u *)&g_1498f6094;
            if (v24 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v24 > 1 ? v24 >> 1 : 1) + v24);
                v25 = *(uint32_u *)&g_1498f6094;
            } else {
                v25 = v24;
            }
            v26 = *(ptr_u *)&g_1498f6098;
            v27 = (uint32_t)v25;
            *(uint32_u *)&g_1498f6094 = v25 + 1;
            if (v26 != NULL) {
                *(uint32_u *)(v26 + (v27 << 3)) = 0x1ffff;
            }
            v28 = v22 + 1;
            *(uint64_u *)(v26 + (v27 << 3)) = *(uint64_u *)(v23 + (v22 << 3));
            v22 = v28;
        } while (v22 < *(uint32_u *)&g_1498f3154);
    }
    if (*(uint32_u *)&g_1498f3ac4 != 0) {
        v29 = 0;
        do {
            v30 = *(ptr_u *)&g_1498f3ac8;
            v31 = *(uint32_u *)&g_1498f6094;
            if (v31 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v31 > 1 ? v31 >> 1 : 1) + v31);
                v32 = *(uint32_u *)&g_1498f6094;
            } else {
                v32 = v31;
            }
            v33 = *(ptr_u *)&g_1498f6098;
            v34 = (uint32_t)v32;
            *(uint32_u *)&g_1498f6094 = v32 + 1;
            if (v33 != NULL) {
                *(uint32_u *)(v33 + (v34 << 3)) = 0x1ffff;
            }
            v35 = v29 + 1;
            *(uint64_u *)(v33 + (v34 << 3)) = *(uint64_u *)(v30 + (v29 << 3));
            v29 = v35;
        } while (v29 < *(uint32_u *)&g_1498f3ac4);
    }
    if (*(uint32_u *)&g_1498f4434 != 0) {
        v36 = 0;
        do {
            v37 = *(ptr_u *)&g_1498f4438;
            v38 = *(uint32_u *)&g_1498f6094;
            if (v38 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v38 > 1 ? v38 >> 1 : 1) + v38);
                v39 = *(uint32_u *)&g_1498f6094;
            } else {
                v39 = v38;
            }
            v40 = *(ptr_u *)&g_1498f6098;
            v41 = (uint32_t)v39;
            *(uint32_u *)&g_1498f6094 = v39 + 1;
            if (v40 != NULL) {
                *(uint32_u *)(v40 + (v41 << 3)) = 0x1ffff;
            }
            v42 = v36 + 1;
            *(uint64_u *)(v40 + (v41 << 3)) = *(uint64_u *)(v37 + (v36 << 3));
            v36 = v42;
        } while (v36 < *(uint32_u *)&g_1498f4434);
    }
    if (*(uint32_u *)&g_1498f4da4 != 0) {
        v43 = 0;
        do {
            v44 = *(ptr_u *)&g_1498f4da8;
            v45 = *(uint32_u *)&g_1498f6094;
            if (v45 == *(uint32_u *)&g_1498f6090) {
                sub_143e808f0((v45 > 1 ? v45 >> 1 : 1) + v45);
                v46 = *(uint32_u *)&g_1498f6094;
            } else {
                v46 = v45;
            }
            v47 = *(ptr_u *)&g_1498f6098;
            v48 = (uint32_t)v46;
            *(uint32_u *)&g_1498f6094 = v46 + 1;
            if (v47 != NULL) {
                *(uint32_u *)(v47 + (v48 << 3)) = 0x1ffff;
            }
            v49 = v43 + 1;
            *(uint64_u *)(v47 + (v48 << 3)) = *(uint64_u *)(v44 + (v43 << 3));
            v43 = v49;
        } while (v43 < *(uint32_u *)&g_1498f4da4);
    }
    if (*(uint32_u *)&g_1498f5714 == 0) {
        sub_140c40a80(0xffffffff); return;
    }
    v50 = 0;
    do {
        v51 = *(ptr_u *)&g_1498f5718;
        v52 = *(uint32_u *)&g_1498f6094;
        if (v52 == *(uint32_u *)&g_1498f6090) {
            sub_143e808f0((v52 > 1 ? v52 >> 1 : 1) + v52);
            v53 = *(uint32_u *)&g_1498f6094;
        } else {
            v53 = v52;
        }
        v54 = *(ptr_u *)&g_1498f6098;
        v55 = (uint32_t)v53;
        *(uint32_u *)&g_1498f6094 = v53 + 1;
        if (v54 != NULL) {
            *(uint32_u *)(v54 + (v55 << 3)) = 0x1ffff;
        }
        v56 = v50 + 1;
        *(uint64_u *)(v54 + (v55 << 3)) = *(uint64_u *)(v51 + (v50 << 3));
        v50 = v56;
    } while (v50 < *(uint32_u *)&g_1498f5714);
    sub_140c40a80(0xffffffff); return;
}

void sub_140c40a80(int32_t a1)
{
    if (*(uint8_t *)&g_147f02690 == 1) {
        sub_141fee830();
        sub_141fee840();
        if (a1 >= 0) {
            sub_145282750(sub_145282880);
        }
        *(uint8_t *)&g_147f02690 = 0;
    }
    return;
}

void sub_140c40ac0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498f6094 = 0;
    v1 = *(uint64_u *)&g_1498f6098;
    if (v1 != (uint64_t)&g_1498f60a0 && v1 != 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_1498f6098 = (void *)&g_1498f60a0;
    *(uint32_u *)&g_1498f6090 = 300;
    return;
}
