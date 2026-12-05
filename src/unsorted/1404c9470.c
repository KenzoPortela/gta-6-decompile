#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c9470.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"

int32_t sub_1404c9470(struct s_1404c9470_0 *a1, struct s_1404c9470_1 *a2)
{
    struct s_1404c9470_32 *v1, *v16, *v26, *v36;
    uint64_t v2, v6, v8, v9, v11, v15, v19, v21, v25, v31, v35, v37, v40, v43, v47;
    struct s_1404c9470_33 *v3, *v4, *v28, *v29, *v39, *v41;
    uint32_t v5, v10, v13, v14, v17, v20, v23, v24, v27, v30, v33, v34, v38, v42, v45, v46;
    void *v7, *v12, *v18, *v22, *v32, *v44;
    uint64_t local_30;

    v1 = (struct s_1404c9470_32 *)a1->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (void *)v1 + v2 + 32;
    v4 = v2 != 1 ? v3 : NULL;
    v5 = v1->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        return 0;
    }
    v6 = 0;
    for (;;) {
        v7 = (void *)v4 + v6;
        if (*(uint32_u *)(v7 + 64) != 0x592a335f) goto continue_1404c94ce;
        local_30 = 0;
        v8 = sub_1404c9960(v7, &local_30);
        v9 = (uint32_t)v8;
        if ((uint8_t)v8 != 0) {
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
                v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, a2->f0x8_64, (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = local_30;
        }
        v16 = (struct s_1404c9470_32 *)a1->f0x48_64;
        v2 = v16->f0x20_64;
        v17 = v16->f0x1c_32 & 0x7fffffff;
        v3 = (void *)v16 + v2 + 32;
        v4 = v2 != 1 ? v3 : NULL;
        if (v17 == 0) {
            return v9;
        }
        v18 = (void *)v4 + (uint64_t)v17 * 72;
        v19 = v17;
        break;
    continue_1404c94ce:
        v6 = v6 + 72;
        if (((uint64_t)v5 << 3) + ((uint64_t)v5 << 6) == v6) {
            v18 = (void *)v4 + (uint64_t)v5 * 72;
            v9 = 0;
            v19 = v5;
            break;
        }
    }
    for (;;) {
        if (v4->f0x40_32 != 0xf14b2597) goto continue_1404c94e7;
        local_30 = 0;
        if ((uint8_t)sub_1404c9960(v4, &local_30) != 0) {
            v20 = a2->f0x4_32;
            if (v20 != a2->f0x0_32) {
                v21 = v20;
                v22 = (void *)a2->f0x8_64;
            } else {
                v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 3);
                v24 = a2->f0x4_32;
                if (v24 != 0) {
                    memcpy(v22, a2->f0x8_64, (uint64_t)v24 << 3);
                }
                v25 = a2->f0x8_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a2->f0x8_64 = (uint64_t)v22;
                a2->f0x0_32 = v23;
                v21 = a2->f0x4_32;
                v9 = v23;
            }
            a2->f0x4_32 = v21 + 1;
            *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = local_30;
            v9 = (v9 & 0xffffffffffffff00) | 1;
        }
        v26 = (struct s_1404c9470_32 *)a1->f0x48_64;
        v2 = v26->f0x20_64;
        v27 = v26->f0x1c_32 & 0x7fffffff;
        v3 = (void *)v26 + v2 + 32;
        if (v27 != 0) {
            v19 = v27;
            v28 = v2 != 1 ? v3 : NULL;
            break;
        }
        return v9;
    continue_1404c94e7:
        v4 = (void *)v4 + 72;
        if (v4 == v18) {
            v28 = v2 != 1 ? v3 : NULL;
            break;
        }
    }
    v29 = v28;
    for (;;) {
        if (v29->f0x40_32 != 0xc5fff744) goto continue_1404c9511;
        local_30 = 0;
        if ((uint8_t)sub_1404c9960(v29, &local_30) != 0) {
            v30 = a2->f0x4_32;
            if (v30 != a2->f0x0_32) {
                v31 = v30;
                v32 = (void *)a2->f0x8_64;
            } else {
                v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
                v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 3);
                v34 = a2->f0x4_32;
                if (v34 != 0) {
                    memcpy(v32, a2->f0x8_64, (uint64_t)v34 << 3);
                }
                v35 = a2->f0x8_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                a2->f0x8_64 = (uint64_t)v32;
                a2->f0x0_32 = v33;
                v31 = a2->f0x4_32;
                v9 = v33;
            }
            a2->f0x4_32 = v31 + 1;
            *(uint64_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = local_30;
            v9 = (v9 & 0xffffffffffffff00) | 1;
        }
        v36 = (struct s_1404c9470_32 *)a1->f0x48_64;
        v37 = v36->f0x20_64;
        v38 = v36->f0x1c_32 & 0x7fffffff;
        if (v38 == 0) {
            return v9;
        }
        v39 = (struct s_1404c9470_33 *)(v37 != 1 ? v37 + (uint64_t)v36 + 32 : 0);
        v40 = (uint64_t)v38 * 9;
        break;
    continue_1404c9511:
        v29 = (void *)v29 + 72;
        if ((uint64_t)v29 == (uint64_t)v28 + v19 * 72) {
            v39 = v2 == 1 ? NULL : v3;
            v40 = v19 * 9;
            break;
        }
    }
    v41 = v39;
    while (v41->f0x40_32 != 0x2f0c3e92) {
        v41 = (void *)v41 + 72;
        if ((uint64_t)v41 == (uint64_t)v39 + (v40 << 3)) {
            return v9;
        }
    }
    local_30 = 0;
    if ((uint8_t)sub_1404c9960(v41, &local_30) == 0) {
        return v9;
    }
    v42 = a2->f0x4_32;
    if (v42 != a2->f0x0_32) {
        v43 = v42;
        v44 = (void *)a2->f0x8_64;
    } else {
        v45 = (v42 > 1 ? v42 >> 1 : 1) + v42;
        v44 = (void *)sub_144d9c140(4, (uint64_t)v45 << 3);
        v46 = a2->f0x4_32;
        if (v46 != 0) {
            memcpy(v44, a2->f0x8_64, (uint64_t)v46 << 3);
        }
        v47 = a2->f0x8_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        a2->f0x8_64 = (uint64_t)v44;
        a2->f0x0_32 = v45;
        v43 = a2->f0x4_32;
        v9 = v45;
    }
    a2->f0x4_32 = v43 + 1;
    *(uint64_u *)(v44 + ((uint64_t)(uint32_t)v43 << 3)) = local_30;
    return (v9 & 0xffffffffffffff00) | 1;
}

int8_t sub_1404c9960(struct s_144d9e2f0_0 *a1, struct s_1404c9960_1 *a2)
{
    uint64_t v1, v2;
    struct s_140014c20_0 *v3;
    uint32_t v4, v5;
    uint8_t v6, v7;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144d9e2f0(a1, 0x63df8369);
    v2 = sub_144d9e2f0(a1, 0x4ed90d92);
    sub_140092750(&local_28, v1);
    sub_140092750(&local_38, v2);
    v3 = (struct s_140014c20_0 *)local_28;
    if ((uint8_t)sub_1401b5d90(v3) != 0) {
        if ((uint8_t)sub_1401b5d90(local_38) != 0) {
            sub_140014c20(v3, &local_2c, 0);
            sub_140014c20(local_38, &local_30, 0);
            v4 = local_2c;
            v5 = local_30;
            v6 = (v5 != 0) & (v4 != 0);
            v7 = v6;
            if (v6 != 1) {
                return v7;
            }
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v5;
            return v7;
        }
    }
    return 0;
}
