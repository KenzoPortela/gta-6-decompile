#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc7d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455cf1f0.h"

void sub_1402bc7d0(struct class_146636ac0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v19, v20, v21, v22, v35, v41;
    uint8_t v2, v3, v30, v40;
    void *v8, *v18, *v24, *v25, *v26, *v27, *v34, *v36, *v37, *v42;
    struct s_1402bc7d0_32 *v11;
    uint32_t v12, v14, v16, v17, v28, v31, v38, v43;
    struct class_14663e450 *v13, *v15, *v33, *v45;
    struct s_1402bc7d0_33 *v23;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v44;
    struct s_145189ef0_0 *v46;
    uint8_t local_118[216];

    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v2 = *(uint8_t *)(a1->f0x18_64 + 32);
    v3 = v2;
    v4 = v1 + 64;
    *(uint128_t *)v4 = 0;
    v5 = v1 + 52;
    *(uint32_u *)v5 = 0;
    *(uint32_u *)(v1 + 80) = 0xffffffff;
    *(uint128_t *)(v1 + 96) = 0;
    *(uint128_u *)(v1 + 109) = 0;
    v6 = a1->f0x21b0_64;
    v7 = v1 + 48;
    *(uint32_u *)v7 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | a1->f0x23d8_8;
    if (v6 != 0 || a1->f0x21e8_32 != 0) {
        v8 = ((char *)((void *)a1)) + 616;
        v9 = v1 + 160;
        v10 = v1 + 128;
        do {
            v11 = (struct s_1402bc7d0_32 *)sub_1445be550(((struct s_141726340_0 *)(v8)));
            v12 = v11->f0x0_32;
            if (v12 > 7) continue;
            switch ((uint64_t)v12) {
            case 0:
                sub_1445be900(a1, v11, ((void *)(v5)), (a4 & 0xffffffffffffff00) | (uint8_t)(v2 == 2));
                a4 = __clobbered_r9;
                break;
            case 1:
                sub_1445be720(a1, v11, ((struct s_1445bf590_3 *)(v4)));
                a4 = __clobbered_r9;
                break;
            case 2: case 3:
                break;
            case 4:
                ((struct class_14663e450 *)(a1->f0x18_64))->sub_1445bec80(((struct s_1402bc7d0_33 *)(v11)));
                a4 = __clobbered_r9;
                break;
            case 5:
                v13 = (struct class_14663e450 *)a1->f0x18_64;
                v14 = v11->f0x8_32;
                *(v256_t *)v9 = *(v256_u *)(((char *)((void *)v11)) + 16);
                ((struct class_14663e450 *)(v13))->sub_1445bed20(v14, ((void *)(v9)));
                a4 = __clobbered_r9;
                break;
            case 6:
                ((struct class_14663e450 *)(a1->f0x18_64))->sub_1445bed70(v11);
                a4 = __clobbered_r9;
                break;
            case 7:
                v15 = (struct class_14663e450 *)a1->f0x18_64;
                *(v256_t *)v10 = *(v256_u *)&v11->f0x8_32;
                ((struct class_14663e450 *)(v15))->sub_1445bece0(((void *)(v10)));
                a4 = __clobbered_r9;
                break;
            default:
                __unreachable();
            }
        } while (a1->f0x21b0_64 != 0 || a1->f0x21e8_32 != 0);
    }
    if ((int8_t)a1->f0x52d0_8 <= -1) {
        v16 = *(uint32_u *)v5;
        if ((((uint32_t)0xffffffff << ((uint8_t)*(uint32_u *)v7 & 0x1f)) | v16) != -1 && a1->f0x23d8_32 != 0) {
            v17 = 1;
            v18 = ((char *)((void *)a1)) + 8772;
            v19 = 0;
            do {
                if ((v16 & v17) != 0 || (*(uint8_t *)v18 & 0x10) == 0) goto continue_b39;
                v20 = v1 + 56;
                v21 = (uint32_t)v19;
                *(uint32_u *)(((char *)(v18)) - 24) = *(uint32_u *)(((char *)(v18)) - 28);
                v22 = *(uint64_u *)(((char *)(v18)) - 20);
                *(uint64_u *)(v1 + 32) = 0;
                *(uint64_u *)v20 = v22;
                v23 = (struct s_1402bc7d0_33 *)sub_1445bedd0(((struct s_1402bc7d0_0 *)(a1)), ((struct s_140089a50_32 *)(v20)), v21, v3 == 2, 0);
                if (v23 == NULL) {
                    v24 = ((char *)(v18)) - 76;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL) {
                        *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                    }
                    v26 = ((char *)(v18)) - 68;
                    v27 = *(ptr_u *)v26;
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)v27;
                        *(uint32_u *)v27 = v28 - 1;
                        if (v28 == 1) {
                            v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v29->vt->vf12__purecall(v29, v27,   &v27);
                            v25 = *(ptr_u *)v24;
                        }
                    }
                    *(ptr_u *)v26 = v25;
                    v30 = *(uint8_t *)v18;
                    *(uint8_t *)v18 = (v30 & 0xfd) | ((uint8_t)((((uint64_t)v27 & 0xffffffffffffff00) | v30) << 1) & 2);
                    if (v25 != NULL) {
                        v31 = *(uint32_u *)v25;
                        *(uint32_u *)v25 = v31 - 1;
                        if (v31 == 1) {
                            v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v32->vt->vf12__purecall(v32, v25);
                        }
                    }
                    *(uint64_u *)v24 = 0;
                    *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
                    sub_1445bf0c0(a1, (uint32_t)v19, 0);
                    v33 = (struct class_14663e450 *)a1->f0x18_64;
                    v33->vt->vf13(v33, v21);
                } else {
                    v23->f0x8_32 = v23->f0x8_32 + 1;
                    v34 = ((char *)(v18)) - 76;
                    v35 = *(uint64_u *)v34;
                    if (v35 != 0) {
                        *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                    }
                    v36 = ((char *)(v18)) - 68;
                    v37 = *(ptr_u *)v36;
                    if (v37 != NULL) {
                        v38 = *(uint32_u *)v37;
                        *(uint32_u *)v37 = v38 - 1;
                        if (v38 == 1) {
                            v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v39->vt->vf12__purecall(v39, v37);
                            v35 = *(uint64_u *)v34;
                        }
                    }
                    *(uint64_u *)v36 = v35;
                    v40 = *(uint8_t *)v18;
                    *(uint8_t *)v18 = (v40 & 0xfd) | ((uint8_t)(((v35 & 0xffffffffffffff00) | v40) << 1) & 2);
                    v41 = ((uint64_t)(sub_141b43370(((struct class_14663d2d0 *)(v23)))));
                    v42 = *(ptr_u *)v34;
                    if (v42 != NULL) {
                        v43 = *(uint32_u *)v42;
                        *(uint32_u *)v42 = v43 - 1;
                        if (v43 == 1) {
                            v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            *(uint8_t *)v7 = v3;
                            v44->vt->vf12__purecall(v44, v42);
                            v3 = *(uint8_t *)v7;
                        }
                    }
                    *(uint64_u *)v34 = v41;
                    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfe;
                    sub_1445bf0c0(a1, (uint32_t)v19, v23);
                    v45 = (struct class_14663e450 *)a1->f0x18_64;
                    v45->vt->vf13(v45, v21);
                    sub_145189ef0(((struct class_14663d2d0 *)(v23)));
                }
            continue_b39:
                v19 = v19 + 1;
                v17 = v17 << 1;
                v18 = ((char *)(v18)) + 80;
            } while (v19 < a1->f0x23d8_32);
        }
    }
    sub_1455cf1f0(((struct s_1402bc7d0_0 *)(a1)), ((struct s_1455cf1f0_1 *)(v4)));
    a1->f0x52d0_8 = a1->f0x52d0_8 & 0x7f;
    v46 = ((struct class_14663d2d0 *)(*(ptr_u *)(v1 + 72)));
    if (v46 != NULL) {
        sub_145189ef0(v46);
    }
    return;
}
