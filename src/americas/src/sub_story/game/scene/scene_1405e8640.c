#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e8640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/stats/stats_1404b3d50.h"
#include "americas/src/sub_story/game/peds/peds_1404b4540.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1405e8640(struct s_1405e8640_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v11, v14, v26, v31, v35, v36, v39, v40;
    struct s_1405e8640_34 *v2, *v25;
    struct s_1405e8640_33 *v3;
    uint64_t v6, v7, v10, v15, v18, v19, v27, v29, v32, v33, v37, v42;
    void *v9, *v16, *v20, *v21, *v22, *v23, *v28, *v30, *v38, *v41, *v43;
    uint8_t v12, v13, v17, v24, v44, v45;
    struct s_1405e8640_35 *v34;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x10_64 + 168);
        v4 = v3->f0xb8_32;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v5 = v4 - 1;
            v6 = v3->f0xc0_64;
            v7 = v5 & v1;
            v8 = *(uint32_u *)(v6 + v7 * 96);
            if (((v8 == v1) | (v8 == 0)) == 0) {
                v9 = (void *)(v6 + 96);
                for (;;) {
                    v7 = ((uint32_t)((v7 * 96 + (uint64_t)v9 - v6) >> 5) * 0xaaaaaaab) & v5;
                    v10 = v7 * 96;
                    v11 = *(uint32_u *)(v6 + v10);
                    v12 = v11 != 0;
                    if ((v12 & (v11 != v1)) == 0) {
                        v13 = v12;
                        break;
                    }
                }
            } else {
                v13 = v8 != 0;
            }
            if (v13 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_1405e8640_34 *)(v6 + v7 * 96 + 16);
            }
        }
    }
    a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x1f0_32 == 0) {
        v14 = v1;
    } else {
        v14 = a1->f0xc0_32;
    }
    a1->f0x1f0_32 = v14;
    a1->f0xc0_32 = v1;
    a1->f0xc4_32 = 0;
    a1->f0xb8_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    v15 = sub_1405e8960(a1->f0x0_32);
    v16 = (void *)a1 + 200;
    v17 = (v15 != 0) & a2;
    v18 = 0;
    v19 = (v15 & 0xffffffffffffff00) | v17;
    do {
        v20 = v16 + (v18 << 6);
        v21 = v20 + 4;
        *(uint32_u *)v21 = 0;
        v22 = v20 + 16;
        *(v256_u *)v22 = v256(0, 0, 0, 0);
        *(v256_u *)(v20 + 28) = v256(0, 0, 0, 0);
        v23 = v20 + 60;
        v24 = *(uint8_t *)v23 & 0x80;
        *(uint8_t *)v23 = v24;
        v25 = (struct s_1405e8640_34 *)a1->f0xb8_64;
        v26 = v25->f0x34_32;
        if (v26 == 0) {
            v27 = (v19 & 0xffffffffffffff00) | v24;
        } else {
            v28 = (void *)v25->f0x38_64;
            v29 = (uint64_t)v26 << 3;
            v30 = v20 + 40;
            v31 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
            v32 = 0;
            v33 = v31;
            do {
                v34 = *(ptr_u *)(v28 + v32);
                if (v34 == NULL) goto continue_b14;
                v35 = v34->f0x18_32;
                if (v35 != 0) {
                    if ((v31 & v35) == 0) {
                        v33 = v35;
                        goto continue_b14;
                    }
                } else {
                    v33 = VCALL(v34, 11)(v34, (uint32_t)v18);
                    if ((uint8_t)v33 == 0) goto continue_b14;
                }
                v36 = *(uint32_u *)v21;
                if (v36 != *(uint32_u *)v20) {
                    v37 = v36;
                    v38 = *(ptr_u *)(v20 + 8);
                } else {
                    v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                    v38 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
                    v40 = *(uint32_u *)v21;
                    if (v40 != 0) {
                        memcpy(v38, *(uint64_u *)(v20 + 8), (uint64_t)v40 << 3);
                    }
                    v41 = v20 + 8;
                    v42 = *(uint64_u *)v41;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    *(ptr_u *)v41 = v38;
                    *(uint32_u *)v20 = v39;
                    v37 = *(uint32_u *)v21;
                }
                *(uint32_u *)v21 = v37 + 1;
                *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v37 << 3)) = v34;
                if (v34->f0x8_8 == 1) {
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                }
                v43 = v20 + 56;
                *(uint32_u *)v43 = *(uint32_u *)v43 | v34->f0x1c_32;
                VCALL(v34, 12)(v34, a1->f0x10_64, v30, v22,   &v33);
            continue_b14:
                v32 = v32 + 8;
            } while (v29 != v32);
            v27 = (v33 & 0xffffffffffffff00) | *(uint8_t *)v23;
            if ((*(uint8_t *)(v20 + 56) & 5) != 0) goto L_b31;
        }
        if (((uint8_t)v27 & 0x20) == 0) {
            v44 = ((uint8_t)v27 & 0xd9) | 4;
            *(uint8_t *)v23 = v44;
            v19 = (v27 & 0xffffffffffffff00) | v44;
            goto continue_b29;
        }
    L_b31:
        v45 = ((uint8_t)v27 & 0xf9) | 2;
        *(uint8_t *)v23 = v45;
        if (v17 == 0) {
            v19 = (v27 & 0xffffffffffffff00) | v45;
        } else {
            ((void (*)(FD_ANYARGS))sub_1405e8a60)(v15, (uint32_t)v18,   &v19);
        }
    continue_b29:
        v18 = v18 + 1;
    } while (v18 != 4);
    return;
}
