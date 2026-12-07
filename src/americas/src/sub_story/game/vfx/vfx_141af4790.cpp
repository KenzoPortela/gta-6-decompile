#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618680.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b36c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d95f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_145f1ad90.h"

uint64_t sub_141af4790(struct s_141af4790_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9, v12, v17, v19, v20, v21, v23, v27, v29, v30, v41, v46;
    uint32_t v2, v3, v10, v13, v34, v38;
    uint8_t v4, v14, v24, v48;
    void *v5, *v6, *v31, *v32, *v33, *v36, *v37, *v49, *v50;
    struct s_141af4790_34 *v7;
    struct s_141af4790_35 *v8;
    struct class_146632c30 *v11, *v18, *v28, *v44;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v39;
    struct s_14503e5c0_0 *v40;
    struct class_14663bde0 *v42;
    struct class_146639240 *v43, *v47;
    struct class_146634590 *v45;
    uint8_t local_9c0[16];
    uint8_t local_9a8[32];
    uint8_t local_958[38];
    uint8_t local_900[38];
    uint8_t local_8d8[48];
    uint8_t local_8a8[1040];
    uint8_t local_498[1024];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = strcmp(((void *)((a1->f0x100_64 & 0xfffffffffffffffc) + 12)), a2);
    v2 = a1->f0xfc_32;
    if (((v2 & 0x10000) | (uint32_t)v1) == 0) {
        return v1;
    }
    a1->f0xfc_32 = v2 & 0xfffeffff;
    if (__builtin_expect(!!((uint8_t)sub_141af5000(a1) != 0), 0)) {
        a1->f0xfc_8 = a1->f0xfc_8 | 2;
        sub_140ebba60(((struct s_140343780_0 *)(((char *)((void *)a1)) + 256)), a2);
        v3 = a1->f0xfc_32 | 0x1000;
        v4 = 1;
    } else {
        sub_140ebba60(((struct s_140343780_0 *)(((char *)((void *)a1)) + 256)), a2);
        if ((uint8_t)a3 != 0) {
            v3 = a1->f0xfc_32 | 0x1000;
            v4 = 1;
        } else {
            v3 = a1->f0xfc_32 & 0xffffefff;
            v4 = 0;
        }
    }
    a1->f0xfc_32 = v3;
    v5 = (void *)((a1->f0x100_64 & 0xfffffffffffffffc) + 12);
    if (__builtin_expect(!!(((uint8_t)v3 & 8) == 0), 0)) {
        v6 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
        v7 = (struct s_141af4790_34 *)VCALL(v6, 3)(v6, 1);
        if (v7 != NULL) {
            if ((a1->f0x88_8 & 2) != 0) {
                *(uint128_u *)&local_8d8[9] = 0;
                *(uint128_t *)local_8d8 = 0;
                *(ptr_u *)&local_8d8[32] = local_8a8;
                *(uint64_u *)&local_8d8[40] = 512;
                *(ptr_u *)&local_8a8[1024] = local_498;
                *(uint64_u *)&local_8a8[1032] = 512;
                *(uint64_u *)&local_98[8] = 0;
                *(ptr_u *)local_98 = local_8a8;
                *(uint64_u *)&local_98[16] = *(uint64_u *)&local_8d8[32];
                *(uint64_u *)&local_98[24] = *(uint64_u *)&local_8d8[40];
                *(ptr_u *)local_78 = local_498;
                *(uint64_u *)&local_78[8] = 0;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_8a8[1024];
                *(uint64_u *)&local_78[24] = *(uint64_u *)&local_8a8[1032];
                *(ptr_u *)&local_8d8[8] = local_98;
                *(ptr_u *)&local_8d8[16] = (void *)&g_14678d1bb;
            } else {
                sub_140ea99f0(a1, local_9a8);
                v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_9a8));
                v9 = v8->f0x0_64;
                *(uint128_t *)local_8d8 = 0;
                *(uint128_u *)&local_8d8[9] = 0;
                *(ptr_u *)&local_8d8[32] = local_8a8;
                *(uint64_u *)&local_8d8[40] = 512;
                *(ptr_u *)&local_8a8[1024] = local_498;
                *(uint64_u *)&local_8a8[1032] = 512;
                *(ptr_u *)local_98 = local_8a8;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_98[16] = *(uint64_u *)&local_8d8[32];
                *(uint64_u *)&local_98[24] = *(uint64_u *)&local_8d8[40];
                *(ptr_u *)local_78 = local_498;
                *(uint64_u *)&local_78[8] = 0;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_8a8[1024];
                *(uint64_u *)&local_78[24] = *(uint64_u *)&local_8a8[1032];
                *(ptr_u *)&local_8d8[8] = local_98;
                *(uint64_u *)&local_8d8[16] = v9;
                v10 = v8->f0x18_32;
                v8->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v8, local_8a8, 512);
                }
            }
            if (v4 == 0) {
                sub_1445b66f0(((struct s_1445b66f0_0 *)(local_8d8)), v5);
            } else if ((((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   & 1) != 0) {
                sub_1445b66f0(((struct s_1445b66f0_0 *)(local_8d8)), v5);
                *(uint8_t *)&local_8d8[24] = *(uint8_t *)&local_8d8[24] | 4;
            } else {
                v11 = (struct class_146632c30 *)a1->f0xe0_64;
                v12 = sub_141af5050(a1);
                v13 = a1->f0xfc_32;
                *(uint128_u *)local_9c0 = 0;
                sub_140eb3a80(((struct s_1402bd670_32 *)(v11)), v5, (uint8_t)((v13 & 0x10) >> 4), 0, v12, *(uint64_u *)local_9c0, *(uint64_u *)&local_9c0[8]);
                sub_14458c9f0(((struct class_146632c50 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), ((struct s_14337aba0_32 *)(local_78)));
                if ((((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   & 2) != 0) {
                    sub_1445d95f0(((struct s_140045f20_0 *)(local_78)));
                }
                *(uint64_u *)local_8d8 = *(uint64_u *)local_78;
            }
            VCALL(v7, 2)(v7, local_8d8);
            v14 = *(uint8_t *)&local_8d8[24];
            if ((v14 & 1) != 0) {
                if ((v14 & 2) != 0) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_9a8)), ((void *)(v15->vt->vf15__purecall(v15, a1))));
                    *(uint64_u *)local_900 = 0;
                    *(uint32_u *)&local_900[8] = 1;
                    *(uint128_u *)&local_900[16] = 0;
                    *(uint64_u *)&local_900[30] = 0;
                    sub_141af5080(a1, ((struct s_140eaf320_0 *)(local_9a8)), ((struct s_140eb2a30_32 *)(local_900)));
                    if ((a1->f0x88_8 & 1) == 0) {
                        sub_140eb0140(((struct s_140ead6a0_1 *)(local_9a8)), ((struct s_140eaf320_0 *)(local_958)), ((struct s_140ead6a0_1 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 56))));
                        sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_9a8)), ((struct s_140ead6a0_1 *)(local_958)));
                        sub_140eaf320(((struct s_140eaf320_0 *)(local_958)));
                        sub_140eb3600(((struct s_140eb2a30_32 *)(local_900)), ((struct s_140eb2a30_32 *)(local_958)), ((struct s_140eb2a30_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 48))));
                        sub_1416189c0(((struct s_140eb2a30_32 *)(local_900)), ((struct s_140eb2a30_32 *)(local_958)));
                        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_958)));
                    }
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v17 = v16->vt->vf15__purecall(v16, a1);
                    *(uint128_t *)local_958 = 0;
                    *(uint64_u *)&local_958[16] = 0;
                    *(uint64_u *)&local_958[24] = v17;
                    v18 = (struct class_146632c30 *)a1->f0xe0_64;
                    v19 = sub_141af5050(a1);
                    v20 = *(uint64_u *)local_98;
                    ((struct class_146632c30 *)(v18))->sub_14458e250(((void *)(v20 != 0 ? v20 : (uint64_t)&g_14678d2e0)), (a1->f0xfc_32 & 0x10) >> 4, ((uint64_t)(local_958)), v19, ((uint64_t)(local_9a8)), ((uint64_t)(local_900)));
                    if (__builtin_expect(!!(*(uint64_u *)&local_958[8] == 0), 0)) {
                        v21 = 0;
                    } else {
                        sub_1445b6750(a1, ((struct s_140045f20_0 *)(local_958)));
                        v21 = *(uint64_u *)&local_958[8];
                    }
                    sub_145f1ad90(((void *)(*(uint64_u *)local_958)), v21);
                    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v22->vt->vf12__purecall(v22, *(uint64_u *)local_958);
                    sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_900)));
                    sub_140eaf320(((struct s_140eaf320_0 *)(local_9a8)));
                } else {
                    sub_144593920(((struct class_146632c50 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), local_9a8, local_958, 0);
                    sub_144594f40(((struct class_146634590 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), ((struct s_140ead6a0_1 *)(*(uint64_u *)local_9a8)));
                    sub_144594ef0(((struct class_146634590 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), ((struct s_140eb2a30_32 *)(*(uint64_u *)local_958)));
                    v23 = *(uint64_u *)local_98;
                    ((struct class_146632c30 *)(a1->f0xe0_64))->sub_14458d580(((void *)(v23 != 0 ? v23 : (uint64_t)&g_14678d2e0)));
                }
                sub_1445d46e0(((void *)(*(uint64_u *)local_78)), *(uint64_u *)&local_78[16]);
                sub_1445d46e0(((void *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[16]);
                sub_14503e5c0(v7);
                v24 = 1;
                goto L_b9;
            }
            sub_1445d46e0(((void *)(*(uint64_u *)local_78)), *(uint64_u *)&local_78[16]);
            sub_1445d46e0(((void *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[16]);
            sub_14503e5c0(v7);
        }
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_8d8)), ((void *)(v25->vt->vf15__purecall(v25, a1))));
        *(uint64_u *)local_958 = 0;
        *(uint32_u *)&local_958[8] = 1;
        *(uint128_u *)&local_958[16] = 0;
        *(uint64_u *)&local_958[30] = 0;
        sub_141af5080(a1, ((struct s_140eaf320_0 *)(local_8d8)), ((struct s_140eb2a30_32 *)(local_958)));
        if ((a1->f0x88_8 & 1) == 0) {
            sub_140eb0140(((struct s_140ead6a0_1 *)(local_8d8)), ((struct s_140eaf320_0 *)(local_9a8)), ((struct s_140ead6a0_1 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 56))));
            sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_8d8)), ((struct s_140ead6a0_1 *)(local_9a8)));
            sub_140eaf320(((struct s_140eaf320_0 *)(local_9a8)));
            sub_140eb3600(((struct s_140eb2a30_32 *)(local_958)), ((struct s_140eb2a30_32 *)(local_9a8)), ((struct s_140eb2a30_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 48))));
            sub_1416189c0(((struct s_140eb2a30_32 *)(local_958)), ((struct s_140eb2a30_32 *)(local_9a8)));
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_9a8)));
        }
        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v27 = v26->vt->vf15__purecall(v26, a1);
        *(uint128_t *)local_9a8 = 0;
        *(uint64_u *)&local_9a8[16] = 0;
        *(uint64_u *)&local_9a8[24] = v27;
        v28 = (struct class_146632c30 *)a1->f0xe0_64;
        v29 = sub_141af5050(a1);
        sub_140eb3a80(((struct s_1402bd670_32 *)(v28)), v5, (uint8_t)((a1->f0xfc_32 & 0x10) >> 4), ((uint64_t)(local_9a8)), v29, ((uint64_t)(local_8d8)), ((uint64_t)(local_958)));
        if (*(uint64_u *)&local_9a8[8] != 0) {
            sub_1445b6750(a1, ((struct s_140045f20_0 *)(local_9a8)));
            v30 = *(uint64_u *)&local_9a8[8];
            if (v30 != 0) {
                v31 = (void *)((v30 << 6) + *(uint64_u *)local_9a8 - 40);
                for (;;) {
                    v32 = (void *)(*(uint64_u *)v31 & 0xfffffffffffffffc);
                    v33 = ((char *)(v32)) + 8;
                    v34 = atomic_add32((uint64_t)v33, 0xffffffff);
                    if (v34 == 1) {
                        v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v35->vt->vf12__purecall(v35, v32);
                    }
                    v36 = (void *)(*(uint64_u *)(((char *)(v31)) - 16) & 0xfffffffffffffffc);
                    v37 = ((char *)(v36)) + 8;
                    v38 = atomic_add32((uint64_t)v37, 0xffffffff);
                    if (v38 == 1) {
                        v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v39->vt->vf12__purecall(v39, v36);
                    }
                    v40 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v31)) - 24)));
                    if (v40 != NULL) {
                        sub_14503e5c0(v40);
                    }
                    v31 = ((char *)(v31)) - 64;
                    v41 = v30 - 1;
                    if (v30 == 1) break;
                    v30 = v41;
                }
            }
        }
        v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v42->vt->vf12__purecall(v42, *(uint64_u *)local_9a8);
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_958)));
        sub_140eaf320(((struct s_140eaf320_0 *)(local_8d8)));
        v24 = 0;
    } else {
        sub_140eb0dc0(((struct s_1402bd670_32 *)(a1->f0xe0_64)), v5);
        v24 = 0;
    }
L_b9:
    v43 = ((struct class_146639240 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
    if (v43 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141af5030(((struct class_146568df0 *)(a1->f0xd8_64)), v43) == 0), 0)) {
            v44 = (struct class_146632c30 *)a1->f0xe0_64;
            v45 = (struct class_146634590 *)v44->f0x10_64;
            v46 = sub_140ebea30(((void *)(v45->f0x18_64)), v45->f0x20_64);
            v47 = (struct class_146639240 *)v44->f0xd0_64;
            if (v47->f0x38_64 > v46) {
                sub_140d0a4c0(v47, v46, 0);
            }
        }
    }
    sub_141af5000(a1);
    if (a4 != 0) {
        v48 = a1->f0x6d_8;
        if (v48 != 0) {
            v49 = ((char *)((void *)a1)) + ((uint64_t)v48 << 2);
            v50 = (void *)VCALL(v49, 4)(v49);
            VCALL(v50, 32)(v50);
        }
    }
    if (v24 != 0) {
        sub_1445b3850(a1);
    }
    a1->f0xfd_8 = a1->f0xfd_8 | 0x20;
    v1 = sub_140eb5080(((struct class_14663d2d0 *)(a1)));
    return v1;
}

uint64_t sub_141af5000(struct s_141af5000_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 4)(v2);
    return VCALL(v3, 23)(v3);
}

void *sub_141af5030(struct s_141af5030_0 *a1, void *a2)
{
    uint64_t rax;

    if (a2 == NULL) {
        return (void *)((rax & 0xffffffffffffff00) | ((a1->f0x80_8 & 8) >> 3));
    }
    return ((void *)(VCALL(a2, 2)(a2, a2)));
}

uint64_t sub_141af5050(struct s_141af5050_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 4)(v2);
    return VCALL(v3, 22)(v3);
}

void sub_141af5080(struct s_141af5080_0 *a1, struct s_141af5080_1 *a2, struct s_141af5080_2 *a3)
{
    struct s_141af5080_32 *v1, *v7, *v11, *v15;
    struct s_1407d50f0_0 *v2, *v6;
    bool v3;
    struct s_1407d50f0_0 *v4;
    uint64_t v5;
    void *v8;
    struct s_141af5080_34 *v9;
    struct s_141af5080_35 *v10;
    struct class_14663bde0 *v12;
    struct class_146638560 *v13;
    struct s_1407d50f0_0 *v14;
    uint32_t v16, v17, v18;
    uint16_t v19, v20, v21;
    uint128_t v22, v23, v24;
    struct s_140d07710_0 *v25;
    uint8_t local_68[16];
    uint8_t local_58[38];

    sub_1414bec20(a2);
    sub_1414bf0d0(a3);
    *(uint128_t *)local_68 = 0;
    v1 = (struct s_141af5080_32 *)a1->f0xd8_64;
    if (v1->f0x30_16 == 0) {
        if (*(uint64_u *)(v1->f0x38_64 & 0xfffffffffffffffc) << 1 != 0) {
            v2 = (struct s_1407d50f0_0 *)VCALL(a1, 68)(a1, __noarg, v1);
            v3 = v2 == NULL;
            if (!v3) {
                sub_1407d50f0(v2);
            }
            if ((uint8_t)sub_140d09320(((struct class_146636ac0 *)(*(uint64_u *)(a1->f0x20_64 + 16))), ((struct s_140d075d0_0 *)(v2)), ((struct s_140d097d0_1 *)(local_68)), ((void *)(a1->f0xd8_64 + 56))) == 0) {
                sub_144591c70(a2, ((struct s_140343780_0 *)(a1->f0xd8_64 + 56)));
                if (v3) goto L_b26;
                sub_140d07710(v2);
                goto L_b26;
            }
            if (!v3) {
                sub_140d07710(v2);
            }
        }
    } else {
        sub_1420ff7a0(((struct s_140288030_1 *)(a1->f0xe8_64)), ((struct s_140d097d0_1 *)(local_58)), ((struct s_14025ea20_1 *)(((char *)((void *)v1)) + 32)));
        v4 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
        if (v4 == NULL) {
            v5 = *(uint64_u *)&local_58[8];
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = v5;
        } else {
            sub_1407d50f0(v4);
            v6 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
            *(uint128_t *)local_68 = *(uint128_t *)local_58;
            if (v6 != NULL) {
                sub_140d07710(v6);
            }
        }
    }
    v7 = (struct s_141af5080_32 *)a1->f0xd8_64;
    if (v7->f0x30_16 != 0 || *(uint64_u *)(v7->f0x38_64 & 0xfffffffffffffffc) << 1 != 0) {
        v8 = *(ptr_u *)local_68;
        if (v8 != NULL) {
            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   & 0xff00) == 512) {
                v9 = ((struct s_141af5080_34 *)(*(ptr_u *)local_68));
                if (v9 != NULL) {
                    v10 = (struct s_141af5080_35 *)v9->f0x18_64;
                    sub_140eb88a0(a2, ((void *)(VCALL(v10, 1)(v10))));
                    v11 = (struct s_141af5080_32 *)a1->f0xd8_64;
                    if ((int8_t)v11->f0x80_8 > -1 || *(uint64_u *)(v11->f0x38_64 & 0xfffffffffffffffc) << 1 != 0) {
                        sub_1414bed20(a2, (uint8_t)((v10->f0x1c_32 & 2) >> 1));
                        sub_1414bed90(a2, v10->f0x1c_8 & 1);
                        if ((*(uint8_t *)(a1->f0xd8_64 + 129) & 1) == 0 && (v10->f0x1c_8 & 0x40) == 0) {
                            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v13 = (struct class_146638560 *)v12->vt->vf10__purecall(v12, 64, 0);
                            v14 = ((struct class_146568df0 *)(*(ptr_u *)(*(uint64_u *)&local_68[8] + 64)));
                            v13->f0x8_32 = 1;
                            v13->vt = ((struct class_146638560_vtbl *)((void *)&g_146638568));
                            *(uint128_u *)(((char *)((void *)v13)) + 16) = 0;
                            sub_140eb6650(((char *)((void *)v13)) + 32);
                            v13->f0x28_64 = 0x3f800000;
                            sub_14503e5b0(((struct class_146568df0 *)(v10)));
                            v13->f0x30_64 = (uint64_t)v10;
                            v13->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                            if (v14 != NULL) {
                                sub_1407d50f0(v14);
                            }
                            v13->f0x38_64 = (uint64_t)v14;
                            sub_14458ce40(a2, ((struct class_146568df0 *)(v13)));
                            sub_14503e5c0(((struct class_146568df0 *)(v13)));
                        }
                    }
                }
            }
        }
    }
L_b26:
    v15 = (struct s_141af5080_32 *)a1->f0xd8_64;
    v16 = f32_to_i64_trunc(v15->f0x50_f32);
    a2->f0x48_16 = v16 < 0x10001 ? v16 : 0xffff;
    v17 = a2->f0x4c_32;
    a2->f0x4c_16 = v17 | 8;
    a2->f0x40_32 = v15->f0x54_32;
    a2->f0x4c_16 = v17 | 9;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 1;
    *(uint128_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[30] = 0;
    v18 = v15->f0x84_32;
    if (v18 <= 3) {
        switch ((uint64_t)v18) {
        case 0:
            v19 = (a3->f0x24_32 & 0xfffff9fe) + 1;
            a3->f0x24_16 = v19;
            break;
        case 1:
            v20 = (a3->f0x24_32 & 0xfffff9fe) | 0x201;
            a3->f0x24_16 = v20;
            break;
        case 2:
            a3->f0x24_16 = a3->f0x24_16 | 0x601;
            break;
        case 3:
            v21 = (a3->f0x24_32 & 0xfffff9fe) | 0x401;
            a3->f0x24_16 = v21;
            break;
        default:
            __unreachable();
        }
    }
    if ((v15->f0x81_8 & 2) != 0) {
        v22 = v_fmul32x4((uint128_t)v15->f0x5c_64, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        v23 = v_ftosi_rtz32x4(v22);
        v24 = v23 | (v_ftosi_rtz32x4(v_fsub32x4(v22, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v23, 31));
        a3->f0x20_32 = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
        a3->f0x1a_16 = f32_to_i32_trunc(0.05f * v15->f0x64_f32);
        a3->f0x1c_f32 = 0.05f * v15->f0x68_f32;
        a3->f0x24_16 = a3->f0x24_16 | 0x3c;
    }
    sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_58)));
    v25 = ((struct class_146568df0 *)(*(ptr_u *)local_68));
    if (v25 != NULL) {
        sub_140d07710(v25);
    }
    return;
}
