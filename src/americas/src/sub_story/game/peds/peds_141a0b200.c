#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b390.h"
#include "americas/src/sub_story/game/control/control_14139b570.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_142866830.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_142a17ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145805fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145806050.h"
#include "americas/src/sub_story/game/frontend/frontend_1458060b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"
#include "americas/src/sub_story/game/stats/stats_145ebff90.h"

uint64_t sub_141a0b200(struct s_141a0b200_0 *a1, int32_t a2)
{
    uint16_t v1, v13, v17, v18, v47;
    struct s_141a0b200_32 *v2, *v4, *v9, *v19, *v20, *v23;
    uint64_t v3, v7, v8, v16, v21, v22, v28, v29, v46;
    int64_t v5, v24;
    void *v6, *v10, *v11, *v12, *v14, *v25, *v26, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v43, *v44, *v45;
    uint32_t v15, v27;
    uint8_t local_c8[9];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_9c[28];
    uint8_t local_80[16];
    uint8_t local_70[24];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13110_16;
    if (v1 != 0) {
        v2 = (struct s_141a0b200_32 *)a1->f0x13108_64;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v3 = v3 >> 1;
            v6 = (void *)v4 + v3 * 112;
            if (*(int32_u *)v6 < a2) {
                v3 = ~v3 + v5;
                v4 = v6 + 112;
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && v4->f0x0_32 == (uint32_t)a2) {
            v7 = (uint64_t)v4 + 8;
            sub_144d9dab0(&g_149df78b0);
            return v7;
        }
    }
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_c8[8] = 1;
    sub_1416f5ee0(local_a8);
    sub_1416f5ee0(local_9c);
    *(uint128_u *)&local_9c[12] = 0;
    sub_1416f5ee0(local_80);
    *(uint128_u *)local_70 = 0;
    *(uint32_u *)&local_c8[4] = a2;
    a1->f0x13100_8 = 0;
    if (v1 == a1->f0x13112_16) {
        sub_141a0cd10((void *)a1 + 0x13108, (uint64_t)v1 + 16, v1);
        v8 = a1->f0x13110_16;
    } else {
        v8 = v1;
    }
    v9 = (struct s_141a0b200_32 *)a1->f0x13108_64;
    a1->f0x13110_16 = v8 + 1;
    v10 = (void *)v9 + (uint64_t)(uint16_t)v8 * 112;
    v11 = v10 + 8;
    v12 = v10 + 24;
    *(uint32_u *)v10 = a2;
    *(uint64_u *)v11 = *(uint64_u *)local_c8;
    *(uint8_t *)(v10 + 16) = *(uint8_t *)&local_c8[8];
    if ((void *)v12 != local_b8) {
        if (*(uint16_u *)(v10 + 32) != *(uint16_u *)&local_b8[8]) {
            v13 = *(uint16_u *)(v10 + 34);
            if (v13 != 0) {
                sub_141a0b990(*(uint64_u *)v12, v13);
            }
        }
        sub_141a0b800(v12, local_b8);
    }
    sub_141a0b680(v10 + 40, local_a8);
    sub_141a0b680(v10 + 52, local_9c);
    if ((void *)v11 != local_c8) {
        v14 = v10 + 68;
        *(uint32_u *)v14 = 0;
        v15 = *(uint32_u *)&local_9c[16];
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (uint64_t)v15 << 3;
            *(uint64_u *)&local_70[16] = *(uint64_u *)&local_9c[20];
            sub_145892090(v10 + 64, v15);
            memcpy(*(uint64_u *)(v10 + 72), *(uint64_u *)&local_70[16], v16);
            *(uint32_u *)v14 = v15;
        }
    }
    sub_141a0b680(v10 + 80, local_80);
    sub_141a0bba0(v10 + 96, local_70);
    v17 = a1->f0x13110_16;
    if (a1->f0x13100_8 != 0) {
        v18 = v17;
    } else {
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v18 = 0;
        } else {
            v19 = (struct s_141a0b200_32 *)a1->f0x13108_64;
            sub_141a0c140(v19, (void *)v19 + (uint64_t)v17 * 112, v17);
            v18 = a1->f0x13110_16;
        }
        a1->f0x13100_8 = 1;
    }
    if (v18 == 0) {
        v7 = 0;
    } else {
        v20 = (struct s_141a0b200_32 *)a1->f0x13108_64;
        v21 = v18;
        v23 = v20;
        v22 = v21;
        v24 = v21;
        do {
            v22 = v22 >> 1;
            v25 = (void *)v23 + v22 * 112;
            if (*(int32_u *)v25 < a2) {
                v22 = ~v22 + v24;
                v23 = v25 + 112;
            }
            v24 = v22;
        } while (v24 > 0);
        if (__builtin_expect(!!((uint64_t)v23 == (uint64_t)v20 + v21 * 112), 1)) {
            v7 = 0;
        } else if (v23->f0x0_32 != (uint32_t)a2) {
            v7 = 0;
        } else {
            v7 = (uint64_t)v23 + 8;
        }
    }
    v26 = *(ptr_u *)&local_70[8];
    v27 = *(uint32_u *)local_70;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = (uint64_t)v27 * 784;
        v29 = 0;
        do {
            v30 = v26 + v29;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v30 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v30 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v30 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v30 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v30 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v30 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v30 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v30 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v30 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v30 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v30 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v30 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v30 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v30 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v30 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v29 = v29 + 784;
        } while (v28 != v29);
        v26 = *(ptr_u *)&local_70[8];
    }
    *(uint32_u *)&local_70[4] = 0;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    sub_14139b230(local_80);
    *(uint32_u *)&local_9c[16] = 0;
    v46 = *(uint64_u *)&local_9c[20];
    if (__builtin_expect(!!(v46 != 0), 0)) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_9c[12] = 0;
    *(uint64_u *)&local_9c[20] = 0;
    sub_14139b230(local_9c);
    sub_14139b230(local_a8);
    v47 = *(uint16_u *)&local_b8[10];
    if (v47 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return v7;
    }
    sub_141a0b990(*(uint64_u *)local_b8, v47);
    sub_144d9dab0(&g_149df78b0);
    return v7;
}

struct s_141a0b680_0 *sub_141a0b680(struct s_141a0b680_0 *a1, struct s_141a0b680_1 *a2)
{
    uint64_t v1, v4, v8;
    uint32_t v2;
    void *v3, *v5, *v6, *v7;
    uint32_t local_3c;
    uint8_t local_38[8];

    sub_14139b230(a1);
    v1 = a2->f0x4_64;
    a1->f0x4_64 = v1;
    if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
        sub_140644b10(local_38, (uint32_t)v1);
        v2 = a2->f0x0_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5208;
        v5 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 136);
        sub_140004b40(v5);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        v8 = sub_14139b640(v7 + 5512, v2, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 129) & 1, 0);
        sub_144d9dab0(v5);
        a1->f0x0_32 = v8;
        sub_140019da0(a1->f0x8_32, &local_3c);
        sub_14139b570(sub_144f61f30(local_3c), a1);
        sub_140644920(local_38);
    } else {
        a1->f0x0_32 = 0;
    }
    return a1;
}

void sub_141a0b800(struct s_141a0b800_0 *a1, struct s_141a0b800_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v14, v17, v18, v21;
    void *v5, *v9, *v10, *v11, *v13, *v15, *v16, *v20;
    struct s_141a0be30_1 *v7, *v22;
    struct s_141a0b800_32 *v8;
    uint32_t v12, v19;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_145805fd0(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint64_t)v4 * 304 + (uint64_t)v5;
    v7 = v5 + 64;
    v8 = (struct s_141a0b800_32 *)(v3 + 40);
    for (;;) {
        v9 = (void *)v7 - 64;
        v10 = (void *)v8 - 40;
        *(uint32_u *)v10 = *(uint32_u *)v9;
        *(uint32_u *)((void *)v8 - 24) = *(uint32_u *)((void *)v7 - 48);
        if (v9 != v10) {
            v11 = (void *)v8 - 12;
            *(uint32_u *)v11 = 0;
            v12 = *(uint32_u *)((void *)v7 - 36);
            if (v12 != 0) {
                v13 = *(ptr_u *)((void *)v7 - 32);
                v14 = (uint64_t)v12 << 3;
                v15 = (void *)v8 - 16;
                if (*(uint32_u *)v15 < v12) {
                    v16 = (void *)v8 - 8;
                    v17 = *(uint64_u *)v16;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        sub_144d9c130(v17);
                    }
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)v15 = 0;
                    v18 = sub_144d9c140(4, v14);
                    *(uint64_u *)v16 = v18;
                    if (v18 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v15 = v12;
                }
                memcpy(*(uint64_u *)((void *)v8 - 8), v13, v14);
                *(uint32_u *)v11 = v12;
            }
            v8->f0x4_32 = 0;
            v19 = *(uint32_u *)((void *)v7 - 20);
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v20 = *(ptr_u *)((void *)v7 - 16);
                v21 = (uint64_t)v19 << 2;
                sub_1418d8b20(v8, v19);
                memcpy(v8->f0x8_64, v20, v21);
                v8->f0x4_32 = v19;
            }
        }
        sub_141a0be30((void *)v8 + 24, v7);
        v8 = (void *)v8 + 304;
        v22 = (void *)v7 + 304;
        if ((uint64_t)v7 + 240 == v6) {
            return;
        }
        v7 = v22;
    }
}

void sub_141a0b990(void *a1, uint32_t a2)
{
    struct s_141a0b990_32 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1 + 64;
    v2 = (uint64_t)a2 * 304;
    do {
        sub_141a0ba60(v1);
        v3 = (void *)v1->f0x10_64;
        if (((v3 == NULL) | ((uint64_t)v1 + 32 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        v1->f0x10_64 = 0;
        *(uint32_u *)((void *)v1 - 20) = 0;
        v4 = (void *)v1 - 16;
        v5 = *(uint64_u *)v4;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)((void *)v1 - 24) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)((void *)v1 - 36) = 0;
        v6 = (void *)v1 - 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)((void *)v1 - 40) = 0;
        *(uint64_u *)v6 = 0;
        v1 = (void *)v1 + 304;
        v2 = v2 - 304;
    } while (v2 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_141a0ba60(struct s_141a0ba60_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 1;
    return;
}

struct s_141a0bba0_0 *sub_141a0bba0(struct s_141a0bba0_0 *a1, struct s_141a0bba0_1 *a2)
{
    uint32_t v1, v21, v22, v24, v28, v29, v34, v35, v36, v37, v38, v43, v44;
    uint64_t v2, v4, v23, v25, v27, v32, v40;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v30, *v31, *v33, *v39, *v41, *v46;
    uint128_t v42;
    v256_t v45;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 784;
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 784;
        } while (v2 != v4);
        v21 = a1->f0x0_32 * 1392 / 100;
    } else {
        v21 = 0;
    }
    a1->f0x4_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 > v21) {
        v23 = sub_145503b80(v22, 87);
        sub_142997910(a1, (uint32_t)v23);
        v24 = a1->f0x0_32;
        if (v24 != 0) {
            v25 = (uint64_t)v24 * 784;
            v26 = (void *)a1->f0x8_64;
            v27 = 0;
            do {
                *(uint64_u *)(v26 + v27) = 0x8080808080808080;
                *(uint64_u *)(v26 + v27 + 8) = 0x8080808080808080;
                v27 = v27 + 784;
            } while (v25 != v27);
        }
        v28 = a2->f0x4_32;
    } else {
        v28 = v22;
    }
    if (v28 == 0) {
        v29 = 0;
        a1->f0x4_32 = v29;
        return a1;
    }
    v30 = (void *)a2->f0x8_64;
    do {
        v31 = v30 + 16;
        v32 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v30 + v32))) goto continue_b52;
            v33 = v31 + v32 * 48;
            v34 = *(uint32_u *)v33;
            v35 = a1->f0x0_32 - 1;
            v36 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
            v38 = (v37 >> 16) ^ v37;
            v39 = (void *)a1->f0x8_64;
            v40 = (v38 >> 7) & v35;
            for (;;) {
                v41 = v39 + v40 * 784;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                if (v43 != 0) break;
                v40 = ((uint32_t)v40 + 1) & v35;
            }
            v44 = ctz32(v43);
            *(uint8_t *)(v41 + v44) = (uint8_t)v38 & 0x7f;
            v45 = *(v256_u *)v33;
            v46 = v41 + v44 * 48;
            *(v256_u *)(v46 + 32) = *(v256_u *)(v33 + 16);
            *(v256_u *)(v46 + 16) = v45;
            v28 = v28 - 1;
        continue_b52:
            v32 = v32 + 1;
        } while (v32 != 16);
        v30 = v30 + 784;
    } while (v28 != 0);
    v29 = a2->f0x4_32;
    a1->f0x4_32 = v29;
    return a1;
}

struct s_141a0be30_0 *sub_141a0be30(struct s_141a0be30_0 *a1, struct s_141a0be30_1 *a2)
{
    uint32_t v1, v2, v22, v23, v24, v36, v42, v43, v47;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v31, *v32, *v33, *v37, *v38, *v40, *v41, *v45, *v49;
    uint64_t v4, v5, v25, v26, v27, v28, v29, v34, v35, v39, v44, v48;
    struct s_141a0be30_1 *v30;
    uint128_t v46;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 * 208;
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 208;
        } while (v4 != v5);
        v2 = a1->f0x0_32;
    }
    a1->f0x4_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 <= v2 * 1392 / 100) {
        v23 = v22;
    } else {
        if (v22 < 14) {
            v24 = 1;
        } else {
            v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v26 = (v25 >> 1) | v25;
            v27 = (v26 >> 2) | v26;
            v28 = (v27 >> 4) | v27;
            v29 = (v28 >> 8) | v28;
            v30 = (struct s_141a0be30_1 *)((v29 >> 16) | v29);
            v24 = ((((uint64_t)v30 >> 32) | (uint64_t)v30) + 1) >> 4;
        }
        if (v2 >= v24) {
            v24 = v2;
            v31 = (void *)a1->f0x10_64;
        } else {
            v33 = (void *)a1 + 32;
            v32 = (void *)a1->f0x10_64;
            if (__builtin_expect(!!(((v32 == NULL) | (v33 == v32)) == 0), 1)) {
                sub_144d9c130(v32);
            }
            a1->f0x10_64 = (uint64_t)v33;
            a1->f0x0_32 = 1;
            if (__builtin_expect(!!(v24 < 2), 0)) {
                v31 = v33;
            } else {
                v31 = (void *)sub_144d9c140(16, (uint64_t)v24 * 208);
                a1->f0x10_64 = (uint64_t)v31;
                if (v31 == NULL) {
                    a1->f0x10_64 = (uint64_t)v33;
                    v31 = v33;
                }
            }
            a1->f0x0_32 = v24;
        }
        v34 = (uint64_t)v24 * 208;
        v35 = 0;
        do {
            *(uint64_u *)(v31 + v35) = 0x8080808080808080;
            *(uint64_u *)(v31 + v35 + 8) = 0x8080808080808080;
            v35 = v35 + 208;
        } while (v34 != v35);
        v23 = a2->f0x4_32;
    }
    if (v23 == 0) {
        v36 = 0;
    } else {
        v37 = (void *)a2->f0x10_64;
        do {
            v38 = v37 + 16;
            v39 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v37 + v39))) goto continue_b60;
                v40 = (void *)a1->f0x10_64;
                v41 = v38 + v39 * 12;
                v42 = *(uint32_u *)v41;
                v43 = a1->f0x0_32 - 1;
                v44 = (v42 >> 7) & v43;
                for (;;) {
                    v45 = v40 + v44 * 208;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    if (v47 != 0) break;
                    v44 = ((uint32_t)v44 + 1) & v43;
                }
                v48 = ctz32(v47);
                *(uint8_t *)(v45 + v48) = (uint8_t)v42 & 0x7f;
                v49 = v45 + v48 * 12;
                *(uint32_u *)(v49 + 24) = *(uint32_u *)(v41 + 8);
                *(uint64_u *)(v49 + 16) = *(uint64_u *)v41;
                v23 = v23 - 1;
            continue_b60:
                v39 = v39 + 1;
            } while (v39 != 16);
            v37 = v37 + 208;
        } while (v23 != 0);
        v36 = a2->f0x4_32;
    }
    a1->f0x4_32 = v36;
    return a1;
}

void sub_141a0c140(struct s_141a0c140_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v18, *v22, *v29, *v31, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    uint64_t v2;
    struct s_141a0c140_0 *v4, *v5, *v6, *v25;
    struct s_141a0cb10_0 *v7, *v28, *v32;
    uint64_t v8, v11, v12, v15, v17, v19, v21, v30, v39, v40, v57;
    uint32_t v9, v10, v13, v14, v16, v27, v35, v38;
    int32_t v20, v26, v33, v34;
    uint16_t v23, v36, v58;
    struct s_141a0c9a0_0 *v24;
    uint8_t local_e0[36];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[40];

    if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) > 3695), 0)) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_142a17ed0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 113) {
                    return;
                }
                do {
                    sub_142a18200(a1, a2);
                    v2 = v2 - 112;
                    a2 = a2 - 112;
                } while (v2 > 112);
                return;
            }
            sub_142a18580(local_e0, a1, a2);
            v3 = *(ptr_u *)local_e0;
            v4 = *(ptr_u *)&local_e0[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4))) {
                sub_141a0c140(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            } else {
                sub_141a0c140(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 3696) {
                a1 = v4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x70_32 == a2) {
        return;
    }
    *(ptr_u *)&local_80[16] = a2;
    *(ptr_u *)&local_80[32] = (void *)a1 + 40;
    *(ptr_u *)&local_80[24] = (void *)a1 + 52;
    v5 = a1;
    v6 = (void *)a1 + 112;
    v7 = (void *)a1 + 208;
    v8 = 0;
    for (;;) {
        *(uint32_u *)local_e0 = v5->f0x70_32;
        *(uint64_u *)&local_e0[8] = v5->f0x78_64;
        *(uint8_t *)&local_e0[16] = v5->f0x80_8;
        *(uint64_u *)&local_e0[24] = v5->f0x88_64;
        *(uint32_u *)&local_e0[32] = v5->f0x90_32;
        v5->f0x88_64 = 0;
        v5->f0x90_32 = 0;
        v5->f0x80_8 = 1;
        sub_141a0c910(local_b8, (void *)v5 + 152);
        sub_141a0c910(local_ac, (void *)v5 + 164);
        v9 = v5->f0xb4_32;
        *(uint128_u *)local_a0 = 0;
        v10 = v5->f0xb0_32;
        if (__builtin_expect(!!(((v10 != 0) | (v9 == 0)) != 1), 1)) {
            sub_145892090(local_a0, v9);
            memcpy(*(uint64_u *)&local_a0[8], v5->f0xb8_64, (uint64_t)v5->f0xb4_32 << 3);
            v11 = *(uint64_u *)&local_a0[8];
            v12 = v5->f0xb0_64;
            *(uint64_u *)local_a0 = v12;
            v5->f0xb0_32 = 0;
            v5->f0xb4_32 = 0;
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 0);
            }
        } else {
            *(uint32_u *)local_a0 = v10;
            *(uint32_u *)&local_a0[4] = v9;
            v5->f0xb4_32 = 0;
        }
        *(uint64_u *)&local_a0[8] = v5->f0xb8_64;
        v5->f0xb8_64 = 0;
        v5->f0xb0_32 = 0;
        sub_141a0c910(local_90, (void *)v5 + 192);
        *(uint128_u *)local_80 = 0;
        v13 = v5->f0xd0_32;
        v14 = v5->f0xd4_32;
        if (__builtin_expect(!!(!(v14 != 0 && (v13 & 0xfffffff) == 0)), 0)) {
            *(uint32_u *)local_80 = v13;
            *(uint32_u *)&local_80[4] = v14;
            v5->f0xd4_32 = 0;
            v5->f0xd8_64 = 0;
            *(uint64_u *)&local_80[8] = v5->f0xd8_64;
            v5->f0xd0_32 = 0;
        } else {
            v15 = sub_145503b80(v14, 87);
            sub_142997910(local_80, (uint32_t)v15);
            v16 = *(uint32_u *)local_80;
            if (v16 != 0) {
                v17 = (uint64_t)v16 * 784;
                v18 = *(ptr_u *)&local_80[8];
                v19 = 0;
                do {
                    *(uint64_u *)(v18 + v19) = 0x8080808080808080;
                    *(uint64_u *)(v18 + v19 + 8) = 0x8080808080808080;
                    v19 = v19 + 784;
                } while (v17 != v19);
            }
            sub_142a18cc0(local_80, (void *)v5 + 208);
            a2 = *(ptr_u *)&local_80[16];
        }
        v20 = *(uint32_u *)local_e0;
        if (__builtin_expect(!!(v20 < (int32_t)a1->f0x0_32), 0)) {
            v21 = v8;
            do {
                v22 = (void *)a1 + v21;
                *(uint32_u *)(v22 + 112) = *(uint32_u *)v22;
                *(uint64_u *)(v22 + 120) = *(uint64_u *)(v22 + 8);
                sub_145806050(v22 + 128, v22 + 16);
                sub_141a0c9a0(v22 + 152, v22 + 40);
                sub_141a0c9a0(v22 + 164, v22 + 52);
                sub_141a0ca30(v22 + 176, v22 + 64);
                sub_141a0c9a0(v22 + 192, v22 + 80);
                sub_141a0cb10(v22 + 208, v22 + 96);
                v21 = v21 - 112;
            } while (v21 != -112);
            a1->f0x0_32 = *(uint32_u *)local_e0;
            a1->f0x8_64 = *(uint64_u *)&local_e0[8];
            a1->f0x10_8 = *(uint8_t *)&local_e0[16];
            v23 = a1->f0x22_16;
            if (v23 != 0) {
                sub_141a0b990(a1->f0x18_64, v23);
            }
            v24 = *(ptr_u *)&local_80[32];
            a1->f0x18_64 = *(uint64_u *)&local_e0[24];
            a1->f0x20_32 = *(uint32_u *)&local_e0[32];
            *(uint64_u *)&local_e0[24] = 0;
            *(uint32_u *)&local_e0[32] = 0;
            *(uint8_t *)&local_e0[16] = 1;
            sub_141a0c9a0(v24, local_b8);
            sub_141a0c9a0(*(uint64_u *)&local_80[24], local_ac);
            v25 = a1;
        } else {
            v26 = *(uint32_u *)((void *)v6 - 112);
            if (__builtin_expect(!!(v20 < v26), 0)) {
                v27 = v26;
                v28 = v7;
                for (;;) {
                    *(uint32_u *)((void *)v28 - 96) = v27;
                    *(uint64_u *)((void *)v28 - 88) = *(uint64_u *)((void *)v28 - 200);
                    sub_145806050((void *)v28 - 80, (void *)v28 - 192);
                    sub_141a0c9a0((void *)v28 - 56, (void *)v28 - 168);
                    sub_141a0c9a0((void *)v28 - 44, (void *)v28 - 156);
                    *(uint32_u *)((void *)v28 - 28) = 0;
                    v29 = (void *)v28 - 24;
                    v30 = *(uint64_u *)v29;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    v31 = (void *)v28 - 32;
                    *(uint64_u *)v29 = 0;
                    *(uint32_u *)v31 = 0;
                    sub_142866830(v31, (void *)v28 - 144);
                    sub_141a0c9a0((void *)v28 - 16, (void *)v28 - 128);
                    v32 = (void *)v28 - 112;
                    sub_141a0cb10(v28, v32);
                    v33 = *(uint32_u *)((void *)v28 - 320);
                    v34 = *(uint32_u *)local_e0;
                    if (v34 < v33) {
                        v27 = v33;
                        v28 = v32;
                    } else {
                        break;
                    }
                }
                v35 = v34;
                v25 = (void *)v28 - 208;
            } else {
                v35 = v20;
                v25 = v6;
            }
            v25->f0x0_32 = v35;
            v25->f0x8_64 = *(uint64_u *)&local_e0[8];
            v25->f0x10_8 = *(uint8_t *)&local_e0[16];
            v36 = v25->f0x22_16;
            if (__builtin_expect(!!(v36 != 0), 0)) {
                sub_141a0b990(v25->f0x18_64, v36);
            }
            v25->f0x18_64 = *(uint64_u *)&local_e0[24];
            v25->f0x20_32 = *(uint32_u *)&local_e0[32];
            *(uint64_u *)&local_e0[24] = 0;
            *(uint32_u *)&local_e0[32] = 0;
            *(uint8_t *)&local_e0[16] = 1;
            sub_141a0c9a0((void *)v25 + 40, local_b8);
            sub_141a0c9a0((void *)v25 + 52, local_ac);
            a2 = *(ptr_u *)&local_80[16];
        }
        sub_141a0ca30((void *)v25 + 64, local_a0);
        sub_141a0c9a0((void *)v25 + 80, local_90);
        sub_141a0cb10((void *)v25 + 96, local_80);
        v37 = *(ptr_u *)&local_80[8];
        v38 = *(uint32_u *)local_80;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            v39 = (uint64_t)v38 * 784;
            v40 = 0;
            do {
                v41 = v37 + v40;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v41 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v41 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v41 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v41 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v41 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v41 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v41 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v41 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v41 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v41 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v41 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v41 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v41 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v41 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v41 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v40 = v40 + 784;
            } while (v39 != v40);
            v37 = *(ptr_u *)&local_80[8];
            a2 = *(ptr_u *)&local_80[16];
        }
        *(uint32_u *)&local_80[4] = 0;
        if (__builtin_expect(!!(v37 != NULL), 0)) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)local_80 = 0;
        *(uint64_u *)&local_80[8] = 0;
        sub_14139b230(local_90);
        *(uint32_u *)&local_a0[4] = 0;
        v57 = *(uint64_u *)&local_a0[8];
        if (__builtin_expect(!!(v57 != 0), 0)) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)local_a0 = 0;
        *(uint64_u *)&local_a0[8] = 0;
        sub_14139b230(local_ac);
        sub_14139b230(local_b8);
        v58 = *(uint16_u *)&local_e0[34];
        if (__builtin_expect(!!(v58 != 0), 0)) {
            sub_141a0b990(*(uint64_u *)&local_e0[24], v58);
        }
        if (__builtin_expect(!!((void *)&v6->f0x70_32 == a2), 0)) {
            return;
        }
        v5 = v6;
        v6 = (void *)v6 + 112;
        v7 = (void *)v7 + 112;
        v8 = v8 + 112;
    }
}

struct s_141a0c910_0 *sub_141a0c910(struct s_141a0c910_0 *a1, struct s_141a0c910_1 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0x400000000;
    a2->f0x8_32 = 0;
    if (a1->f0x0_32 != 0) {
        ((void (*)(FD_ANYARGS))sub_140019da0)(a1->f0x8_32, &local_1c, 0);
        sub_14139b390(sub_144f61f30(local_1c), a2);
        sub_140019da0(a1->f0x8_32, &local_20);
        sub_14139b570(sub_144f61f30(local_20), a1);
    }
    return a1;
}

struct s_141a0c9a0_0 *sub_141a0c9a0(struct s_141a0c9a0_0 *a1, struct s_141a0c9a0_1 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_14139b230(a1);
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0x400000000;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x8_32 = 0;
    if (a1->f0x0_32 != 0) {
        sub_140019da0(a1->f0x8_32, &local_1c);
        sub_14139b390(sub_144f61f30(local_1c), a2);
        sub_140019da0(a1->f0x8_32, &local_20);
        sub_14139b570(sub_144f61f30(local_20), a1);
    }
    return a1;
}

struct s_141a0ca30_0 *sub_141a0ca30(struct s_141a0ca30_0 *a1, struct s_141a0ca30_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_145892090(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_141a0cb10_0 *sub_141a0cb10(struct s_141a0cb10_0 *a1, struct s_141a0cb10_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v7, v8;
    void *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_141a0cbd0(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 != 0 && (v1 & 0xfffffff) == 0), 0)) {
        v3 = sub_145503b80(v2, 87);
        sub_142997910(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 784;
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 784;
            } while (v5 != v7);
        }
        sub_142a18cc0(a1, a2);
    } else {
        a1->f0x0_32 = v1;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v8 = a1->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct s_141a0cbd0_0 *sub_141a0cbd0(struct s_141a0cbd0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void sub_141a0cd10(struct s_141a0cd10_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15;
    uint64_t v2, v4, v5, v6, v13;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1->f0x0_64;
    local_68 = (uint64_t)v1;
    v2 = (uint64_t)a2 * 112;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 112;
        local_60 = v5;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
                v9 = v8 + 16;
                *(uint8_t *)(v7 + 16) = *(uint8_t *)v9;
                v10 = v8 + 24;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v10;
                v11 = v8 + 32;
                *(uint32_u *)(v7 + 32) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)v9 = 1;
                sub_141a0c910(v7 + 40, v8 + 40);
                sub_141a0c910(v7 + 52, v8 + 52);
                v12 = v7 + 64;
                *(uint128_u *)v12 = 0;
                sub_142866830(v12, v8 + 64);
                sub_141a0c910(v7 + 80, v8 + 80);
                sub_145ebff90(v7 + 96, v8 + 96);
            }
            v6 = v6 + 112;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v13 = v4 * 112;
        v14 = v3;
        do {
            v15 = v14 + v13;
            if (v15 != NULL) {
                *(uint64_u *)(v15 + 8) = 0;
                *(uint64_u *)(v15 + 24) = 0;
                *(uint32_u *)(v15 + 32) = 0;
                *(uint8_t *)(v15 + 16) = 1;
                sub_1416f5ee0(v15 + 40);
                sub_1416f5ee0(v15 + 52);
                *(uint128_u *)(v15 + 64) = 0;
                sub_1416f5ee0(v15 + 80);
                *(uint128_u *)(v15 + 96) = 0;
            }
            v2 = v2 - 112;
            v14 = v14 + 112;
        } while (v13 != v2);
    }
    sub_1458060b0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
