#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/audio/audio_1456a4750.h"

void sub_140090e10(struct s_140090e10_0 *a1)
{
    struct s_140090e10_32 *v1;
    struct s_140090e10_33 *v2;
    uint64_t v3, v9, v10, v18, v19;
    struct s_140090e10_34 *v4;
    uint32_t v5, v7, v11, v13, v14, v15;
    struct s_140090e10_37 *v6;
    void *v8, *v16, *v17;
    struct s_140090e10_38 *v12;
    uint64_t local_48;

    v1 = (struct s_140090e10_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140090e10_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144eba840(v2->f0x58_64);
    v4 = (struct s_140090e10_34 *)sub_144eba870(v1->f0x48_32, v1->f0x50_64, (uint32_t)v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = a1->f0xd8_32;
    if (v5 != 0) {
        if ((uint8_t)sub_144e3f230(v5, v4->f0x10_32) != 0) {
            return;
        }
    }
    a1->f0xd8_32 = *(uint32_u *)&g_14abbef40;
    v6 = *(ptr_u *)(*(uint64_u *)(v2->f0x0_64 + 8) + 80);
    a1->f0xac_32 = 0;
    a1->f0xbc_32 = 0;
    a1->f0xcc_32 = 0;
    a1->f0xfc_32 = 0;
    v7 = v4->f0x4_32;
    if (v7 == 0 || v6 == NULL) {
        return;
    }
    v8 = (void *)v4->f0x8_64;
    v9 = (uint64_t)v7 << 2;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(v8 + v10);
        if (v11 == 0x1ffff) goto continue_b14;
        v12 = *(ptr_u *)&g_14ab7f648;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((v11 ^ v14) > 0x1ffff || (v15 = v12->f0x30_32, (v14 & v15) != v15)) goto continue_b14;
        v16 = (void *)v12->f0x0_64;
        v17 = v16 + v13 * v12->f0x8_32;
        local_48 = (uint64_t)v17;
        if (v16 == NULL) goto continue_b14;
        if ((uint8_t)sub_144f1b6c0(v6, v17) == 0) goto continue_b14;
        if (__builtin_expect(!!(v6->f0x41_8 == 1 && *(int32_u *)(v17 + 112) >= 0), 0)) {
            sub_140091450(v17);
        }
        if (*(uint8_t *)&g_14a9ec598 != 0) {
            sub_140091250(a1, v17);
        }
        v18 = sub_140090fe0(v17);
        v19 = (uint64_t)((uint32_t)(uint8_t)sub_140090fa0(v17) << 4) | 0xa8;
        sub_140091160((void *)a1 + ((uint8_t)v18 != 0 ? 200 : v19), &local_48);
    continue_b14:
        v10 = v10 + 4;
    } while (v9 != v10);
    return;
}

int8_t sub_140090fa0(struct s_140090fb0_0 *a1)
{
    return sub_140090fb0(a1);
}

int8_t sub_140090fb0(struct s_140090fb0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x5d_8 & 1) != 0), 0)) {
        v1 = sub_144f61a90(a1);
        if ((uint16_t)v1 != 0xffff) {
            v1 = sub_140091010((uint16_t)v1);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_140090fe0(struct s_144f1b690_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453b7e10(a1) != 0), 0)) {
        return 1;
    }
    return sub_144f1b690(a1);
}

int8_t sub_140091010(uint16_t a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_149df7840;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 1;
    v3 = v2 + (uint64_t)g_149df7830;
    v4 = (void *)g_149df7830;
    while (*(uint16_u *)v4 != a1) {
        if (__builtin_expect(!!(v2 == 2), 1)) {
            return 0;
        }
        v4 = v4 + 2;
        v2 = v2 - 2;
    }
    v5 = (uint64_t)v4 + 0xfffffffeb62087d0;
    if ((((uint32_t)(~v5 >> 1) == 0) | ((uint64_t)v4 == v3)) == 0) {
        return *(uint8_t *)(g_149df7844 + ((v5 >> 1) & 0xffffffff));
    }
    return 0;
}

int32_t sub_140091080(struct s_140091080_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_14;

    sub_140b70f40(a1, &local_14);
    v1 = local_14;
    if (v1 != 0 && v1 != 0xa7548a2) {
        v2 = sub_144e66b30(a1->f0x4c_16);
        v3 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, (uint32_t)v2, v1);
        if ((uint32_t)v3 != -1) {
            return v3;
        }
    }
    return 1023;
}

int8_t sub_1400910d0(struct s_1400910d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    uint128_t v4, v8;

    if (a1->f0x4c_32 == 0) {
        return 1;
    }
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (__builtin_expect(!!(*(uint64_u *)(v7 + ((uint64_t)v11 << 3) + 16) == a2), 0)) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_140091160(struct s_140091160_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v13, v15;
    uint64_t v3, v6, v7, v9, v10, v11;
    void *v5, *v8, *v12;
    struct s_140091160_32 *v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 2;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v5 + v7);
                }
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v10 = a1->f0x4_32;
    } else {
        v10 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v10 + 1;
    if (v3 == 0) {
        return;
    }
    v11 = *(uint64_u *)a2;
    v12 = (void *)(v3 + ((uint64_t)(uint32_t)v10 << 2));
    *(uint32_u *)v12 = 0x1ffff;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14ab7f648;
        v15 = (uint32_t)((v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    *(uint32_u *)v12 = v13;
    return;
}

void sub_140091250(void *a1, struct s_140091250_1 *a2)
{
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v11, v14;
    struct s_140091250_33 *v4;
    void *v6, *v10, *v12;
    struct s_140091250_34 *v7;
    struct s_140091250_35 *v8;
    struct s_140091250_36 *v13;
    struct s_140091250_37 *v15;
    struct s_140091250_38 *v16;
    struct s_140091250_32 *v17;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = a2->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a2 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x50000) goto continue_140091285;
            v4 = *(ptr_u *)&g_14ab7f6e0;
            v5 = v3 & 0x7fff;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) break;
            v6 = (void *)v4->f0x0_64;
            if (v6 == NULL) break;
            v7 = *(ptr_u *)&g_149ab14a8;
            v8 = (struct s_140091250_35 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
            if (v8 == NULL || v8->f0x63_8 != 1) {
                return;
            }
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0;
            sub_1453b7790(local_48);
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = (uint64_t)v9 << 3;
                v12 = a1 + 248;
                v13 = *(ptr_u *)&g_14ab5d000;
                v14 = 0;
                do {
                    v15 = (struct s_140091250_37 *)sub_1453b77f0(v13->f0x0_32, v13->f0x8_64, *(uint64_u *)(v10 + v14));
                    if (v15 == NULL) goto continue_b24;
                    if ((uint8_t)sub_140d56bf0(v15->f0x70_32) == 0) goto continue_b24;
                    v16 = (struct s_140091250_38 *)sub_14075a460(a2);
                    if (v16 == NULL || v16->f0x30_8 != 3) goto continue_b24;
                    local_50 = (uint64_t)v16;
                    if (__builtin_expect(!!((uint8_t)sub_144e59120(v16->f0x9c_32) != 0), 0)) {
                        sub_1456a4750(v12, &local_50);
                        v13 = *(ptr_u *)&g_14ab5d000;
                    }
                continue_b24:
                    v14 = v14 + 8;
                } while (v11 != v14);
            }
            if (*(uint32_u *)local_48 == 0) {
                return;
            }
            for (;;) {
                sub_1453b77c0(local_48);
                if (*(uint32_u *)local_48 == 0) {
                    return;
                }
            }
        continue_140091285:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if ((uint8_t)sub_140d56bf0(a2->f0x70_32) == 0) {
        return;
    }
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1453b7790(local_48);
    v17 = (struct s_140091250_32 *)sub_14075a460(a2);
    if (v17 != NULL && v17->f0x30_8 == 3) {
        local_50 = (uint64_t)v17;
        if (__builtin_expect(!!((uint8_t)sub_144e59120(v17->f0x9c_32) != 0), 0)) {
            sub_1456a4750(a1 + 248, &local_50);
        }
    }
    if (*(uint32_u *)local_48 == 0) {
        return;
    }
    for (;;) {
        sub_1453b77c0(local_48);
        if (*(uint32_u *)local_48 == 0) {
            return;
        }
    }
}

void sub_140091450(struct s_140091450_0 *a1)
{
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v12, v13;
    struct s_140091450_32 *v4;
    void *v6, *v10;
    struct s_140091450_33 *v7;
    struct s_140091450_34 *v8;
    struct s_140091450_35 *v11;
    struct s_140091450_36 *v14;

    a1->f0x73_8 = a1->f0x73_8 | 0x80;
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
        return;
    }
    v7 = *(ptr_u *)&g_149ab14a8;
    v8 = (struct s_140091450_34 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0xc_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x10_64;
    v11 = *(ptr_u *)&g_14ab5d000;
    v12 = (uint64_t)v9 << 3;
    v13 = 0;
    do {
        v14 = (struct s_140091450_36 *)sub_1453b77f0(v11->f0x0_32, v11->f0x8_64, *(uint64_u *)(v10 + v13));
        if ((((void *)v14 == a1) | (v14 == NULL)) == 0) {
            v14->f0x73_8 = v14->f0x73_8 | 0x80;
        }
        v13 = v13 + 8;
    } while (v12 != v13);
    return;
}
