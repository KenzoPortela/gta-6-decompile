#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_140439b40(struct class_146660100 *a1)
{
    void *v1, *v4;
    struct s_14017dc60_0 *v2;
    uint32_t v3, v9, v10;
    uint64_t v5, v7, v15, v17, v23, v24, v25, v27;
    struct s_1450cb0e0_0 *v6;
    struct class_14633d7c0 *v8;
    struct s_1450cb0e0_0 *v11;
    struct s_140439b40_32 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_140439b40_33 *v21;
    int16_t v22;
    struct s_1452e2b10_0 *v26;

    v1 = (void *)a1->f0x460_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x460_64 = 0;
    v2 = (struct s_14017dc60_0 *)a1->f0x490_64;
    if (v2 != NULL) {
        sub_14017dc60(v2, 1);
    }
    v3 = a1->f0xa44_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((char *)((void *)a1)) + 2632;
        v5 = (uint64_t)v3 << 3;
        for (;;) {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v4);
            }
            *(uint64_u *)v4 = 0;
            v4 = ((char *)(v4)) + 8;
            v7 = v5 - 8;
            if (v5 == 8) break;
            v5 = v7;
        }
    }
    a1->f0xa40_64 = 5;
    v8 = (struct class_14633d7c0 *)a1->f0xa38_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf1(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf2(v8);
            }
        }
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2560)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 2536)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2512)));
    v11 = (struct s_1450cb0e0_0 *)a1->f0x8d0_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 2256);
    }
    a1->f0x8d0_64 = 0;
    v12 = (struct s_140439b40_32 *)a1->f0x8a0_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = (struct s_1450cb0e0_0 *)v12->f0x18_64;
        if (v13 != NULL) {
            sub_1450cb0e0(v13, ((char *)((void *)v12)) + 24);
        }
        v12->f0x18_64 = 0;
        v14 = (struct s_1450cb0e0_0 *)v12->f0x10_64;
        if (v14 != NULL) {
            sub_1450cb0e0(v14, ((char *)((void *)v12)) + 16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 192);
    }
    a1->f0x780_64 = (uint64_t)&g_1466e4b68;
    a1->f0x87c_32 = 0;
    v15 = a1->f0x880_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x878_32 = 0;
    a1->f0x880_64 = 0;
    v16 = (struct s_1452e2b10_0 *)a1->f0x870_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_1452e2b10(v16, a1->f0x868_16);
    }
    a1->f0x870_64 = 0;
    a1->f0x660_64 = (uint64_t)&g_1466e4b68;
    a1->f0x75c_32 = 0;
    v17 = a1->f0x760_64;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    a1->f0x758_32 = 0;
    a1->f0x760_64 = 0;
    v18 = (struct s_1452e2b10_0 *)a1->f0x750_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_1452e2b10(v18, a1->f0x748_16);
    }
    a1->f0x750_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)a1->f0x5c8_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_1450cb0e0(v19, ((char *)((void *)a1)) + 1480);
    }
    a1->f0x5c8_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)a1->f0x5c0_64;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1450cb0e0(v20, ((char *)((void *)a1)) + 1472);
    }
    a1->f0x5c0_64 = 0;
    sub_140439fc0(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1128)));
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)a1)) + 800)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 768)));
    a1->f0x2d0_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x2e8_64 != 0) {
        v21 = (struct s_140439b40_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 720)));
        if (v21 != NULL) {
            v22 = a1->f0x2e0_16;
            if (v22 != 0) {
                v23 = 0;
                do {
                    sub_1453b5fd0(v21->f0x1790_32, ((void *)(v21->f0x1798_64)), *(uint32_u *)(a1->f0x2d8_64 + (v23 << 2)), a1->f0x2e8_64);
                    v23 = v23 + 1;
                } while (v22 != v23);
            }
        }
    }
    a1->f0x2e0_16 = 0;
    a1->f0x2f0_64 = 0;
    a1->f0x2d0_64 = (uint64_t)&g_146187b70;
    if (a1->f0x2e2_16 != 0) {
        v24 = a1->f0x2d8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    a1->f0x140_64 = (uint64_t)&g_1466e4b68;
    a1->f0x23c_32 = 0;
    v25 = a1->f0x240_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    v26 = (struct s_1452e2b10_0 *)a1->f0x230_64;
    if (v26 != NULL) {
        sub_1452e2b10(v26, a1->f0x228_16);
    }
    a1->f0x230_64 = 0;
    a1->f0x124_32 = 0;
    v27 = a1->f0x128_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_140439fb0(struct s_14043a010_0 *a1)
{
    sub_14043a010(a1); return;
}

void sub_140439fc0(struct s_140439fc0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_14043a0a0(a1);
    sub_14043a000(((struct class_146400d50 *)(((char *)((void *)a1)) + 48)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14043a000(struct s_14043a120_0 *a1)
{
    sub_14043a120(a1); return;
}

void sub_14043a010(struct s_14043a010_0 *a1)
{
    struct s_1443bd060_0 *v1;
    struct s_1443bd060_0 *v2;
    uint64_t v3;

    v1 = (struct s_1443bd060_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1443bd100(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_1443bd060_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_1443bd100(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
        a1->f0x8_64 = 0;
    }
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_14043a0a0(struct s_14043a0a0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_14043a190(((char *)((void *)a1)) + 72);
    if (a1->f0x0_64 != 0) {
        sub_14043a150(a1);
    }
    if (__builtin_expect(!!(a1->f0x44_32 == 1), 0)) {
        sub_14043a120(((struct class_146400d50 *)(((char *)((void *)a1)) + 48)));
    }
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_14043a120(struct s_14043a120_0 *a1)
{
    struct s_1430c5920_0 *v1;

    v1 = (struct s_1430c5920_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1430c5920(v1, a1);
    }
    a1->f0x14_32 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_14043a150(struct s_14043a150_0 *a1)
{
    void *v1;
    struct s_142e8e2f0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142e8e2f0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_142e8e2f0(v2, a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14043a190(void *a1)
{
    int64_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = *(uint64_u *)a1;
    if (v1 < 8589934592) {
        if (v1 < 2097152) {
            if (v1 < 32768) {
                if (v1 == 2048) {
                    v2 = 0;
                } else {
                    if (v1 != 8192) {
                        *(uint64_u *)a1 = 1;
                        return;
                    }
                    v2 = 1;
                }
            } else if (v1 == 32768) {
                v2 = 2;
            } else if (v1 == 131072) {
                v2 = 3;
            } else {
                if (v1 != 524288) {
                    *(uint64_u *)a1 = 1;
                    return;
                }
                v2 = 4;
            }
        } else if (v1 > 134217727) {
            if (v1 == 134217728) {
                v2 = 8;
            } else if (v1 == 536870912) {
                v2 = 9;
            } else {
                if (v1 != 2147483648) {
                    *(uint64_u *)a1 = 1;
                    return;
                }
                v2 = 10;
            }
        } else if (v1 == 2097152) {
            v2 = 5;
        } else if (v1 == 8388608) {
            v2 = 6;
        } else {
            if (v1 != 33554432) {
                *(uint64_u *)a1 = 1;
                return;
            }
            v2 = 7;
        }
    } else if (v1 < 35184372088832) {
        if (v1 > 549755813887) {
            if (v1 == 549755813888) {
                v2 = 14;
            } else if (v1 == 2199023255552) {
                v2 = 15;
            } else {
                if (v1 != 8796093022208) {
                    *(uint64_u *)a1 = 1;
                    return;
                }
                v2 = 16;
            }
        } else if (v1 == 8589934592) {
            v2 = 11;
        } else if (v1 == 34359738368) {
            v2 = 12;
        } else {
            if (v1 != 137438953472) {
                *(uint64_u *)a1 = 1;
                return;
            }
            v2 = 13;
        }
    } else if (v1 < 2251799813685248) {
        if (v1 == 35184372088832) {
            v2 = 17;
        } else if (v1 == 140737488355328) {
            v2 = 18;
        } else {
            if (v1 != 562949953421312) {
                *(uint64_u *)a1 = 1;
                return;
            }
            v2 = 19;
        }
    } else if (v1 > 36028797018963967) {
        if (v1 == 36028797018963968) {
            v2 = 22;
        } else {
            if (v1 != 144115188075855872) {
                *(uint64_u *)a1 = 1;
                return;
            }
            v2 = 23;
        }
    } else if (v1 == 2251799813685248) {
        v2 = 20;
    } else {
        if (v1 != 9007199254740992) {
            *(uint64_u *)a1 = 1;
            return;
        }
        v2 = 21;
    }
    v3 = (v2 << 2) + (uint64_t)g_147ed0960;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        *(uint64_u *)a1 = 1;
        return;
    }
    *(uint32_u *)v3 = v4 - 1;
    *(uint64_u *)a1 = 1;
    return;
}
