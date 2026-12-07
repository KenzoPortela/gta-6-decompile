#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143178240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/stats/stats_141ffdd50.h"
#include "americas/src/sub_story/game/animation/animation_143178120.h"
#include "americas/src/sub_story/game/script/script_1437e11d0.h"
#include "americas/src/sub_story/game/script/script_1437e1330.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f29f90.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"

void class_1463cf5e0::sub_143178240(struct s_1400016d0_33 *a2)
{
    sub_143178740(this, a2); return;
}

void class_1463cf5e0__vf3(uint64_t a1, struct s_143178250_1 *a2)
{
    uint32_t v1;
    struct s_1437e1330_0 *v2;

    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144f29f90(v1) != 0) {
            v2 = (struct s_1437e1330_0 *)sub_14074f4f0(v1);
            if (v2 != NULL) {
                sub_1437e1330(v2, 0x21e819a9); return;
            }
        }
    }
    return;
}

void class_1463cf5e0::vf5(struct class_1463cd830 *a2, struct s_143178290_2 *a3)
{
    uint32_t v1, v3, v4, v11, v13, v15, v17, v18, v19, v20, v21;
    struct s_143178290_32 *v2;
    void *v5, *v10, *v14;
    bool v6;
    uint64_t v7, v8;
    struct s_143178290_33 *v9;
    struct s_143178290_34 *v12;
    struct s_143178290_35 *v16;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = v5 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v6) != 0), 0)) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = VCALL(a3, 2)(a3, a2, a3, v6);
    if (v8 != *(uint64_u *)&g_146d87680) {
        return;
    }
    v9 = (struct s_143178290_33 *)a3->f0x10_64;
    v10 = ((char *)(v5)) + v7;
    if (v9 == NULL || v9->f0x8_32 == 0) {
        sub_143178530(this, ((struct s_140001440_32 *)(v10)));
    } else {
        sub_1431784b0(this, a2, a3);
    }
    v11 = this->f0x24_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = v11 & 0x1ffff;
    v14 = (void *)v12->f0x28_64;
    v15 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2));
    if ((~v15 & v12->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v11 & 0xfffe0000) && v12->f0x0_64 != 0 && this->f0x28_32 != -1) {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = v12->f0x8_32;
        v18 = (uint32_t)(((uint64_t)v10 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        v20 = (v13 * v17 / v17) & 0x1ffff;
        v21 = (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        *(ptr_u *)local_58 = this;
        *(uint32_u *)&local_58[8] = v19;
        *(uint32_u *)&local_58[12] = v21;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_143178630;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

int32_t class_1463cf5e0::vf6()
{
    uint32_t v1, v3, v4;
    struct s_143178450_32 *v2;
    void *v5;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                return sub_144f29f90(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            }
        }
    }
    return 0;
}

void sub_1431784b0(struct class_1463cf5e0 *a1, struct s_140240750_0 *a2, struct s_1431784b0_2 *a3)
{
    struct s_1431784b0_33 *v1;
    struct s_1431784b0_34 *v2;
    uint32_t v3;
    uint64_t local_20;

    sub_140240750(a2, &local_20, *(uint32_u *)(a3->f0x10_64 + 8), 1, 0);
    v1 = (struct s_1431784b0_33 *)sub_141ffdd50(((struct s_14023f840_35 *)(local_20)));
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            a1->f0x24_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            a1->f0x28_32 = *(uint32_u *)(a3->f0x10_64 + 16);
        }
    }
    return;
}

void sub_143178530(struct class_1463cf5e0 *a1, struct s_143178530_1 *a2)
{
    uint64_t v1, v4, v13;
    struct s_143178530_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v14;
    void *v9, *v12;
    struct s_143178530_33 *v11;

    v1 = sub_144dd7510(a2->f0x9c_32);
    if (v1 == 0) {
        a1->f0x24_32 = 0x1ffff;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (uint64_t)v3 << 2;
        v5 = *(uint32_u *)(v2->f0x28_64 + v4) & 0xfffe0000;
        v6 = v5 + v3;
        a1->f0x24_32 = v6;
        if (v6 == 0x1ffff) {
            return;
        }
        v7 = *(uint32_u *)(v2->f0x28_64 + v4);
        if ((v7 & 0x7fe0000) != v5) {
            return;
        }
        v8 = v2->f0x30_32;
        if ((v7 & v8) != v8) {
            return;
        }
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) {
            return;
        }
        v10 = *(uint32_u *)(((char *)(v9)) + v3 * v2->f0x8_32 + 156);
        if ((uint8_t)sub_144f666d0(v10) == 0) {
            return;
        }
        v11 = (struct s_143178530_33 *)sub_144eb3780(v10);
        v12 = ((char *)((void *)v11)) + 64;
        v13 = sub_144db6280(v11->f0x8_64);
        v14 = 0;
        for (;;) {
            if ((uint32_t)v13 == v14) break;
            if (((uint64_t)(sub_144db6390(v12, v14))) == (uint64_t)a2) {
                a1->f0x28_32 = v14;
                break;
            }
            v14 = v14 + 1;
        }
    }
    return;
}

uint64_t sub_143178630(struct s_143178630_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12;
    struct s_143178630_33 *v2;
    struct s_143178630_32 *v3;
    struct s_143178630_34 *v7;
    void *v10;
    uint64_t v11;
    struct s_143178630_35 *v13;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143178630_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0xc_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) == 0) {
        v11 = v8 * v7->f0x8_32;
        v12 = v2->f0x9c_32;
        v13 = (struct s_143178630_35 *)a1->f0x0_64;
        v2 = (struct s_143178630_33 *)sub_144f29f90(v12);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_143178630_33 *)sub_14074f4f0(v12);
            if (v2 != NULL) {
                v2 = (struct s_143178630_33 *)sub_1437e11d0(((struct s_1400910d0_0 *)(v2)), 0x21e819a9, ((struct s_14003d350_38 *)(((char *)(v10)) + v11)), 17, v13->f0x28_32, 0);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_143178740(struct class_1463cf5e0 *a1, struct s_143178740_1 *a2)
{
    struct s_143178740_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x20_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        if ((uint8_t)sub_144f29f90(a2->f0x9c_32) == 0) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 10, 0, 1, 5);
        }
    }
    return;
}
