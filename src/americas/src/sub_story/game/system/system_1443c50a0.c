#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c50a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ecc4f0.h"
#include "americas/src/sub_story/game/peds/peds_1455cc180.h"

int32_t sub_1443c50a0(struct s_1443c50a0_0 *a1)
{
    struct s_1443c50a0_32 *v1, *v16;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v41, v44, v48, v49;
    void *v6, *v18, *v20, *v21, *v22, *v23, *v25, *v26, *v32, *v36, *v39, *v43, *v70;
    int32_t v12;
    uint8_t v17, v28, v29, v30, v33, v37, v45, v46;
    uint64_t v19, v24, v27, v31, v34, v35, v38, v40, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint16_t v42;
    uint32_t local_4c;
    uint64_t local_48;

    sub_140004b40(&g_149c3e040);
    v1 = (struct s_1443c50a0_32 *)a1->f0x60_64;
    v2 = v1->f0xc_32;
    a1->f0x6c_32 = v2;
    v3 = a1->f0x68_32;
    if (v3 == v2) {
        v4 = 0xffffffff;
        sub_144d9dab0(&g_149c3e040);
        return v4;
    }
    v5 = v1->f0x10_32;
    v6 = (void *)v1->f0x0_64;
    local_48 = (uint64_t)a1;
    v7 = v3;
    v8 = 0;
    do {
        v9 = v8 + (*(uint16_u *)((*(uint64_u *)(v6 + ((uint64_t)v7 << 4)) & 0x1ffffffffffffff8) + 6) == 0);
        v10 = v7 + 1;
        v11 = v10 == v5 ? 0 : v10;
        v7 = v11;
        v8 = v9;
    } while (v2 != v7);
    if (v9 + *(uint32_u *)&g_149c3e118 > *(uint32_u *)&g_149c3e11c) {
        v4 = 0xffffffff;
        sub_144d9dab0(&g_149c3e040);
        return v4;
    }
    v12 = a1->f0x7c_32;
    if (v12 < 1) {
        v13 = v2;
        v14 = v3;
        v15 = v5;
    } else {
        if ((uint8_t)sub_14221c0c0((int64_t)(v12 << 16)) == 0) {
            v4 = 0xffffffff;
            sub_144d9dab0(&g_149c3e040);
            return v4;
        }
        v16 = (struct s_1443c50a0_32 *)a1->f0x60_64;
        v13 = a1->f0x6c_32;
        v14 = a1->f0x68_32;
        v6 = (void *)v16->f0x0_64;
        v15 = v16->f0x10_32;
    }
    local_4c = 0;
    if (v13 == v14) {
        v17 = 0;
    } else {
        local_4c = 0;
        v17 = 0;
        do {
            v18 = v6 + ((uint64_t)v14 << 4);
            v19 = *(uint64_u *)v18;
            v20 = (void *)g_149c3d840 + ((uint64_t)((uint32_t)v19 & 0x1f8) << 2);
            v21 = (void *)(v19 & 0x1ffffffffffffff8);
            sub_140004b40(v20);
            v22 = v21 + 6;
            if (*(uint16_u *)v22 == 0) {
                sub_1455cc180(v21);
            }
            sub_144d9dab0(v20);
            v23 = *(ptr_u *)&g_149c3e108;
            v24 = *(uint64_u *)v18;
            v25 = v23 + ((uint32_t)*(uint16_u *)v22 << 4);
            v26 = v25 + 13;
            *(uint64_u *)v18 = (v24 & 0xfffffffffffffff8) | ((uint32_t)*(uint8_t *)v26 & 7);
            *(uint8_t *)v26 = v24 >> 61;
            v27 = *(uint64_u *)v18;
            v28 = (uint8_t)v27 & 7;
            v29 = v28;
            v30 = v27 >> 61;
            if (v28 > v30) {
                v31 = 11;
                v32 = v25 + v31;
                v33 = atomic_add8((uint64_t)v32, 1);
                v34 = *(uint64_u *)v18;
                v29 = (uint8_t)v34 & 7;
                v30 = v34 >> 61;
            } else if (v28 < v30) {
                v35 = 10;
                v36 = v25 + v35;
                v37 = atomic_add8((uint64_t)v36, 1);
                v38 = *(uint64_u *)v18;
                v29 = (uint8_t)v38 & 7;
                v30 = v38 >> 61;
            }
            if (v29 <= v30) goto continue_b21;
            v39 = v25 + 14;
            if (*(uint8_t *)v39 <= v30) goto continue_b21;
            *(uint8_t *)v39 = v30;
            v40 = (uint64_t)(*(uint32_u *)v21 & 0xfff) * 56;
            v41 = *(uint32_u *)(g_149c3e1d4 + v40);
            local_4c = 0x49c3e101;
            if ((v41 >> 27) & 1) {
                v17 = 1;
                goto continue_b21;
            }
            v42 = *(uint16_u *)v22;
            v43 = v23 + ((uint32_t)v42 << 4);
            v44 = *(uint32_u *)(v43 + 12);
            v45 = *(uint8_t *)(v43 + 14);
            v46 = v45 < (uint8_t)v44 ? (uint32_t)v45 : v44;
            if (v46 == 0) {
                v47 = 15;
            } else {
                v47 = (v41 & 7) - v46 + 1 - (*(uint32_u *)(g_149c3e1d0 + v40) < 0x10000000);
            }
            sub_144ecc4f0(v42, v47);
            v17 = 1;
        continue_b21:
            v48 = v14 + 1;
            v49 = v48 == v15 ? 0 : v48;
            v14 = v49;
        } while (v13 != v14);
    }
    v50 = (int64_t)(int32_t)a1->f0x28_32 << 12;
    v51 = atomic_add64((uint64_t)&g_149c3e120, v50);
    if (*(int64_u *)&g_149c3e120 <= -1) {
        __trap("bp");
    }
    v52 = (int64_t)(int32_t)a1->f0x2c_32 << 12;
    v53 = atomic_add64((uint64_t)&g_149c3e128, v52);
    if (*(int64_u *)&g_149c3e128 <= -1) {
        __trap("bp");
    }
    v54 = (int64_t)(int32_t)a1->f0x30_32 << 12;
    v55 = atomic_add64((uint64_t)&g_149c3e130, v54);
    if (*(int64_u *)&g_149c3e130 <= -1) {
        __trap("bp");
    }
    v56 = (int64_t)(int32_t)a1->f0x34_32 << 12;
    v57 = atomic_add64((uint64_t)&g_149c3e138, v56);
    if (*(int64_u *)&g_149c3e138 <= -1) {
        __trap("bp");
    }
    v58 = (int64_t)(int32_t)a1->f0x38_32 << 12;
    v59 = atomic_add64((uint64_t)&g_149c3e140, v58);
    if (*(int64_u *)&g_149c3e140 <= -1) {
        __trap("bp");
    }
    v60 = (int64_t)(int32_t)a1->f0x3c_32 << 12;
    v61 = atomic_add64((uint64_t)&g_149c3e148, v60);
    if (*(int64_u *)&g_149c3e148 <= -1) {
        __trap("bp");
    }
    v62 = (int64_t)(int32_t)a1->f0x40_32 << 12;
    v63 = atomic_add64((uint64_t)&g_149c3e150, v62);
    if (*(int64_u *)&g_149c3e150 <= -1) {
        __trap("bp");
    }
    v64 = (int64_t)(int32_t)a1->f0x44_32 << 12;
    v65 = atomic_add64((uint64_t)&g_149c3e158, v64);
    if (*(int64_u *)&g_149c3e158 <= -1) {
        __trap("bp");
    }
    v66 = (int64_t)(int32_t)a1->f0x48_32 << 12;
    v67 = atomic_add64((uint64_t)&g_149c3e160, v66);
    if (*(int64_u *)&g_149c3e160 <= -1) {
        __trap("bp");
    }
    v68 = (int64_t)(int32_t)a1->f0x4c_32 << 12;
    v69 = atomic_add64((uint64_t)&g_149c3e168, v68);
    if (*(int64_u *)&g_149c3e168 <= -1) {
        __trap("bp");
    }
    a1->f0x0_64 = 0;
    if (*(uint64_u *)&g_149c3d808 == 0) {
        v70 = (void *)&g_149c3d808;
    } else {
        v70 = *(ptr_u *)&g_149c3d810;
    }
    *(ptr_u *)v70 = a1;
    *(ptr_u *)&g_149c3d810 = a1;
    a1->f0x88_32 = (v17 & 1) == 0 ? 0 : *(uint32_u *)&g_14a9437ac + 2;
    v4 = 0;
    sub_144d9dab0(&g_149c3e040);
    return v4;
}
