#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_1412460c0.h"
#include "americas/src/sub_story/game/task/ai_1412f5b10.h"
#include "americas/src/sub_story/game/task/ai_1412f5e90.h"
#include "americas/src/sub_story/game/task/ai_1412f5ea0.h"
#include "americas/src/sub_story/game/task/ai_1412f5ec0.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/task/ai_141e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_141e44870.h"
#include "americas/src/sub_story/game/task/ai_141e45870.h"
#include "americas/src/sub_story/game/task/ai_141f68940.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/task/ai_1428406f0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/task/ai_142cfba70.h"
#include "americas/src/sub_story/game/task/ai_142dec120.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145bfc7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

void sub_142239eb0(struct s_142239eb0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142239eb0_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_142239eb0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_142239eb0_32 *)v3->f0x20_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 32;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    sub_142239f20(((struct s_142239f20_0 *)(v3)));
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_142239f20(struct s_142239f20_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7, v10, v13;
    void *v6;
    struct s_142239f20_32 *v8, *v9;
    struct s_142239f20_33 *v11, *v12;

    v1 = a1->f0x10_32;
    v2 = a1->f0x18_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        v3 = v1;
    } else {
        v4 = 0;
        v5 = v2;
        do {
            v6 = (void *)a1->f0x8_64;
            v7 = v4 << 3;
            v8 = ((struct s_142239f20_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b5;
            do {
                v9 = (struct s_142239f20_32 *)v8->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
                v5 = v5 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v6 = (void *)a1->f0x8_64;
        continue_b5:
            *(uint64_u *)(((char *)(v6)) + v7) = 0;
            v4 = v4 + 1;
        } while (v4 < v1 && v5 != 0);
        v3 = a1->f0x10_32;
    }
    a1->f0x18_32 = 0;
    if (v3 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_142239f20_33 *)(*(ptr_u *)(a1->f0x8_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b13;
            do {
                v12 = (struct s_142239f20_33 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v3 = a1->f0x10_32;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 < v3);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40); return;
}

int8_t sub_142239ff0(void *a1, int32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 > 148878163) {
        if (a2 == 148878164 || a2 == 289177293) {
            return *(uint8_t *)(((char *)(a1)) + 1093) ^ 1;
        }
    } else {
        if (a2 == -1900813123) {
            return *(uint8_t *)(((char *)(a1)) + 1091) ^ 1;
        }
        if (a2 == -302007907) {
            if (*(uint8_t *)(((char *)(a1)) + 1093) == 0) {
                return *(uint8_t *)(((char *)(a1)) + 1089) ^ 1;
            }
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_14223a040(struct s_14223a040_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14223a040_32 *v1, *v39;
    uint64_t v2, v4, v9, v15, v17, v21, v27, v30, v36, v41, v43, v57, v58;
    struct s_14223a040_33 *v3;
    struct s_14223a040_34 *v5;
    struct s_14223a040_35 *v6;
    void *v7, *v22, *v24, *v42;
    uint32_t v8, v11, v12, v14, v19, v20, v25, v26, v34, v45, v48, v51, v53, v56, v59;
    struct s_14223a040_36 *v10;
    struct s_1451dc190_0 *v13;
    uint8_t v16, v28, v29, v31, v35, v37, v40, v46, v60;
    bool v18, v38;
    struct s_14223a040_38 *v23;
    struct s_14223a040_39 *v32;
    int8_t v33;
    struct s_1403feba0_1 *v44;
    struct s_14223a040_40 *v47;
    struct s_14223a040_41 *v49;
    struct s_14223a040_42 *v50;
    struct s_14223a040_43 *v52;
    struct s_14223a040_44 *v54;
    struct s_14223a040_45 *v55;
    uint64_t local_270;
    uint32_t local_264;
    uint8_t local_260[8];
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_244;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[184];

    local_258 = (uint64_t)a4;
    local_264 = a2;
    local_230 = a6;
    v1 = (struct s_14223a040_32 *)a5;
    local_270 = ((uint64_t)(sub_141e44870(((struct s_141b9f860_0 *)(a1)), a3)));
    v2 = ((uint64_t)(sub_141e3cdd0(a1, a3)));
    v3 = (struct s_14223a040_33 *)a1->f0x8_64;
    local_250 = v2;
    v4 = ((uint64_t)(sub_140a60af0(v3, 0)));
    local_238 = v4;
    if (v4 == 0) {
        return v4;
    }
    v5 = (struct s_14223a040_34 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), local_264);
    if (v5 == NULL) {
        *(uint64_u *)local_260 = 0;
        v6 = NULL;
        v7 = (void *)local_270;
    } else {
        v6 = (struct s_14223a040_35 *)v5->f0x1f0_64;
        *(uint64_u *)local_260 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
        if (((v6 == NULL) | (v1 != NULL)) != 0) {
            v7 = (void *)local_270;
        } else {
            v8 = v6->f0x88_32;
            *(uint64_u *)local_260 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v7 = (void *)local_270;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v1 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    v1 = NULL;
                } else {
                    v11 = v10->f0x30_32;
                    v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    v1 = (struct s_14223a040_32 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
                }
            }
        }
    }
    v13 = ((struct s_1403222f0_0 *)(*(ptr_u *)v7));
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = ((uint64_t)(sub_1451dc190(v13)));
    if ((uint32_t)sub_141f68940(a1->f0xe8_32, ((void *)(a1->f0xf0_64)), a3) == 0) {
        v16 = 1;
    } else {
        v17 = sub_144dc06d0(*(uint32_u *)local_250, v14);
        v16 = (uint32_t)v17 > *(uint32_u *)&g_14a9ae144;
    }
    local_244 = v14;
    v18 = v15 == 0;
    if (v18) {
        v19 = 0;
    } else {
        v20 = *(uint32_u *)(((char *)(sub_1451dc190(v13))) + 412);
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            v22 = NULL;
            v19 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(v1 != v22);
        } else {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                v24 = NULL;
                v19 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(v1 != v24);
            } else {
                v25 = v23->f0x30_32;
                v26 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                v27 = (((v20 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0;
                v19 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v1 != v27);
            }
        }
    }
    v28 = *(uint8_t *)local_260;
    local_240 = (uint64_t)v6;
    if (!(v28 == 0)) {
        v32 = (struct s_14223a040_39 *)sub_140096510(v6);
        v33 = v32->f0xf_8;
        v34 = (uint32_t)(uint8_t)v33 & 0x7f;
        v35 = (v33 < 0 ? v34 : (uint32_t)v32->f0x8_16) == 0;
        v31 = v35;
        v36 = ((uint64_t (*)(FD_ANYARGS))sub_144f2a980)(v6, (uint8_t)v34);
        v37 = (uint8_t)v36 | (uint8_t)v19 | v16 | v35;
        v30 = (v36 & 0xffffffffffffff00) | v37;
        if ((v37 & 1) != 0) goto L_b23;
    } else {
        v29 = (uint8_t)v19 | v16;
        v30 = ((uint64_t)v19 & 0xffffffffffffff00) | v29;
        if ((v29 & 1) != 0) {
            v31 = 0;
            goto L_b23;
        }
    }
    if (a1->f0x43e_8 == 0) {
        sub_14068ade0(((struct s_140322280_0 *)(local_270)));
        return sub_14178eb60(a1->f0xd8_32, ((void *)(a1->f0xe0_64)), a3);
    }
    v31 = 0;
L_b23:
    v38 = v1 == NULL;
    if (__builtin_expect(!!(v38 || v1->f0x30_8 != 3), 1)) {
        v39 = NULL;
    } else {
        v39 = v1;
    }
    if (a1->f0x43e_8 == 0) {
        v40 = a1->f0x43d_8;
        if (((v39 == NULL) | (uint8_t)v19 | v18) != 0) {
            v41 = (v30 & 0xffffffffffffff00) | v40;
        } else {
            a1->f0x43c_8 = v40;
            v42 = (void *)sub_145009180(v39->f0x9c_32);
            if (v42 == NULL) {
                v41 = 0;
            } else {
                v41 = sub_1452ec100(v42, 0);
            }
            a1->f0x43d_8 = v41;
        }
        if (a1->f0x43c_8 != (uint8_t)v41) {
            a1->f0x43e_8 = 1;
        }
        v4 = sub_1404c2d80(*(uint32_u *)(a1->f0x8_64 + 156), 22);
        if (__builtin_expect(!!((uint32_t)v4 == 0 || (uint32_t)v4 <= *(uint32_u *)local_250), 1)) {
            if (__builtin_expect(!!((((uint8_t)v19 | v16 | (v31 | a1->f0x43e_8)) & 1) == 0), 0)) {
                return v4;
            }
        } else {
            a1->f0x43e_8 = 1;
        }
    }
    v43 = local_230;
    *(uint32_u *)local_250 = local_244;
    v44 = (struct s_1403feba0_1 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(((void *)(a1->f0x8_64)), v39, a3, local_258, v43);
    v4 = ((uint64_t)(sub_141e45870(a1, a3, v44)));
    if (v44 == NULL) {
        return v4;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
    sub_1403feba0(((struct s_1402246e0_0 *)(local_218)), v44, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (v38) {
        v45 = 0x1ffff;
    } else {
        v46 = v1->f0x30_8;
        v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
        v48 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v45 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_218[56] = v45;
    if (*(uint32_u *)&local_218[176] != 1) {
        *(uint32_u *)&local_218[176] = 2;
    }
    *(uint32_u *)&local_218[192] = 3;
    sub_140438820(&local_228);
    sub_1403da4b0(((struct class_14631d910 *)(local_238)), ((struct s_140322280_0 *)(&local_228)), ((struct s_141799f00_1 *)(local_218)));
    v49 = (struct s_14223a040_41 *)sub_1451dc190(((struct s_1403222f0_0 *)(local_228)));
    v50 = (struct s_14223a040_42 *)local_270;
    if (__builtin_expect(!!(v49 != NULL), 1)) {
        v51 = v49->f0x270_32;
        if (__builtin_expect(!!(v51 != 0), 0)) {
            *(uint32_u *)local_258 = v51;
        }
        v52 = (struct s_14223a040_43 *)v49->f0x1c8_64;
        if (v52 == NULL) {
            v53 = 0;
        } else {
            v53 = v52->f0xa3c_32;
        }
        v54 = (struct s_14223a040_44 *)sub_1451dc190(((struct s_1403222f0_0 *)(v50->f0x0_64)));
        if (v54 != NULL) {
            v55 = (struct s_14223a040_45 *)v54->f0x1c8_64;
            if (v55 == NULL) {
                v56 = 0;
            } else {
                v56 = v55->f0xa3c_32;
            }
            if (v56 == v53) {
                sub_140d87a10(v49, 0);
                goto L_b60;
            }
            sub_140d87a10(v54, 0);
            sub_14068ade0(v50);
        }
        sub_140322280(v50, v49);
        sub_1403da470(v49);
        sub_14068ade0(((struct s_140322280_0 *)(&local_228)));
    }
L_b60:
    sub_14068ade0(((struct s_140322280_0 *)(&local_228)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_218[226] != 0) {
        v57 = *(uint64_u *)&local_218[216];
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    v58 = local_258;
    v59 = *(uint32_u *)v58;
    v60 = v59 != 0;
    if (__builtin_expect(!!(((uint8_t)*(uint64_u *)local_260 & v60) != 1), 0)) {
        v4 = (v58 & 0xffffffffffffff00) | v60;
    } else {
        v4 = sub_142239ff0(a1, local_264);
        if ((uint8_t)v4 != 0) {
            v4 = sub_140508ec0(((struct class_14619fa10 *)(local_240)), v59);
        }
    }
    return v4;
}

int32_t sub_14223a5d0(struct s_14223a5d0_0 *a1, struct s_14223a5d0_1 *a2)
{
    uint64_t rdi;
    struct s_14223a5d0_33 *v1;
    struct s_14014da20_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14223a5d0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            if (((uint64_t)(sub_14014da20(v2, 0, 0, 0))) == (uint64_t)a2) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x440_8 != 1) {
        return v3;
    }
    v4 = sub_144f3aef0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v4 == 0) {
        return v3;
    }
    v5 = sub_1450e52e0(((void *)(v4 + 16)), 65);
    v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 65);
    if ((uint32_t)v6 >= *(uint32_u *)&g_14a9ae124) {
        return v3;
    }
    if ((uint8_t)sub_1405e3080(a2->f0x9c_32) != 0) {
        return v3;
    }
    return 0;
}

void sub_14223a670(struct s_14223a670_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1404582a0(a1->f0x5d0_32, a1->f0x5d8_32)));
    if (v1 == ((uint64_t)(sub_1404582a0(a1->f0x5d4_32, a1->f0x5dc_32)))) {
        a1->f0x5dc_32 = 0x1ffff;
        a1->f0x5d4_32 = 0x1ffff;
    }
    a1->f0x5d0_32 = 0x1ffff;
    a1->f0x5d8_32 = 0x1ffff;
    return;
}

int32_t sub_14223a6d0(struct s_14223a6d0_0 *a1, struct s_14223a6d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v9;
    float v4;
    uint128_t v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return 1;
    }
    if ((uint8_t)sub_144efb010(a2->f0x9c_32) == 0) {
        return 1;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_140082c90(a2, 12, a1) >= v1) {
        return 110;
    }
    v2 = sub_140082c90(a2, 54, a1);
    if ((uint32_t)v2 != 0) {
        v3 = sub_144dc06d0((uint32_t)v2, v1);
        if ((uint32_t)v3 < *(uint32_u *)&g_14a9ae114) {
            return 111;
        }
    }
    v4 = *(float_u *)&g_14a9ae0f0;
    v5 = sub_140082c90(a2, 20, a1);
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_68);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_78);
    if ((uint32_t)v5 != 0) {
        v6 = v_fsub32x4(local_68, local_78);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v4 * v4) {
            v9 = sub_144dc06c0((uint32_t)v5);
            if ((uint32_t)v9 < *(uint32_u *)&g_14a9ae138) {
                return 112;
            }
        }
    }
    return 1;
}

int8_t sub_14223a820(struct s_14223a820_0 *a1, struct s_140082c90_0 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = sub_140082c90(a2, 13, a1);
        v1 = (uint32_t)v3 >= v2;
    }
    return v1;
}

int32_t sub_14223a870(struct s_14223a870_0 *a1, struct s_14223a870_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v8, v9;
    struct s_1412f5ec0_0 *v4;
    struct s_14223a870_32 *v5;
    struct s_1453d8250_0 *v7;
    uint8_t local_22[2];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return 1;
    }
    if ((uint8_t)sub_14223a820(a1, a2) != 0) {
        return 99;
    }
    if ((uint8_t)sub_1412f5ea0(a1) != 0) {
        return 106;
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144f01400(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_1412f5ec0_0 *)(v2 + 16);
        if (__builtin_expect(!!((uint8_t)sub_1412f5ec0(v4, a1) == 0), 0)) {
            return 103;
        }
        sub_140133280(local_22, 1, 1);
        v5 = (struct s_14223a870_32 *)sub_144f01450(v4);
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1412f5e90(v5) != 0), 0)) {
                v6 = 100;
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return v6;
            }
            if ((v5->f0x12da_8 & 0x10) != 0) {
                v6 = 101;
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return v6;
            }
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        v3 = a2->f0x9c_32;
    }
    v7 = (struct s_1453d8250_0 *)sub_144eda820(v3);
    if (v7 != NULL) {
        if ((uint8_t)sub_1453d8250(v7, 1, 1, 1) != 0) {
            if ((uint32_t)sub_1412f5c10(a1, a2) != 1) {
                return 117;
            }
        }
    }
    v8 = sub_1404c2d80(a1->f0x9c_32, 58);
    if ((((uint32_t)v8 == 0) | ((uint8_t)sub_144ef6160(a2) ^ 1)) == 0) {
        v9 = sub_144dc06c0((uint32_t)v8);
        if ((uint32_t)v9 <= *(uint32_u *)&g_14a9ae110) {
            return 119;
        }
    }
    return 1;
}

int32_t sub_14223aa00(struct s_14223aa00_0 *a1, struct s_14223aa00_1 *a2)
{
    uint64_t v1, v3, v10, v11, v12, v13;
    uint32_t v2, v4, v7;
    struct s_1412f5ec0_0 *v5;
    struct s_14223aa00_32 *v6;
    struct s_14223aa00_33 *v8;
    struct s_14223aa00_34 *v9;
    uint8_t local_22[2];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return 1;
    }
    v1 = sub_14223a6d0(a1, a2);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1412f5ea0(a1) != 0), 0)) {
        return 106;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144f01400(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_1412f5ec0_0 *)(v3 + 16);
        if ((uint8_t)sub_1412f5ec0(v5, a1) == 0) {
            return 103;
        }
        sub_140133280(local_22, 1, 1);
        v6 = (struct s_14223aa00_32 *)sub_144f01450(v5);
        if (v6 != NULL) {
            if ((uint8_t)sub_1412f5e90(v6) != 0) {
                v7 = 100;
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return (uint64_t)v7;
            }
            if ((v6->f0x12da_8 & 0x10) != 0) {
                v7 = 101;
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return (uint64_t)v7;
            }
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        v4 = a2->f0x9c_32;
    }
    v8 = (struct s_14223aa00_33 *)sub_144fa1860(v4);
    if (v8 != NULL) {
        v9 = (struct s_14223aa00_34 *)sub_144fdf400(v4);
        if (v9 != NULL && ((uint32_t)v8->f0xe68_64 & 2) != 0) {
            if ((int32_t)v9->f0xda4_32 > 265) {
                return 108;
            }
        }
        v10 = sub_140082c90(a2, 51, a1);
        if ((uint32_t)v10 != 0) {
            v11 = sub_144dc06c0((uint32_t)v10);
            if ((uint32_t)v11 <= *(uint32_u *)&g_14a9ae10c) {
                return 113;
            }
        }
    }
    v12 = sub_1404c2d80(a1->f0x9c_32, 58);
    if ((((uint32_t)v12 == 0) | ((uint8_t)sub_144ef6160(a2) ^ 1)) == 0) {
        v13 = sub_144dc06c0((uint32_t)v12);
        if ((uint32_t)v13 <= *(uint32_u *)&g_14a9ae110) {
            return 119;
        }
    }
    return 1;
}

uint64_t sub_14223abc0(struct s_14223abc0_0 *a1, struct s_14223abc0_1 *a2)
{
    uint64_t v1, v4, v5, v9, v12, v14;
    struct s_14223abc0_32 *v2;
    uint32_t v3, v6, v11, v17;
    uint8_t v7, v10;
    struct s_14223abc0_33 *v8;
    void *v13;
    bool v15, v16, v18;
    struct s_14501bf10_0 *v19;
    struct s_140363a10_0 *v20;
    uint8_t local_3a[2];

    v1 = sub_14223ae20(a1, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_14223abc0_32 *)sub_144f01400(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v2->f0x68_64))) != 0) {
            return 137;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = ((uint64_t)(sub_144f01400(v3)));
    v5 = sub_144fa1860(v3);
    if (v4 == 0 || v5 == 0) {
        v6 = v3;
    } else {
        v7 = 1;
        sub_140133280(local_3a, 1, 1);
        v8 = (struct s_14223abc0_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v4 + 16)));
        if (v8 == NULL) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = ((uint64_t)(sub_144f200a0(v8->f0x68_32)));
            v7 = !((v8->f0x12d8_32 >> 12) & 1);
            v10 = (uint8_t)sub_1412f5e90(v8);
        }
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        v11 = a2->f0x9c_32;
        v12 = sub_144f3aef0(v11);
        if (!(v12 == 0)) {
            v13 = (void *)(v12 + 1232);
            v14 = sub_14068e100(v13, 27);
            v15 = v9 != (uint64_t)a1;
            if (__builtin_expect(!!((uint32_t)v14 == 0), 1)) {
                if ((v7 | v15) != 0) {
                    if ((uint32_t)sub_14068e100(v13, 18) != 0) {
                        return 140;
                    }
                    v16 = (uint32_t)sub_14068e110(v13, 1) != 0;
                    if ((v10 | v16) == 0) goto L_14223ad1d;
                    return (uint32_t)v16 ^ 0x8f;
                }
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142dec120)(v11, 27)   != 0) {
                return 138;
            }
            v1 = sub_1428406f0(a1, a2);
            if ((uint32_t)v1 != 1) {
                return v1;
            }
            if (__builtin_expect(!!((uint8_t)sub_140d6c680(a2->f0x9c_32, 1, 0, 1) != 0), 0)) {
                if ((uint8_t)sub_145bfc7c0(a2, a1, 1, 0) != 0) {
                    return 139;
                }
            }
            v17 = (uint32_t)sub_14068e100(v13, 18);
            v18 = v17 == 0;
            if (((v17 != 0) | v10) != 0) {
                return (uint64_t)v18 * 3 + 140;
            }
        } else {
            if (__builtin_expect(!!(v10 != 0), 0)) {
                return 143;
            }
        }
    L_14223ad1d:
        v1 = sub_14223af40(a1->f0x9c_32, a2);
        if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
            return v1;
        }
        v6 = a2->f0x9c_32;
    }
    v19 = (struct s_14501bf10_0 *)sub_144dd7540(v6);
    if (v19 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bf10(v19) == 0), 1)) {
        v20 = (struct s_140363a10_0 *)sub_1402eb370(a1, 0);
        if (v20 != NULL) {
            if ((uint8_t)sub_140363a10(v20) != 0) {
                return 149;
            }
        }
    }
    return 1;
}

int32_t sub_14223ae20(struct s_140082c90_2 *a1, struct s_14223ae20_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    struct s_14223ae20_33 *v8;
    struct s_14223ae20_34 *v9;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 1232);
        v3 = sub_14068e100(v2, 13);
        if ((uint32_t)v3 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 13)   < 2000) {
                return 132;
            }
        }
        if ((uint32_t)sub_14068e100(v2, 91) != 0) {
            return 133;
        }
        v4 = (void *)(v1 + 16);
        if ((uint32_t)sub_1450e52e0(v4, 105) != 0) {
            v5 = sub_1450e52e0(v4, 105);
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 105)   < 2000) {
                return 134;
            }
        }
        v6 = sub_140082c90(a2, 51, a1);
        if ((uint32_t)v6 != 0) {
            v7 = sub_144dc06c0((uint32_t)v6);
            if ((uint32_t)v7 <= *(uint32_u *)&g_14a9ae10c) {
                return 135;
            }
        }
    }
    v8 = (struct s_14223ae20_33 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))));
    if (v8 == NULL) {
        return 1;
    }
    v9 = (struct s_14223ae20_34 *)v8->f0x128_64;
    if (__builtin_expect(!!(v9 == NULL || (int32_t)v9->f0x78_32 > -1), 0)) {
        return 1;
    }
    return 136;
}

int32_t sub_14223af40(uint32_t a1, struct s_14223af40_1 *a2)
{
    uint64_t v1, v8, v9, v14, v16, v19, v23;
    struct s_14223af40_32 *v2;
    struct s_14223af40_33 *v3;
    struct s_14223af40_34 *v4;
    struct s_14223af40_35 *v5;
    uint32_t v6, v11, v12, v13, v17, v18, v21;
    uint8_t v7, v20, v22, v24;
    struct s_14223af40_36 *v10;
    struct s_14223af40_37 *v15;
    struct s_14223af40_38 *v25;
    struct s_14223af40_39 *v26;
    bool v27;

    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 142) & 0x40) != 0 || (*(uint8_t *)(v1 + 282) & 0x40) != 0) {
            return 1;
        }
    }
    v2 = (struct s_14223af40_32 *)sub_144da6540(a1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14223af40_33 *)v2->f0x10c8_64;
    }
    v4 = (struct s_14223af40_34 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 1;
    }
    v5 = (struct s_14223af40_35 *)v4->f0x10b0_64;
    if (__builtin_expect(!!(((v5 == NULL) | (v3 == NULL)) != 0), 0)) {
        return 1;
    }
    v6 = v3->f0xfc0_32;
    v7 = v3->f0x1010_8;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v6, v7) == 0), 0)) {
        v8 = 0;
    } else {
        v9 = (uint64_t)v6 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v8 = 0;
            } else {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v8 = (((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
            }
        } else {
            v8 = 0;
        }
    }
    v13 = v3->f0x14f0_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    if (v8 == (uint64_t)a2) {
        v19 = sub_14501bbd0(v6, v7);
        v20 = v3->f0x106d_8;
        if (__builtin_expect(!!(((uint8_t)v19 & ((v20 & 2) >> 1)) != 0), 0)) {
            v21 = 147;
            return v21;
        }
        if (((uint8_t)sub_14501bbd0(v6, v7) & ((v20 & 4) >> 2)) != 0) {
            v21 = 147;
            return v21;
        }
    }
    if (__builtin_expect(!!(v16 == (uint64_t)a2), 1)) {
        v22 = v3->f0x1540_8;
        v23 = sub_14501bbd0(v13, v22);
        v24 = v3->f0x159d_8;
        if (((uint8_t)v23 & ((v24 & 2) >> 1)) != 0) {
            v21 = 147;
            return v21;
        }
        if (((uint8_t)sub_14501bbd0(v13, v22) & ((v24 & 4) >> 2)) != 0) {
            v21 = 147;
            return v21;
        }
    }
    if (v3->f0x16e0_f32 > 0.0f) {
        v21 = 147;
        return v21;
    }
    v25 = (struct s_14223af40_38 *)v5->f0x4e0_64;
    if (v25 == NULL || v25->f0x30_8 != 3) {
        if ((v8 | v16) != 0) {
            return 1;
        }
        v26 = (struct s_14223af40_39 *)v5->f0xf80_64;
        if (v26 == NULL || v26->f0x30_8 != 3 || (void *)v26 != a2) {
            return 1;
        }
        v27 = v5->f0x15f8_8 == 0;
    } else {
        if ((void *)v25 != a2) {
            return 1;
        }
        v27 = v5->f0x15f7_8 == 0;
    }
    if (v27) {
        return 1;
    }
    v21 = 148;
    return v21;
}

int32_t sub_14223b230(struct s_14223b230_0 *a1, struct s_14223b230_1 *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4;
    struct s_144f3add0_0 *v5;
    uint8_t local_22[2];

    v1 = sub_14223ae20(a1, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144f01400(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_140133280(local_22, 1, 1);
        v5 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v3 + 16)));
        if (v5 != NULL) {
            if ((uint8_t)sub_1412f5e90(v5) != 0) {
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return 150;
            }
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        v4 = a2->f0x9c_32;
    }
    v6 = sub_144f3aef0(v4);
    if (v6 != 0) {
        if ((uint32_t)sub_14068e100(((void *)(v6 + 1232)), 18) != 0) {
            return 151;
        }
    }
    v1 = sub_14223af40(a1->f0x9c_32, a2);
    return v1;
}

int32_t sub_14223b300(struct s_14223b300_0 *a1, struct s_14223b300_1 *a2)
{
    uint64_t v1, v2;
    struct s_144f3add0_0 *v3;
    uint8_t local_1a[2];

    v1 = sub_14223ae20(a1, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = ((uint64_t)(sub_144f01400(a2->f0x9c_32)));
    if (v2 == 0) {
        v1 = sub_14223af40(a1->f0x9c_32, a2);
        return v1;
    }
    sub_140133280(local_1a, 1, 1);
    v3 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
    if (v3 != NULL) {
        if ((uint8_t)sub_1412f5e90(v3) != 0) {
            sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
            return 152;
        }
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    v1 = sub_14223af40(a1->f0x9c_32, a2);
    return v1;
}

int32_t sub_14223b390(struct s_140082c90_2 *a1, struct s_14223b390_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14223b390_33 *v2;

    if ((uint8_t)sub_140bc9570(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if ((((uint8_t)a3 ^ 1) | (uint8_t)a4) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140bc95a0(a1, a2) == 0) {
        return v1;
    }
    if ((uint8_t)sub_142cfba70(a1, a2) != 0) {
        if ((uint32_t)sub_140082c90(a2, 27, a1) == 0) {
            return v1;
        }
    }
    v2 = (struct s_14223b390_33 *)sub_145009180(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1452ec100(v2, 1) == 0) {
        return 0;
    }
    if (*(int32_u *)&g_147453b34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453b34);
        if (*(uint32_u *)&g_147453b34 == -1) {
            *(uint32_u *)&g_147453b30 = (uint32_t)sub_140115aa0(((void *)("SILENT_INTIMIDATED_WITNESS")), 0);
            sub_1455db934(&g_147453b34);
        }
    }
    if (v2->f0x94_32 == *(uint32_u *)&g_147453b30) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_14223b490(struct s_14223b490_0 *a1, struct s_14223b490_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_14223b490_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_140bc9570(a2->f0x9c_32) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_14223b490_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_14223b490_32 *)v1->f0x1098_64;
        if ((((uint8_t)a4 ^ 1) | (v1 == NULL)) == 0 && v1->f0x443_8 != 0) goto L_b6;
    }
    if (a3 == 0) {
        return 1;
    }
    v1 = (struct s_14223b490_32 *)sub_140bc95a0(a1, a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 1;
    }
L_b6:
    if ((uint8_t)sub_142cfba70(a1, a2) != 0) {
        v1 = (struct s_14223b490_32 *)sub_140082c90(a2, 27, a1);
        if ((uint32_t)(uint64_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14223b530(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14223b530_32 *v3;

    v1 = ((uint64_t)(sub_144ef6110(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14223b530_32 *)sub_144ef6100(((void *)(v1)));
        v2 = (v3->f0x8_8 & 0x40) >> 6;
    }
    return v2;
}

void sub_14223b560(void *a1, uint32_t a2)
{
    uint128_t local_28;

    sub_145225c60(((void *)(sub_144fa1020(a2))), &local_28, 0);
    *(uint128_t *)a1 = v_fadd32x4(local_28, u128(0x3e2e147b, 0x0));
    return;
}

int8_t sub_14223b5a0(uint32_t a1, struct s_14223b5a0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v7, v9, v10;
    uint8_t v3;
    struct s_14223b5a0_32 *v4;
    struct s_14223b5a0_33 *v5;
    struct s_14223a5d0_0 *v6;
    struct s_144f3ea40_0 *v8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v2 = sub_144ef6280(v1);
        if (v2 != 0) {
            v3 = 1;
            if ((*(uint8_t *)(v2 + 58) & 4) != 0 || (*(uint8_t *)(v2 + 198) & 4) != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_14223b5a0_32 *)sub_144da10f0(a1);
    v5 = (struct s_14223b5a0_33 *)sub_144da6540(a1);
    if (v5 != NULL) {
        v6 = (struct s_14223a5d0_0 *)v5->f0x1098_64;
        if (v6 != NULL) {
            v7 = sub_14223a5d0(v6, a2);
            if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
                return 1;
            }
        }
    }
    v8 = (struct s_144f3ea40_0 *)v4->f0x650_64;
    v9 = sub_144f3ea40(v8, 157);
    if (v9 != 0) {
        return 1;
    }
    v10 = sub_144f3ea40(v8, 2);
    return v10 != 0;
}

void sub_14223b650(struct s_14223b650_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v11;
    struct s_14223b650_32 *v7;
    struct s_1409a11b0_0 *v8;
    bool v10;

    v1 = a1->f0xc8_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0xd0_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_14223b650_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = (struct s_1409a11b0_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(v7->f0x8_64)));
        if (v8 != NULL) {
            sub_1409a11b0(v8, 2);
            sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)v7)) + 8)));
        }
        if (v4 == v3) {
            v9 = v3;
            goto continue_b18;
        }
        v9 = v4 + 1;
        for (;;) {
            v10 = v9 == v3;
            if (v9 >= v3) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b18:
        v11 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
        v7 = (struct s_14223b650_32 *)(v11 + 16);
        v4 = v9;
    } while (v11 != (uint64_t)(a1->f0xc8_32 & 0xfffffff) * 400 + a1->f0xd0_64);
    return;
}

void *sub_14223b7a0(struct s_14223b7a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v10, v13, v15, v16, v18;
    void *v2;
    uint64_t v6, v9, v14, v20;
    struct s_14223b7a0_32 *v8;
    struct s_14223b7a0_33 *v11;
    struct s_14223b7a0_34 *v12;
    bool v17, v19;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_4c[8];
    uint32_t local_44;

    v1 = a1->f0xc8_32;
    v2 = (void *)a1->f0xd0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = *(uint32_u *)&g_14aa31a7c;
        *(uint32_u *)&local_58[4] = a2;
        *(uint32_u *)&local_4c[4] = v7;
        v8 = ((struct s_14223b650_32 *)(((char *)(v2)) + (v6 + 16)));
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = (struct s_14223b7a0_33 *)sub_1451dc190(((struct s_1403222f0_0 *)(v8->f0x8_64)));
            if (v11 != NULL) {
                v12 = (struct s_14223b7a0_34 *)v11->f0x1c8_64;
                if (v12 == NULL) {
                    if (*(uint32_u *)&local_58[4] != 0) goto L_b16;
                    *(uint32_u *)local_4c = 0;
                    *(uint32_u *)local_58 = 0;
                    local_50 = 0;
                    v13 = 0;
                    v14 = 0xffffffff;
                } else {
                    v15 = *(uint32_u *)&local_58[4];
                    if (v12->f0xa3c_32 != v15) goto L_b16;
                    *(uint32_u *)local_4c = 0;
                    *(uint32_u *)local_58 = 0;
                    v14 = v12->f0xa40_32;
                    local_50 = v15;
                    v13 = v12->f0xa30_32;
                }
                local_44 = v13;
                sub_142a90ae0(&local_44, &local_50, v14, local_4c, ((uint64_t)(local_58)));
                v16 = *(uint32_u *)&local_4c[4] - *(uint32_u *)local_58;
                v17 = ((v16 > v10) | (v9 == 0)) != 0;
                v9 = v17 ? (uint64_t)&v8->f0x8_64 : v9;
                v10 = v17 ? v16 : v10;
            }
        L_b16:
            if (v4 == v3) {
                v18 = v3;
                goto continue_b24;
            }
            v18 = v4 + 1;
            for (;;) {
                v19 = v18 == v3;
                if (v18 >= v3) {
                    if (v19) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) goto continue_b24;
                v18 = v18 + 1;
            }
            v18 = v3;
        continue_b24:
            v20 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v18 & 0xf) * 24;
            if (v20 == (uint64_t)(a1->f0xc8_32 & 0xfffffff) * 400 + a1->f0xd0_64) {
                return (void *)v9;
            }
            v8 = (struct s_14223b7a0_32 *)(v20 + 16);
            v4 = v18;
        }
    }
    return NULL;
}

void *sub_14223b990(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    uint128_t v7, v8, v12, v19;
    void *v11, *v14, *v18, *v21;

    v1 = sub_1412f64c0(a3);
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v2;
        v11 = ((char *)(a2)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) == (uint32_t)v1) {
                    if ((v16 | (v10 << 4)) == -1) {
                        return NULL;
                    }
                    for (;;) {
                        v17 = v6 & v2;
                        v18 = ((char *)(a2)) + (uint64_t)v17 * 272;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v8));
                        if (__builtin_expect(!!(v20 != 0), 0)) {
                            v21 = ((char *)(v18)) + 16;
                            v22 = (uint16_t)v20;
                            for (;;) {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v21)) + (v23 << 4)) == (uint32_t)v1) {
                                    v24 = v23 | (v17 << 4);
                                    if (v24 == -1) {
                                        v25 = a1 << 4;
                                        v26 = v25;
                                        return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                    }
                                    v27 = a1 << 4;
                                    if (v24 == v27) {
                                        v26 = v24;
                                        return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                    }
                                    v26 = v24;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) {
                                            return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                        }
                                        v28 = v26 + 1;
                                        v26 = v28;
                                    } while (v27 != v26);
                                    v25 = v27;
                                    v26 = v25;
                                    return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                }
                                v29 = (v22 - 1) & v22;
                                if (v29 == 0) break;
                                v22 = v29;
                            }
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                            v25 = a1 << 4;
                            v26 = v25;
                            return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                        }
                        v6 = v17 + 1;
                    }
                }
                v30 = (v15 - 1) & v15;
                if (v30 == 0) break;
                v15 = v30;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return NULL;
        }
        v9 = v10 + 1;
    }
}

void sub_14223bb10(uint32_t a1, uint32_t a2, uint8_t a3)
{
    sub_1436d5170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), a1, a2, a3); return;
}

void sub_14223bb30(struct s_14223bb30_0 *a1, struct s_14223bb30_1 *a2)
{
    uint8_t v1;
    struct s_14223bb30_32 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    struct s_14223bb30_33 *v8, *v9;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a1->f0xb8_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3 & 0x1ffff;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = (void *)(a1->f0xb0_64 + ((uint64_t)(v6 % v4) << 3));
    v8 = ((struct s_14223bb30_33 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        return;
    }
    if (v6 != v8->f0x0_32) {
        for (;;) {
            v9 = (struct s_14223bb30_33 *)v8->f0x20_64;
            if (v9 == NULL) {
                return;
            }
            if (v6 != v9->f0x0_32) {
                v8 = v9;
            } else {
                break;
            }
        }
        v7 = ((char *)((void *)v8)) + 32;
        v8 = v9;
    }
    *(uint64_u *)v7 = v8->f0x20_64;
    sub_142239f20(((struct s_142239f20_0 *)(v8)));
    a1->f0xc0_32 = a1->f0xc0_32 - 1;
    return;
}
