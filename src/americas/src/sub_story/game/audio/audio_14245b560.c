#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245b560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140074680.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/audio/audio_141168860.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/script/script_142989050.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eddd10.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14245b560(struct s_14245b560_0 *a1, uint32_t a2)
{
    struct s_14245b560_32 *v1;
    struct s_14245b560_33 *v2;
    int64_t v3;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    v2 = (struct s_14245b560_33 *)sub_14245b5d0(v1->f0x87c_32, v1->f0x880_64, a2);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x4_8 & 2) != 0) {
        sub_14245b600(a1, v2);
    }
    if ((int32_t)a1->f0x840_32 >= 1) {
        v3 = 0;
        do {
            sub_14245b810(*(uint64_u *)((void *)a1 + (v3 << 3) + 64), v2);
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x840_32);
    }
    return;
}

void *sub_14245b5d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = a2 + (v1 << 3);
        if (*(uint32_u *)v2 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return NULL;
        }
    }
    return v2;
}

void sub_14245b600(struct s_14245b600_0 *a1, struct s_14245b600_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v7, v8, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    void *v5, *v9, *v13, *v14;
    uint64_t v6, v12;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_8;
    a2->f0x4_8 = v1 & 0xfe;
    if ((v1 & 2) == 0) {
        return;
    }
    v3 = a1->f0x888_32;
    v2 = a1->f0x890_32;
    v4 = a1->f0x88c_32;
    v5 = (void *)a1->f0x898_64;
    if (v4 == 0) {
        v6 = v2;
    } else {
        v6 = v2;
        v7 = v4 - 1;
        for (;;) {
            if (*(uint64_u *)(v5 + ((uint64_t)((uint32_t)v6 - ((uint32_t)v6 < v3 ? 0 : v3)) << 3)) == (uint64_t)a2) break;
            if (v7 == 0) {
                return;
            }
            v6 = (uint32_t)v6 + 1;
            v7 = v7 - 1;
        }
        v8 = v6 + 1;
        while (v7 != 0) {
            v9 = *(ptr_u *)(v5 + ((uint64_t)(v8 - (v8 < v3 ? 0 : v3)) << 3));
            if (v9 != a2) {
                *(ptr_u *)(v5 + ((uint64_t)((uint32_t)v6 - ((uint32_t)v6 < v3 ? 0 : v3)) << 3)) = v9;
                v6 = (uint32_t)v6 + 1;
            }
            v8 = v8 + 1;
            v7 = v7 - 1;
        }
    }
    v10 = v4 + v2;
    if ((uint32_t)v6 == v10) {
        return;
    }
    v11 = v10 - (uint64_t)(uint32_t)v6;
    v12 = a1->f0x898_64;
    v13 = v5 + ((uint64_t)((uint32_t)v6 - ((uint32_t)v6 < v3 ? 0 : v3)) << 3);
    if (v2 != (uint32_t)(((uint64_t)v13 - v12) >> 3)) {
        v14 = v5 + ((uint64_t)(v10 - (v10 < v3 ? 0 : v3)) << 3);
        v15 = a1->f0x894_32;
        v16 = (uint32_t)(((uint64_t)v14 - v12) >> 3);
        v17 = v15 == v16 ? 0 : v2 - ((uint32_t)v6 + v11) + a1->f0x88c_32;
        if (v15 >= v16) {
            v18 = v17;
        } else {
            memmove(v13, v14, v12 + ((uint64_t)a1->f0x888_32 << 3) - (uint64_t)v14);
            v13 = (void *)a1->f0x898_64;
            v19 = (uint32_t)(((uint64_t)v13 + ((uint64_t)a1->f0x888_32 << 3) - (uint64_t)v14) >> 3);
            if (v17 == v19) {
                v20 = a1->f0x888_32;
                v22 = v20 - v11 + a1->f0x894_32;
                v21 = a1->f0x88c_32;
                a1->f0x894_32 = v22 - (v22 >= v20 ? v20 : 0);
                a1->f0x88c_32 = v21 - v11;
                return;
            }
            memmove(v14, v13, (uint64_t)(v11 - v19) << 3);
            v18 = v17 - v11;
        }
        if (v18 == 0) {
            v23 = a1->f0x888_32;
            v21 = a1->f0x88c_32;
            v24 = v23 - v11 + a1->f0x894_32;
            a1->f0x894_32 = v24 - (v24 >= v23 ? v23 : 0);
        } else {
            memmove(v13, v14, ((uint64_t)a1->f0x894_32 << 3) + a1->f0x898_64 - (uint64_t)v14);
            v25 = a1->f0x888_32;
            v21 = a1->f0x88c_32;
            v26 = v25 - v11 + a1->f0x894_32;
            a1->f0x894_32 = v26 - (v26 >= v25 ? v25 : 0);
        }
    } else {
        v27 = a1->f0x888_32;
        v28 = v2 + v11;
        a1->f0x890_32 = v28 - (v28 >= v27 ? v27 : 0);
        v21 = v4;
    }
    a1->f0x88c_32 = v21 - v11;
    return;
}

void sub_14245b810(struct s_14245b810_0 *a1, void *a2)
{
    if ((*(uint32_u *)(a1->f0x360_64 + 1) & 0x30) != 16) {
        sub_14245b830(a1, a2); return;
    }
    return;
}

void sub_14245b830(struct s_14245b830_0 *a1, void *a2)
{
    struct s_14245b830_32 *v1;
    struct s_14245b830_33 *v2;
    struct s_14245b830_34 *v3;
    uint32_t v4, v7, v10, v12, v17, v18;
    struct s_14245b830_35 *v5, *v13;
    struct s_14245b830_36 *v6;
    struct s_14245b830_37 *v8;
    bool v9;
    void *v11;
    uint64_t v14, v15;
    struct s_14245b830_38 *v16;

    v1 = (struct s_14245b830_32 *)sub_14245ba20(a1);
    v2 = (struct s_14245b830_33 *)sub_141168b80(a1);
    if (v1 != NULL) {
        v3 = (struct s_14245b830_34 *)v1->f0x2f8_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x8_32;
        }
        if (v4 == *(uint32_u *)a2) {
            v5 = (struct s_14245b830_35 *)a1->f0x0_64;
            if (!(v1->f0x80_f64 > v5->f0x3a0_f64)) {
                return;
            }
            v5->f0x3b0_f64 = (double)as_f32((uint32_t)sub_142989080(v1->f0x2c_32, v1->f0x5c_32));
            sub_1424303a0(a1); return;
        }
    }
    if (v2 == NULL) {
        return;
    }
    v6 = (struct s_14245b830_36 *)v2->f0x2f8_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x8_32;
    }
    if (v7 != *(uint32_u *)a2) {
        return;
    }
    if (!(v2->f0x80_f64 > *(double_u *)(a1->f0x0_64 + 928))) {
        return;
    }
    v8 = (struct s_14245b830_37 *)sub_14245ba70(a1);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = v8->f0x64_32;
        if (v10 != 5) {
            if (v10 != 4) goto L_b18;
            if ((uint8_t)sub_1451cca70(v8->f0x60_16) == 0) goto L_b18;
        }
        if (!(v8->f0x90_f64 > *(double_u *)(a1->f0x0_64 + 928))) {
            return;
        }
    }
L_b18:
    v11 = (void *)a1 + 344;
    sub_140004b40(v11);
    v12 = v2->f0x54_32;
    if (v12 != 5) {
        if (v12 != 4) goto L_b22;
        if ((uint8_t)sub_1451cca70(v2->f0x50_16) == 0) goto L_b22;
    }
    v13 = (struct s_14245b830_35 *)a1->f0x0_64;
    v13->f0x3b0_f64 = (double)as_f32((uint32_t)sub_142989080(v2->f0x2c_32, v2->f0x5c_32));
L_b22:
    ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(v2, 0);
    if (!v9) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)((void *)v8 + 16, 0);
    }
    if (a1->f0x14_32 == 0) {
        sub_144d9dab0(v11); return;
    }
    v14 = 0;
    do {
        v15 = v14 << 3;
        v16 = *(ptr_u *)(a1->f0x18_64 + v15);
        v17 = v16->f0x54_32;
        if (v17 == 5) goto continue_b33;
        if (v17 != 4) {
            v18 = v17;
        } else {
            if ((uint8_t)sub_1451cca70(v16->f0x50_16) != 0) goto continue_b33;
            v18 = v16->f0x54_32;
        }
        if (v18 - 2 > 3 || v16->f0x62_8 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(*(uint64_u *)(a1->f0x18_64 + v15), 0);
        }
    continue_b33:
        v14 = v14 + 1;
    } while (v14 < a1->f0x14_32);
    sub_144d9dab0(v11); return;
}

void *sub_14245ba20(struct s_144eddd10_0 *a1)
{
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_c = 2;
    return (void *)sub_141168bd0(a1, 0, &local_c);
}

uint64_t sub_14245ba70(struct s_140074680_0 *a1)
{
    return sub_140074680(a1);
}
