#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f56c20.h"
#include "unsorted/140040580.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140519130.h"
#include "unsorted/140a585f0.h"
#include "unsorted/143b70810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6650.h"
#include "unsorted/144da66c0.h"
#include "unsorted/144f857b0.h"

void sub_140f56c20(void)
{
    struct s_140f56c20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v11, v12, v17, v18, v20, v22, v28, v30, v34, v37, v41, v45, v51;
    bool v8;
    int32_t v10, v16, v31, v38, v42, v44;
    void *v13, *v19, *v21, *v24, *v25, *v43, *v46;
    uint64_t v14, v15, v23, v26, v27, v32, v35, v39, v47, v48;
    struct s_140f56c20_35 *v29;
    struct s_140f56c20_34 *v33;
    struct s_140f56c20_37 *v36;
    struct s_140f56c20_36 *v40;
    uint8_t v49;
    struct s_143b70810_0 *v50;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14927f7a8;
    v2 = *(uint32_u *)&g_14927f8ec;
    v3 = v1->f0x14_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x1c_32;
    v6 = v3 > v2 ? v3 : v2;
    v7 = (uint32_t)sub_144f86280();
    v8 = v7 > 3;
    if (v8) {
        if (*(uint8_t *)&g_14a9e8acc != 1) {
            v9 = v4;
            v10 = v5;
            v11 = v6;
        } else {
            v9 = v4 + 10;
            v10 = v5 + 10;
            v11 = v6 + 10;
        }
    } else {
        v12 = *(uint32_u *)&g_14927f8ec;
        if (v12 == 0) {
            v9 = v4;
            v10 = v5;
            v11 = 0;
        } else {
            v13 = *(ptr_u *)&g_14927f8f0;
            v14 = 0;
            v11 = 0;
            do {
                v15 = v14 + 8;
                v11 = v11 + *(uint32_u *)(*(uint64_u *)(v13 + v14) + 260);
                v14 = v15;
            } while ((uint64_t)v12 << 3 != v14);
            v9 = v4;
            v10 = v5;
        }
    }
    *(uint32_u *)&g_14927fa5c = 0;
    v16 = v9 + v10;
    v17 = *(uint32_u *)&g_14927fa58;
    v18 = v11 + v16;
    local_54 = v17;
    if (v17 < v18) {
        v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
        v20 = *(uint32_u *)&g_14927fa5c;
        v21 = *(ptr_u *)&g_14927fa60;
        if (v20 != 0) {
            memcpy(v19, v21, (uint64_t)v20 << 3);
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        *(ptr_u *)&g_14927fa60 = v19;
        *(uint32_u *)&g_14927fa58 = v18;
        local_54 = v18;
        v17 = v18;
    }
    v22 = *(uint32_u *)&g_14927f914;
    *(uint32_u *)&g_146c133ac = 0xffffffff;
    if (v22 == 0) {
        v23 = *(uint32_u *)&g_14927fa5c;
    } else {
        v24 = *(ptr_u *)&g_14927fa60;
        v25 = *(ptr_u *)&g_14927f918;
        local_44 = v16;
        local_48 = v7;
        local_50 = (uint64_t)v24;
        v26 = *(uint32_u *)&g_14927fa5c;
        if (v8) {
            v27 = 0;
            v28 = 0;
            for (;;) {
                v29 = *(ptr_u *)(v25 + v27);
                if ((v29->f0x164_8 & 0x10) != 0) {
                    v30 = v26 + 1;
                    *(uint32_u *)&g_14927fa5c = v30;
                    *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v26 << 3)) = v29;
                    sub_143b70810(v29);
                    v31 = v28 + 1;
                    if (v31 >= v10) {
                        v26 = v30;
                        v28 = v31;
                        break;
                    }
                    if (v30 == v17) {
                        v26 = v17;
                        v28 = v31;
                        break;
                    }
                    v26 = v30;
                    v28 = v31;
                } else {
                    v26 = (uint32_t)v26;
                }
                v27 = v27 + 8;
                if ((uint64_t)v22 << 3 == v27) break;
                v26 = (uint32_t)v26;
            }
        } else {
            v32 = 0;
            v28 = 0;
            do {
                v33 = *(ptr_u *)(v25 + v32);
                if ((v33->f0x164_8 & 0x10) != 0) {
                    v34 = v26 + 1;
                    *(uint32_u *)&g_14927fa5c = v34;
                    *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v26 << 3)) = v33;
                    sub_143b70810(v33);
                    v26 = v34;
                    v28 = v28 + 1;
                }
                v32 = v32 + 8;
            } while ((uint64_t)v22 << 3 != v32);
        }
        if (v8) {
            v35 = 0;
            for (;;) {
                v36 = *(ptr_u *)(v25 + v35);
                if ((uint8_t)sub_144da66c0(v36->f0x158_32) != 0 || v36->f0x164_32 == 0) {
                    v23 = (uint32_t)v26;
                } else {
                    v37 = v26 + 1;
                    *(uint32_u *)&g_14927fa5c = v37;
                    *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v26 << 3)) = v36;
                    sub_143b70810(v36);
                    v38 = v28 + 1;
                    if (v38 >= v16) {
                        v23 = v37;
                        break;
                    }
                    if (v37 == v17) {
                        v23 = v17;
                        break;
                    }
                    v23 = v37;
                    v28 = v38;
                }
                v35 = v35 + 8;
                if ((uint64_t)v22 << 3 == v35) break;
                v26 = (uint32_t)v23;
            }
        } else {
            v39 = 0;
            v23 = (uint32_t)v26;
            do {
                v40 = *(ptr_u *)(v25 + v39);
                if ((uint8_t)sub_144da66c0(v40->f0x158_32) == 0 && v40->f0x164_32 != 0) {
                    v41 = v23 + 1;
                    *(uint32_u *)&g_14927fa5c = v41;
                    *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v23 << 3)) = v40;
                    sub_143b70810(v40);
                    v23 = v41;
                }
                v39 = v39 + 8;
            } while ((uint64_t)v22 << 3 != v39);
        }
    }
    v42 = v18 - (uint32_t)v23;
    if (v42 < 1) {
        return;
    }
    v43 = *(ptr_u *)&g_14927fa60;
    v44 = v42;
    do {
        v45 = *(uint32_u *)&g_14927f8ec;
        if (v45 == 0) break;
        v46 = *(ptr_u *)&g_14927f8f0;
        v47 = 0;
        v48 = (uint32_t)v23;
        v49 = 0;
        do {
            v50 = (struct s_143b70810_0 *)sub_144da6650(*(uint64_u *)(v46 + v47));
            if (v50 == NULL) goto continue_b52;
            sub_143b70810(v50);
            v51 = v48 + 1;
            *(uint32_u *)&g_14927fa5c = v51;
            *(ptr_u *)(v43 + ((uint64_t)(uint32_t)v48 << 3)) = v50;
            if (v44 < 2) {
                return;
            }
            v48 = v51;
            v44 = v44 - 1;
            v49 = 1;
            v23 = v51;
        continue_b52:
            v47 = v47 + 8;
        } while ((uint64_t)v45 << 3 != v47);
    } while (((v44 > 0) & v49) != 0);
    return;
}
