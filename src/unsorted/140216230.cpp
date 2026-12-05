#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140216230.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140066af0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1402f0770.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140b9df60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f360.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/1453de320.h"

void class_146484200::vf8(struct s_140001440_32 *a2, struct s_1402018a0_1 *a3, struct s_140216230_3 *a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v10, v14, v18, v19, v21, v22, v23, v24, v25, v26, v28, v30, v33, v34,
        v37, v38, v39, v40, v41;
    void *v7, *v11, *v31, *v35;
    uint64_t v8, v9, v12, v13, v17, v20;
    struct s_1453de340_3 *v15;
    struct s_144e3f3b0_1 *v16;
    struct s_144e4e3b0_3 *v27;
    struct s_140216230_36 *v29;
    uint128_t v32, v36;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    if (a4->f0x1c8_64 != 0 || a4->f0x1d0_32 != 0) {
        v1 = a4->f0x200_32 == 1;
    } else {
        v1 = 0;
    }
    v2 = a4->f0x1b0_32;
    v3 = this->f0x5c_32;
    if (v3 != 0) {
        sub_14025cea0(((struct s_1400199d0_0 *)(a3->f0x50_64)), v3, v2 != 0);
    }
    v4 = this->f0x6c_32;
    if (v4 != 0) {
        sub_14025cea0(((struct s_1400199d0_0 *)(a3->f0x50_64)), v4, v1);
    }
    v5 = this->f0x44_32;
    if (v5 != 0) {
        sub_14025cea0(((struct s_1400199d0_0 *)(a3->f0x50_64)), v5, v2 == 0);
    }
    v6 = a4->f0x1e4_32;
    if (v6 != 0) {
        v7 = (void *)a4->f0x1e8_64;
        local_48 = (uint64_t)v7;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)(((char *)(v7)) + v8);
            sub_14025cea0(((struct s_1400199d0_0 *)(a3->f0x50_64)), v9, (uint8_t)((uint32_t)(v9 >> 32) & 1));
            v8 = v8 + 8;
            if ((uint64_t)v6 << 3 == v8) break;
        }
    }
    v10 = a4->f0x1f4_32;
    if (v10 != 0) {
        v11 = (void *)a4->f0x1f8_64;
        local_48 = (uint64_t)v11;
        v12 = 0;
        for (;;) {
            v13 = *(uint64_u *)(((char *)(v11)) + v12);
            sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), v13, v13 >> 32);
            v12 = v12 + 8;
            if ((uint64_t)v10 << 3 == v12) break;
        }
    }
    v14 = a4->f0x1bc_32;
    v15 = (struct s_1453de340_3 *)sub_1402a23d0(a4->f0x1c0_32, v14 != 0 ? v14 : 0x6f0783f5);
    sub_140a0d870(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x14_32, v15);
    v16 = ((struct s_140075a70_38 *)(*(ptr_u *)(sub_144db7870(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 464) + 8)))) + 136)));
    if (this->f0x58_32 != 0) {
        sub_1402165a0(a3, ((char *)((void *)this)) + 88, v16);
    }
    if (v2 != 0) {
        v17 = 56;
        v18 = v2;
        sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)((void *)this)) + v17), v18);
    } else {
        v19 = a4->f0x1b4_32;
        if (v19 != 0) {
            v20 = 64;
            v21 = v19;
            sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)((void *)this)) + v20), v21);
        }
    }
    v22 = this->f0x48_32;
    if (v22 != 0) {
        sub_140210930(((struct s_1400199d0_0 *)(a3->f0x50_64)), v22, a4->f0x204_8);
    }
    v23 = a4->f0x1b8_32;
    if (v23 != 0) {
        v24 = this->f0x3c_32;
        if (v24 != 0) {
            sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), v24, v23);
        }
    }
    if (v1 == 0) {
        return;
    }
    if (this->f0x68_32 != 0) {
        sub_1402165a0(a3, ((char *)((void *)this)) + 104, v16);
    }
    v25 = this->f0x78_32;
    if (v25 != 0) {
        sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), v25, a4->f0x1d8_32);
    }
    v26 = this->f0x7c_32;
    if (v26 != 0) {
        sub_14042fa70(((struct s_1400199d0_0 *)(a3->f0x50_64)), v26, a4->f0x1dc_32);
    }
    v27 = (struct s_144e4e3b0_3 *)a4->f0x1c8_64;
    if (v27 != NULL) {
        sub_140b9df60(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x74_32, v27); return;
    }
    v28 = a4->f0x1d0_32;
    if (v28 == 0) {
        sub_140b9df60(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x74_32, 0); return;
    }
    v29 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v30 = v29->f0x20_32;
    if (v30 == 0) {
        sub_140b9df60(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x74_32, 0); return;
    }
    v31 = (void *)v29->f0x28_64;
    v32 = (uint8_t)v28 & 0x7f;
    v33 = v28 >> 7;
    for (;;) {
        v34 = v33 & (v30 - 1);
        v35 = ((char *)(v31)) + (uint64_t)v34 * 272;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v37 != 0) {
            v38 = (uint16_t)v37;
            do {
                v39 = ctz32(v38);
                if (*(uint32_u *)(((char *)(v35)) + 16 + (v39 << 4)) != v28) goto continue_14021647f;
                v40 = (v34 << 4) | v39;
                if (v40 == -1) {
                    sub_140b9df60(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x74_32, 0); return;
                }
                v27 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v31)) + (uint64_t)(v40 >> 4) * 272 + ((v39 & 0xf) << 4) + 20)), ((char *)((void *)a4)) + 468);
                sub_140b9df60(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x74_32, v27); return;
            continue_14021647f:
                v41 = (v38 - 1) & v38;
                v38 = v41;
            } while (v38 != 0);
        }
        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
            sub_140b9df60(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x74_32, 0); return;
        }
        v33 = v34 + 1;
    }
}

void sub_1402165a0(struct s_1402165a0_0 *a1, void *a2, struct s_144e3f3b0_1 *a3)
{
    struct s_1402165a0_32 *v1, *v4;
    struct s_1402f0770_0 *v2;
    uint64_t v3;
    uint32_t v5;

    v1 = (struct s_1402165a0_32 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = (struct s_1402f0770_0 *)a1->f0x50_64;
        v3 = *(uint32_u *)a2;
        v4 = NULL;
    } else {
        sub_14521d3d0(v1, a3, 0, 0, 1);
        v2 = (struct s_1402f0770_0 *)a1->f0x50_64;
        v3 = *(uint32_u *)a2;
        v4 = v1;
    }
    sub_1402f0770(v2, v3, v4);
    v5 = v1->f0x30_32;
    v1->f0x30_32 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    sub_144e3f350(v1);
    sub_144d9c130(((uint64_t)(v1))); return;
}
