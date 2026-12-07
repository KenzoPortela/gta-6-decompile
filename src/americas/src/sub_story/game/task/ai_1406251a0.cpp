#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

int32_t sub_1406251a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1406251d0(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return sub_144e3f250(a1, (uint32_t)v1);
    }
    return 0;
}

int32_t sub_1406251d0(uint32_t a1)
{
    return sub_140625830(a1);
}

int32_t sub_1406251e0(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;
    struct s_1406251e0_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1406251e0_33 *)sub_1453f7240(a1, ((uint64_t)(a2)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (uint32_t)sub_1406258a0(((void *)(v2->f0x50_64)), v2->f0x58_16);
    } else {
        v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t sub_140625240(struct s_1453f7240_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_140625240_33 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140625240_33 *)sub_1453f7240(a1, ((uint64_t)(a2)));
    if (v2 != NULL) {
        v3 = (uint32_t)sub_140625880(((void *)(v2->f0x50_64)), v2->f0x58_16, ((uint64_t)(a3)));
    } else {
        v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t class_146218940::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_1406252c0_32 *v2;
    struct s_1406252c0_33 *v4;
    void *v7;

    if (__builtin_expect(!!((uint8_t)sub_144db7b20(a2->f0x9c_32) != 0), 0)) {
        v1 = 9;
    } else if ((uint8_t)sub_1406253c0(a2) != 0) {
        v1 = 491;
    } else {
        v2 = (struct s_1406252c0_32 *)this->vt->vf61(this);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 65;
        }
        if (v2->f0x30_8 != 3) {
            return 65;
        }
        if (__builtin_expect(!!((uint8_t)sub_144db7b20(v2->f0x9c_32) != 0), 0)) {
            v1 = 196;
        } else {
            v3 = this->f0xb8_32;
            if (v3 == 0x1ffff) {
                return 241;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return 241;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v1 = 241;
            } else if ((uint64_t)v7 + v5 * v4->f0x8_32 == (uint64_t)a2) {
                v1 = 242;
            } else {
                v1 = (void *)v2 == a2 ? (uint32_t)66 : 1;
            }
        }
    }
    return v1;
}

int32_t sub_1406253c0(struct s_1406253c0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144eb1320(a1->f0x9c_32);
}

void *sub_1406253e0(struct s_1406253e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1406253e0_32 *v2;

    v1 = a1->f0xbc_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

int32_t sub_140625430(struct s_140625430_0 *a1, struct s_140625430_1 *a2)
{
    uint32_t v1, v7, v24, v27, v28, v31, v34, v36, v37;
    struct s_140625430_32 *v2, *v10;
    struct s_140625430_33 *v3;
    struct s_1453d8250_0 *v4;
    bool v5;
    struct s_140625430_34 *v6;
    struct s_140625430_35 *v8;
    uint64_t v9, v11, v13, v15, v16, v18, v22, v25;
    uint8_t v12;
    struct s_1451ad1b0_0 *v14;
    struct s_144f02e30_0 *v17;
    struct s_140625430_36 *v19;
    int32_t v20, v23;
    void *v21, *v29, *v30, *v38;
    struct s_140625430_37 *v26;
    struct s_144f02e30_0 *v32;
    struct s_140625430_38 *v33;
    struct s_140625430_39 *v35;
    struct s_144f02e30_0 *v39;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140625430_32 *)sub_144fa1860(v1);
    v3 = (struct s_140625430_33 *)sub_144ef6280(v1);
    if (v2 != NULL && (v2->f0xe44_8 & 2) != 0) {
        return 0;
    }
    v4 = (struct s_1453d8250_0 *)sub_144eda820(v1);
    v5 = v3 == NULL;
    if (__builtin_expect(!!(!v5 && v4 != NULL), 1)) {
        if (__builtin_expect(!!((int32_t)v3->f0x40_32 < 0 || (int32_t)v3->f0xcc_32 < 0), 0)) {
            if ((uint8_t)sub_1453d8250(v4, 0, 0, 1) != 0) {
                return 0;
            }
            v2 = NULL;
        }
    }
    if ((uint8_t)sub_144e52850(v1) == 0) {
        v6 = (struct s_140625430_34 *)sub_144dd7540(v1);
        if (v6 == NULL) {
            v7 = v1;
        } else {
            v8 = (struct s_140625430_35 *)v6->f0x898_64;
            if (((v8 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) != 0 || (uint8_t)(v8->f0xfa_8 - 5) > 1) {
                v7 = v1;
            } else {
                if ((uint8_t)sub_144edb730(a1, 34) != 0) {
                    return 0;
                }
                v7 = a2->f0x9c_32;
            }
        }
    } else {
        v7 = v1;
    }
    if (__builtin_expect(!!(sub_144f68b80(v7) != 0), 1)) {
        v9 = sub_1400825f0(a2);
        v10 = (struct s_140625430_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            v11 = sub_144ef6280(v10->f0x9c_32);
            v12 = 1;
            if ((*(uint8_t *)(v11 + 21) & 0x20) != 0 || (*(uint8_t *)(v11 + 161) & 0x20) != 0) goto L_b26;
            v2 = v10;
        }
        v13 = sub_144ef6160(v10);
        if (__builtin_expect(!!(!v5 && (uint8_t)v13 != 0), 0)) {
            if ((v3->f0x16_8 & 4) == 0 && (v3->f0xa2_8 & 4) == 0) goto L_b14;
            v12 = 0;
        L_b26:
            v14 = (struct s_1451ad1b0_0 *)sub_1452a8db0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, 0);
            if (v14 == NULL) {
                return 0;
            }
            if (v12 == 0) {
                v2 = NULL;
            } else {
                if ((uint8_t)sub_1451ad1b0(v14) == 0) {
                    return 0;
                }
                v2 = NULL;
            }
        }
    L_b14:
        if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
            if ((uint8_t)sub_140625800(a2->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v15 = sub_144edb730(a1, 88);
    v16 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
        return v16;
    }
    if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0) != 0) {
        return v16;
    }
    v17 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v17 == NULL) {
        return v16;
    }
    v18 = sub_144f02e30(v17, 0);
    if (v18 == 0) {
        return (v16 & 0xffffffffffffff00) | 1;
    }
    v19 = (struct s_140625430_36 *)sub_144da10f0(a2->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x1a4_32;
    if (v20 < 1) {
        return 0;
    }
    v21 = ((char *)((void *)v19)) + 424;
    v22 = v20;
    for (;;) {
        v23 = *(uint32_u *)(((char *)(v21)) + 4);
        if (((uint32_t)v23 & 0x7fffffff) == 0x6f175677) break;
        if (v22 == 1) {
            return 0;
        }
        v21 = ((char *)(v21)) + 16;
        v22 = v22 - 1;
    }
    if (v23 < 0) {
        return 0;
    }
    v24 = *(uint32_u *)(((char *)(v21)) + 8);
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 == 0x1ffff) {
        return 0;
    }
    v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
    if (v26 == NULL) {
        return 0;
    }
    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
    if (((v27 >> 17) & 0x3ff) != v24 >> 22) {
        return 0;
    }
    v28 = v26->f0x30_32;
    if ((v27 & v28) != v28) {
        return 0;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 == NULL) {
        return 0;
    }
    v30 = ((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32;
    if (*(uint8_t *)(((char *)(v30)) + 48) != 3) {
        return 0;
    }
    v31 = *(uint32_u *)(((char *)(v30)) + 156);
    v32 = (struct s_144f02e30_0 *)sub_144f02de0(v31);
    if (v32 != NULL) {
        if (sub_144f02e30(v32, 0) == v18) {
            v16 = 0;
            return (v16 & 0xffffffffffffff00) | 1;
        }
    }
    v33 = (struct s_140625430_38 *)sub_144f03110(v31);
    if (v33 == NULL) {
        return 0;
    }
    v34 = v33->f0x50_32;
    if (v34 == 0x1ffff) {
        return 0;
    }
    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v36 = v34 & 0x1ffff;
    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
    if ((~v37 & v35->f0x30_32) != 0) {
        return 0;
    }
    if ((v37 & 0x7fe0000) != (v34 & 0xfffe0000)) {
        return 0;
    }
    v38 = (void *)v35->f0x0_64;
    if (v38 == NULL) {
        return 0;
    }
    v39 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(((char *)(v38)) + v36 * v35->f0x8_32 + 156));
    if (v39 == NULL) {
        return 0;
    }
    if (sub_144f02e30(v39, 0) != v18) {
        return 0;
    }
    v16 = 0;
    return (v16 & 0xffffffffffffff00) | 1;
}

int8_t sub_140625800(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_140625830(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        v2 = sub_144dc06c0((uint32_t)v1);
        v3 = (uint32_t)v2 < *(uint32_u *)&g_149e44cb0;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_140625830(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_144fc04a0(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v2 = *(uint32_u *)(((char *)(sub_144e28f80(((void *)(v1))))) + 32);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    }
    return v2;
}

int8_t sub_140625880(void *a1, uint16_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1406131b0(a1, a2, a3);
        v1 = v2 != 0;
    }
    return v1;
}

int8_t sub_1406258a0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_1406258a0_32 *v3;
    bool v4;
    uint8_t v5;

    if (a2 != 0) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a1)) + v2)));
            v4 = v3->f0x10_32 == 0xdd676155;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v1 == v2) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
