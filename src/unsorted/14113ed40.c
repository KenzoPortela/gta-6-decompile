#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14113ed40.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140086070.h"
#include "unsorted/14037e810.h"
#include "unsorted/1409af340.h"
#include "unsorted/140e4f370.h"
#include "unsorted/14113ef70.h"
#include "unsorted/141abe780.h"
#include "unsorted/142f4e0f0.h"
#include "unsorted/143020a00.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"

uint64_t sub_14113ed40(struct s_14113ed40_0 *a1, struct s_14113ed40_1 *a2)
{
    void *v1, *v16, *v21;
    uint64_t v2, v15;
    uint8_t v3, v4, v7, v10, v13;
    uint32_t v5, v8, v9, v17, v19, v20;
    bool v6, v14;
    v256_t v11;
    struct s_14113ed40_32 *v12;
    struct s_14113ed40_33 *v18;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1 + 224;
    v2 = sub_14113ef70(a2, v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x120_8;
    v4 = a2->f0x40_8;
    v5 = a1->f0x110_32;
    v6 = v5 != a2->f0x30_32;
    if ((((v4 & 2) == 0) | ((v3 & 2) == 0)) == 0) {
        v7 = a2->f0x38_64 != a1->f0x118_64;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x100_32;
    v9 = a1->f0x104_32;
    v10 = a1->f0x108_8;
    a1->f0x120_64 = a2->f0x40_64;
    local_48 = v8;
    local_44 = v9;
    v11 = *(v256_u *)a2;
    *(v256_u *)&a1->f0x100_32 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)v1 = v11;
    v12 = (struct s_14113ed40_32 *)sub_140e4f370(a1->f0x0_32, 1);
    v13 = (v3 ^ 1) & v4 & 1;
    if (v13 == 0) {
        v14 = v12 != NULL;
        if (((((v5 != 0) & v6) | v7) & v14) == 0) {
            sub_143021390(v1, v8, v9, v10 & 1);
            if (v14) goto L_b12;
            goto L_14113eeae;
        }
    } else if (v12 == NULL) {
        sub_143021390(v1, v8, v9, v10 & 1);
        goto L_14113eeae;
    }
    v15 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v12->f0xb180_32, (uint32_t)v15) > 0x240c83ff) {
        sub_143021390(v1, v8, v9, v10 & 1);
    } else {
        sub_1430213b0(v1, v13);
    }
L_b12:
    sub_142f52200(v12, a1->f0x120_8 & 1);
    sub_142f52220(v12, (a1->f0x120_8 & 2) >> 1);
L_14113eeae:
    v16 = (void *)a1 + 304;
    v2 = sub_141abe780(v16);
    v17 = a1->f0xfc_32;
    if (v17 == 0x1ffff) {
        return v2;
    }
    v18 = *(ptr_u *)&g_14abbe8c8;
    v19 = v17 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    if ((~v20 & v18->f0x30_32) != 0) {
        return v19;
    }
    if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
        v2 = v19;
    } else {
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) {
            v2 = v19;
        } else {
            v2 = sub_14037e810(v16, v21 + v19 * v18->f0x8_32);
            if (a1->f0x178_8 == 0) {
                return sub_141abe780(v16);
            }
        }
    }
    return v2;
}
