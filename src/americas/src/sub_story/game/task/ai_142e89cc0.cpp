#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e89cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/peds/peds_142086ad0.h"
#include "americas/src/sub_story/game/peds/peds_142088010.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145946de0.h"

void sub_142e89cc0(struct s_142e89cc0_0 *a1)
{
    struct s_142e89cc0_32 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_142e8a080_0 *v26;
    struct s_142e8a360_0 *v27;
    struct s_142e8a500_0 *v28;

    v1 = (struct s_142e89cc0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x13f8_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x13f0_16);
        }
        v1->f0x13f8_64 = 0;
        v3 = (struct s_1452e2b10_0 *)v1->f0x11a0_64;
        if (v3 != NULL) {
            sub_1452e2b10(v3, v1->f0x1198_16);
        }
        v1->f0x11a0_64 = 0;
        v4 = (struct s_1452e2b10_0 *)v1->f0x1190_64;
        if (v4 != NULL) {
            sub_1452e2b10(v4, v1->f0x1188_16);
        }
        v1->f0x1190_64 = 0;
        v5 = (struct s_1452e2b10_0 *)v1->f0x1178_64;
        if (v5 != NULL) {
            sub_1452e2b10(v5, v1->f0x1170_16);
        }
        v1->f0x1178_64 = 0;
        v6 = (struct s_1452e2b10_0 *)v1->f0xf20_64;
        if (v6 != NULL) {
            sub_1452e2b10(v6, v1->f0xf18_16);
        }
        v1->f0xf20_64 = 0;
        v7 = (struct s_1452e2b10_0 *)v1->f0xf10_64;
        if (v7 != NULL) {
            sub_1452e2b10(v7, v1->f0xf08_16);
        }
        v1->f0xf10_64 = 0;
        v8 = (struct s_1452e2b10_0 *)v1->f0xef8_64;
        if (v8 != NULL) {
            sub_1452e2b10(v8, v1->f0xef0_16);
        }
        v1->f0xef8_64 = 0;
        v9 = (struct s_1452e2b10_0 *)v1->f0xca0_64;
        if (v9 != NULL) {
            sub_1452e2b10(v9, v1->f0xc98_16);
        }
        v1->f0xca0_64 = 0;
        v10 = (struct s_1452e2b10_0 *)v1->f0xc90_64;
        if (v10 != NULL) {
            sub_1452e2b10(v10, v1->f0xc88_16);
        }
        v1->f0xc90_64 = 0;
        v11 = (struct s_1452e2b10_0 *)v1->f0xc78_64;
        if (v11 != NULL) {
            sub_1452e2b10(v11, v1->f0xc70_16);
        }
        v1->f0xc78_64 = 0;
        v12 = (struct s_1452e2b10_0 *)v1->f0xa20_64;
        if (v12 != NULL) {
            sub_1452e2b10(v12, v1->f0xa18_16);
        }
        v1->f0xa20_64 = 0;
        v13 = (struct s_1452e2b10_0 *)v1->f0xa10_64;
        if (v13 != NULL) {
            sub_1452e2b10(v13, v1->f0xa08_16);
        }
        v1->f0xa10_64 = 0;
        v14 = (struct s_1452e2b10_0 *)v1->f0x9f8_64;
        if (v14 != NULL) {
            sub_1452e2b10(v14, v1->f0x9f0_16);
        }
        v1->f0x9f8_64 = 0;
        v15 = (struct s_1452e2b10_0 *)v1->f0x7a0_64;
        if (v15 != NULL) {
            sub_1452e2b10(v15, v1->f0x798_16);
        }
        v1->f0x7a0_64 = 0;
        v16 = (struct s_1452e2b10_0 *)v1->f0x790_64;
        if (v16 != NULL) {
            sub_1452e2b10(v16, v1->f0x788_16);
        }
        v1->f0x790_64 = 0;
        v17 = (struct s_1452e2b10_0 *)v1->f0x778_64;
        if (v17 != NULL) {
            sub_1452e2b10(v17, v1->f0x770_16);
        }
        v1->f0x778_64 = 0;
        v18 = (struct s_1452e2b10_0 *)v1->f0x520_64;
        if (v18 != NULL) {
            sub_1452e2b10(v18, v1->f0x518_16);
        }
        v1->f0x520_64 = 0;
        v19 = (struct s_1452e2b10_0 *)v1->f0x510_64;
        if (v19 != NULL) {
            sub_1452e2b10(v19, v1->f0x508_16);
        }
        v1->f0x510_64 = 0;
        v20 = (struct s_1452e2b10_0 *)v1->f0x4f8_64;
        if (v20 != NULL) {
            sub_1452e2b10(v20, v1->f0x4f0_16);
        }
        v1->f0x4f8_64 = 0;
        v21 = (struct s_1452e2b10_0 *)v1->f0x2a0_64;
        if (v21 != NULL) {
            sub_1452e2b10(v21, v1->f0x298_16);
        }
        v1->f0x2a0_64 = 0;
        v22 = (struct s_1452e2b10_0 *)v1->f0x290_64;
        if (v22 != NULL) {
            sub_1452e2b10(v22, v1->f0x288_16);
        }
        v1->f0x290_64 = 0;
        v23 = (struct s_1452e2b10_0 *)v1->f0x278_64;
        if (v23 != NULL) {
            sub_1452e2b10(v23, v1->f0x270_16);
        }
        v1->f0x278_64 = 0;
        v24 = (struct s_1452e2b10_0 *)v1->f0x20_64;
        if (v24 != NULL) {
            sub_1452e2b10(v24, v1->f0x18_16);
        }
        v1->f0x20_64 = 0;
        v25 = (struct s_1452e2b10_0 *)v1->f0x10_64;
        if (v25 != NULL) {
            sub_1452e2b10(v25, v1->f0x8_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v26 = (struct s_142e8a080_0 *)a1->f0x8_64;
    if (v26 != NULL) {
        sub_142e8a080(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 120);
    }
    v27 = (struct s_142e8a360_0 *)a1->f0x10_64;
    if (v27 != NULL) {
        sub_142e8a360(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 128);
    }
    v28 = (struct s_142e8a500_0 *)a1->f0x18_64;
    if (v28 == NULL) {
        return;
    }
    sub_142e8a4c0(v28);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 32); return;
}

void sub_142e8a080(struct s_142e8a080_0 *a1)
{
    uint16_t v1, v3, v21;
    uint64_t v2, v7, v13, v15, v17, v20, v23, v24, v27, v29, v33, v35, v39;
    struct s_142e8a080_32 *v4;
    struct s_1450cb0e0_0 *v5;
    void *v6, *v22, *v25;
    struct s_1408d76c0_0 *v8;
    struct s_142e8a080_33 *v9;
    uint32_t v10, v11, v12, v14, v16, v28, v30, v34, v36;
    bool v18;
    struct s_14591efb0_0 *v19;
    struct s_1450cb0e0_0 *v26;
    struct s_142e8a080_34 *v31, *v32;
    struct s_142e8a080_35 *v37, *v38;

    sub_142e8a900(a1);
    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142e8a080_32 *)(*(ptr_u *)(a1->f0x30_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            v5 = (struct s_1450cb0e0_0 *)v4->f0x838_64;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, ((char *)((void *)v4)) + 2104);
            }
            v4->f0x838_64 = 0;
            v6 = (void *)v4->f0x800_64;
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
            v3 = a1->f0x38_16;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x58_16 != 0) {
        v7 = 0;
        do {
            v8 = ((struct s_1408d5e80_0 *)(*(ptr_u *)(a1->f0x50_64 + (v7 << 3))));
            if (v8 == NULL) goto continue_b16;
            sub_1408d76c0(v8);
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed09c0));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
            v12 = (v11 & 0x7f000000) != 0 ? v11 : (v10 & 0xffffff) | 0x1000000;
            v13 = v9->f0x20_64;
            v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            v16 = v12 & 0x7f000000;
            v15 = v12 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0xffffff) | v16;
                v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
                v18 = v13 == v17;
                if (v13 != v17) {
                    v13 = v18 ? v13 : v17;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v8);
            }
        continue_b16:
            v7 = v7 + 1;
        } while (v7 < a1->f0x58_16);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed09c0));
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_14591efb0(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    *(uint64_u *)&g_147ed09c0 = 0;
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)a1)) + 212)));
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)a1)) + 96)));
    if (a1->f0x5a_16 != 0) {
        v20 = a1->f0x50_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    v21 = a1->f0x4a_16;
    if (v21 != 0) {
        v22 = (void *)a1->f0x40_64;
        v23 = (uint32_t)v21 << 3;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
            if (v26 != NULL) {
                sub_1450cb0e0(v26, v25);
            }
            v24 = v24 + 8;
            *(uint64_u *)v25 = 0;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    if (a1->f0x3a_16 != 0) {
        v27 = a1->f0x30_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    v28 = a1->f0x20_32;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = ((struct s_142e8a080_34 *)(*(ptr_u *)(a1->f0x18_64 + (v29 << 3))));
            if (v31 == NULL) goto continue_b36;
            do {
                v32 = (struct s_142e8a080_34 *)v31->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 24);
                v31 = v32;
            } while (v31 != NULL);
            v30 = a1->f0x20_32;
        continue_b36:
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    v33 = a1->f0x18_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v34 = a1->f0x8_32;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = ((struct s_142e8a080_35 *)(*(ptr_u *)(a1->f0x0_64 + (v35 << 3))));
            if (v37 == NULL) goto continue_b44;
            do {
                v38 = (struct s_142e8a080_35 *)v37->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 24);
                v37 = v38;
            } while (v37 != NULL);
            v36 = a1->f0x8_32;
        continue_b44:
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    v39 = a1->f0x0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142e8a360(struct s_142e8a360_0 *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;

    sub_142e8a710(a1);
    v1 = (void *)a1->f0x670_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 16;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = ((char *)(v1)) - 272;
            v5 = v3 * 272;
            do {
                sub_142e8a760(((struct s_142e8a760_0 *)(((char *)(v4)) + v5)));
                v5 = v5 - 272;
            } while (v5 != 0);
        }
        sub_140108890(v2);
    }
    v6 = (struct s_1452e2b10_0 *)a1->f0x5f8_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x5f0_16);
    }
    a1->f0x5f8_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0x588_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a1->f0x580_16);
    }
    a1->f0x588_64 = 0;
    v8 = (struct s_1452e2b10_0 *)a1->f0x518_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, a1->f0x510_16);
    }
    a1->f0x518_64 = 0;
    v9 = (struct s_1452e2b10_0 *)a1->f0x4a8_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, a1->f0x4a0_16);
    }
    a1->f0x4a8_64 = 0;
    v10 = (struct s_1452e2b10_0 *)a1->f0x438_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, a1->f0x430_16);
    }
    a1->f0x438_64 = 0;
    v11 = (struct s_1452e2b10_0 *)a1->f0x3c8_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, a1->f0x3c0_16);
    }
    a1->f0x3c8_64 = 0;
    sub_142caa0f0(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 720)));
    sub_142caa0f0(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 480)));
    sub_142caa0f0(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 240)));
    sub_142caa0f0(((struct s_142caa0f0_0 *)(a1))); return;
}

void sub_142e8a4c0(struct s_142e8a500_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1452e2b10_0 *v3;

    sub_142e8a500(a1);
    v1 = 1032;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)(((char *)(v2)) - 8));
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 16;
    } while (v1 != 8);
    return;
}

void sub_142e8a500(struct s_142e8a500_0 *a1)
{
    uint32_t v1, v4, v9, v10, v16, v18, v19, v23;
    void *v2, *v5, *v6, *v11, *v13, *v20;
    uint64_t v3, v12, v22, v24;
    struct s_142e8a500_32 *v7;
    struct s_142e8a500_33 *v8;
    uint16_t v14, v15, v17;
    uint8_t v21;
    bool v25;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 16;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((char *)(v2)) + (v3 << 4);
            v6 = ((char *)(v5)) + 8;
            if (*(uint64_u *)v6 == 0) goto continue_b4;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v7 = ((struct s_140032130_34 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                v9 = *(uint16_u *)v5;
                v10 = v8->f0x8_32;
                v11 = (void *)v8->f0x28_64;
                v12 = v8->f0x0_64;
                v13 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v11)) + (v9 >> 3)) >> (v9 & 7)) & 1 ? v10 * v9 + v12 : 0);
                v14 = *(uint16_u *)(((char *)(v13)) + 8);
                if (v14 != 0xffff) {
                    v15 = *(uint16_u *)(((char *)(v13)) + 10);
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v11)) + ((uint32_t)v14 >> 3)) >> ((uint32_t)v14 & 7)) & 1 ? v10 * v14 + v12 : 0) + 10) = v15;
                    v16 = v15;
                } else {
                    v17 = *(uint16_u *)(((char *)(v13)) + 10);
                    v7->f0x8_16 = v17;
                    v16 = v17;
                }
                if ((uint16_t)v16 != 0xffff) {
                    v18 = (uint16_t)v16;
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v11)) + (v18 >> 3)) >> (v16 & 7)) & 1 ? v18 * v8->f0x8_32 + v8->f0x0_64 : 0) + 8) = v14;
                }
                v19 = ((uint64_t)v13 - v12) / v10;
                v20 = ((char *)(v11)) + (v19 >> 3);
                v21 = atomic_and8((uint64_t)v20, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v19 & 7)));
                v22 = v8->f0x20_64;
                v23 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                for (;;) {
                    *(uint32_u *)(v8->f0x0_64 + v8->f0x8_32 * v19) = v22;
                    v24 = atomic_cas64((uint64_t)&v8->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v19) + 0x100000000);
                    v25 = v22 == v24;
                    if (v22 != v24) {
                        v22 = v25 ? v22 : v24;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
                    sub_140189080(v8, v13);
                }
            }
            *(uint64_u *)v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = a1->f0x8_32;
        continue_b4:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x8_32 = 0;
    sub_145946e50(a1);
    sub_142e8a6e0(((struct s_14014da20_52 *)(a1)));
    sub_145946e80(); return;
}

void sub_142e8a6e0(struct s_142e8a6e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x418_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14571bc60(v1);
        a1->f0x418_32 = 0;
    }
    return;
}

void sub_142e8a710(struct s_142e8a710_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x678_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x670_64 + v3);
        if (*(uint8_t *)(((char *)(v4)) + 260) == 1) {
            sub_142e8a810(((struct s_142e8a810_0 *)(a1)), ((struct s_142e8a830_0 *)(v4)));
        }
        v3 = v3 + 272;
    } while (v2 != v3);
    return;
}

void sub_142e8a760(struct s_142e8a760_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    v1 = (struct s_1452e2b10_0 *)a1->f0xe8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0xe0_16);
    }
    a1->f0xe8_64 = 0;
    a1->f0x88_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 164)));
    a1->f0x50_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 108))); return;
}

struct class_146661d20 *class_146661d20::vf0(uint32_t a2)
{
    this->vt = ((struct class_146661d20_vtbl *)((void *)&g_146661d20));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 28)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_146661d20::vf5()
{
    return this->f0x30_32 == 3;
}

void sub_142e8a810(struct s_142e8a810_0 *a1, struct s_142e8a830_0 *a2)
{
    sub_142e8a830(a2);
    a1->f0x67c_32 = a1->f0x67c_32 - 1;
    return;
}

void sub_142e8a830(struct s_142e8a830_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xf0_64;
    for (;;) {
        if (v1 == NULL) break;
        sub_142e8a880(a1, ((struct s_1403dfed0_0 *)(*(uint64_u *)v1)));
        v1 = (void *)a1->f0xf0_64;
    }
    a1->f0x104_8 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 224)), 0); return;
}

void sub_142e8a880(void *a1, struct s_142e8a880_1 *a2)
{
    a2->f0x158_64 = 0;
    sub_142e8a8a0(((struct s_140095400_0 *)(((char *)(a1)) + 240)), ((struct s_142e8a8a0_1 *)(((char *)((void *)a2)) + 352))); return;
}

uint64_t sub_142e8a8a0(struct s_142e8a8a0_0 *a1, struct s_142e8a8a0_1 *a2)
{
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = a2->f0x8_64;
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        a1->f0x8_64 = a2->f0x10_64;
    }
    return ((uint64_t)(sub_142e8a8d0(a2)));
}

struct s_142e8a8d0_16 *sub_142e8a8d0(struct s_142e8a8d0_0 *a1)
{
    struct s_142e8a8d0_16 *v1;
    struct s_142e8a8d0_32 *v2;

    v1 = (struct s_142e8a8d0_16 *)a1->f0x8_64;
    v2 = (struct s_142e8a8d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a1->f0x8_64 = 0;
    return v1;
}

void sub_142e8a900(struct s_142e8a920_0 *a1)
{
    sub_142e8a920(a1);
    sub_142e8aaa0(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 24))); return;
}

uint64_t sub_142e8a920(struct s_142e8a920_0 *a1)
{
    uint64_t rax;
    int32_t v1, v2, v6, v11, v12, v13, v15, v17, v18, v19, v21, v23;
    uint8_t v3;
    uint64_t v4, v5, v7, v20, v22, v24;
    struct s_142e8a920_32 *v8, *v9;
    struct s_142e8a920_33 *v10;
    void *v14, *v16;
    bool v25;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (rax & 0xffffffffffffff00) | v3;
    } else {
        v5 = 0;
        v6 = v2;
        do {
            v4 = a1->f0x0_64;
            v7 = v5 << 3;
            v8 = ((struct s_142e8a920_32 *)(*(ptr_u *)(v4 + v7)));
            if (v8 == NULL) goto continue_b5;
            do {
                v9 = (struct s_142e8a920_32 *)v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v6 = v6 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v4 = a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(v4 + v7) = 0;
            v5 = v5 + 1;
        } while (v5 < v1 && v6 != 0);
    }
    a1->f0x10_32 = 0;
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf68));
    if (v10 == NULL) {
        return v4;
    }
    v11 = v10->f0xc_32;
    if (v11 == 0) {
        return v4;
    }
    v12 = v11;
    for (;;) {
        v13 = v12 - 1;
        v14 = (void *)v10->f0x0_64;
        v15 = v13 & 0xffffff;
        if (((v14 == NULL) | ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v15 << 2)) & v10->f0x30_32) != 0)) != 0) {
            v4 = v15;
            goto continue_b15;
        }
        v16 = ((char *)(v14)) + v15 * v10->f0x8_32;
        VCALL(v16, 0)(v16, 0);
        v17 = ((uint64_t)v16 - v10->f0x0_64) / v10->f0x8_32;
        v18 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v17 << 2)) & 0x7f000000) | v17) + 0x1000000;
        v19 = (v18 & 0x7f000000) != 0 ? v18 : (v17 & 0xffffff) | 0x1000000;
        v20 = v10->f0x20_64;
        v21 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        v23 = v19 & 0x7f000000;
        v22 = v19 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v10->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0xffffff) | v23;
            v24 = atomic_cas64((uint64_t)&v10->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v22) + 0x100000000);
            v25 = v20 == v24;
            v4 = v25 ? v20 : v24;
            if (v20 != v24) {
                v20 = v4;
            } else {
                break;
            }
        }
        if (v10->f0x18_64 != 0) {
            v4 = sub_140189080(v10, v16);
        }
    continue_b15:
        if (v12 != 1) {
            v12 = v13;
        } else {
            break;
        }
    }
    return v4;
}

void sub_142e8aaa0(struct s_142e8aaa0_0 *a1)
{
    uint32_t v1, v2, v4, v10, v11, v12, v14, v16, v17, v18, v20, v22;
    uint64_t v3, v6, v19, v21, v23;
    void *v5, *v13, *v15;
    struct s_142e8aaa0_32 *v7, *v8;
    struct s_142e8aaa0_33 *v9;
    bool v24;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_142e8aaa0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_142e8aaa0_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf70));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0xc_32;
    if (v10 == 0) {
        return;
    }
    v11 = v10;
    for (;;) {
        v12 = v11 - 1;
        v13 = (void *)v9->f0x0_64;
        v14 = v12 & 0xffffff;
        if (((v13 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2)) & v9->f0x30_32) != 0)) != 0) goto continue_b15;
        v15 = ((char *)(v13)) + v14 * v9->f0x8_32;
        VCALL(v15, 0)(v15, 0);
        v16 = ((uint64_t)v15 - v9->f0x0_64) / v9->f0x8_32;
        v17 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v16 << 2)) & 0x7f000000) | v16) + 0x1000000;
        v18 = (v17 & 0x7f000000) != 0 ? v17 : (v16 & 0xffffff) | 0x1000000;
        v19 = v9->f0x20_64;
        v20 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        v22 = v18 & 0x7f000000;
        v21 = v18 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v9->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0xffffff) | v22;
            v23 = atomic_cas64((uint64_t)&v9->f0x20_64, v19, ((v19 & 0xffffffff00000000) | v21) + 0x100000000);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v19 : v23;
            } else {
                break;
            }
        }
        if (v9->f0x18_64 != 0) {
            sub_140189080(v9, v15);
        }
    continue_b15:
        if (v11 != 1) {
            v11 = v12;
        } else {
            break;
        }
    }
    return;
}

void sub_142e8ac20(void)
{
    struct s_142e89cc0_0 *v1;

    v1 = ((struct s_142e89cc0_0 *)(*(ptr_u *)&g_14a9ec5b0));
    if (v1 != NULL) {
        sub_142e89cc0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    *(uint64_u *)&g_14a9ec5b0 = 0;
    return;
}

void sub_142e8ac60(void)
{
    sub_142e8a500(((struct s_140014c20_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))));
    sub_142e8ac90(((struct s_142e8a080_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)))); return;
}

void sub_142e8ac90(struct s_142e8a920_0 *a1)
{
    sub_142e8a900(a1); return;
}
