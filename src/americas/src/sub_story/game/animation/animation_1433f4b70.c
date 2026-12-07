#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fc0.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"

void *sub_1433f4b70(struct s_1433f4b70_0 *a1)
{
    uint32_t v1, v3, v5, v13, v18, v19, v20, v23, v28, v30, v33, v35, v37, v38, v40, v41, v42, v45, v49;
    uint64_t v2, v6, v8, v9, v10, v11, v14, v21, v22, v27, v32, v39, v43, v44, v47, v50;
    struct s_1433f4b70_36 *v4;
    struct s_1433f4b70_32 *v7;
    bool v12, v24, v29, v46;
    void *v15, *v31;
    struct s_1433ea140_0 *v16;
    struct s_1433f4b70_33 *v17;
    int32_t v25, v26;
    struct s_1433f4b70_37 *v34;
    struct s_1433f4b70_34 *v36;
    struct s_1433f4b70_35 *v48;

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xa0000) goto continue_1433f4b9c;
            v4 = *(ptr_u *)&g_14ab7f730;
            v5 = v3 & 0x7fff;
            v6 = v4->f0x0_64;
            if (((v6 == 0) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            return (void *)(v6 + v5 * v4->f0x8_32);
        continue_1433f4b9c:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v7 = *(ptr_u *)&g_14ab7f808;
    if (v7->f0xc_32 != v7->f0x10_32) {
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 != 0x7ffe) goto continue_1433f4bd5;
            __trap("bp");
        continue_1433f4bd5:
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x7fff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) {
                    __trap("bp");
                }
                v16 = v15 + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                sub_1433ea140(v16);
                v17 = *(ptr_u *)&g_14ab7f808;
                v18 = ((uint64_t)v16 - v17->f0x0_64) / v17->f0x8_32;
                v19 = a1->f0x48_32;
                v20 = ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v18 & 0x7fff) << 2)) << 7) & 0xffc00000) | v18 | 0xa0000;
                if (v19 != 0) {
                    v21 = 0;
                    do {
                        v22 = (uint64_t)a1 + (v21 << 2) + 40;
                        v23 = atomic_cas32(v22, 0xffffffff, v20);
                        v24 = v23 == -1;
                        if (v24) goto break_b19;
                        v21 = v21 + 1;
                    } while (v19 != v21);
                }
                for (;;) {
                    v25 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
                    v26 = v25 + 1;
                    if (v26 > 8) {
                        __trap("bp");
                    }
                    v27 = (uint64_t)a1 + ((int64_t)v25 << 2) + 40;
                    v28 = atomic_cas32(v27, 0xffffffff, v20);
                    v29 = v28 == -1;
                    if (v29) goto break_b19;
                }
            }
        }
    } else {
        v16 = NULL;
    }
break_b19:
    v30 = a1->f0x48_32;
    if (v30 == 0) {
        v31 = NULL;
    } else {
        v32 = 0;
        for (;;) {
            v33 = *(uint32_u *)((void *)a1 + (v32 << 2) + 40);
            if ((v33 & 0x3f8000) == 0xa0000) {
                v34 = *(ptr_u *)&g_14ab7f730;
                v35 = v33 & 0x7fff;
                v31 = (void *)((~*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & v34->f0x30_32) == 0 ? v35 * v34->f0x8_32 + v34->f0x0_64 : 0);
                break;
            }
            v32 = v32 + 1;
            if (v30 == v32) {
                v31 = NULL;
                break;
            }
        }
    }
    if (v31 == v16) {
        return v31;
    }
    v36 = *(ptr_u *)&g_14ab7f808;
    v37 = ((uint64_t)v16 - v36->f0x0_64) / v36->f0x8_32;
    v38 = v37 & 0x7fff;
    v39 = (uint64_t)v38 << 2;
    v40 = *(uint32_u *)(v36->f0x28_64 + v39);
    v41 = a1->f0x48_32;
    if (v41 == 0) {
        return v31;
    }
    v42 = ((v40 << 7) & 0xffc00000) | v37 | 0xa0000;
    v43 = 0;
    for (;;) {
        v44 = (uint64_t)a1 + (v43 << 2) + 40;
        v45 = atomic_cas32(v44, v42, 0xffffffff);
        v46 = v42 == v45;
        if (v46) break;
        v43 = v43 + 1;
        if (v41 == v43) {
            return v31;
        }
    }
    v47 = (v42 >> 12) & 0x3f8;
    v48 = *(ptr_u *)(g_14ab7f690 + v47);
    v49 = ~*(uint32_u *)(v48->f0x28_64 + v39) & v48->f0x30_32;
    v50 = v38 * v48->f0x8_32 + v48->f0x0_64;
    ((fn_t)*(uint64_u *)(g_14ab7f810 + v47))(v49 == 0 ? v50 : 0, v47, v50, v49);
    return v31;
}
