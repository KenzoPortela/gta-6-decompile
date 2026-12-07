#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/frontend/frontend_140622c80.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d4e0.h"
#include "americas/src/sub_story/game/peds/peds_14151d530.h"
#include "americas/src/sub_story/game/audio/audio_14156e7f0.h"
#include "americas/src/sub_story/game/scene/scene_14166b220.h"
#include "americas/src/sub_story/game/animation/animation_1418ef990.h"
#include "americas/src/sub_story/game/system/system_14193e3e0.h"
#include "americas/src/sub_story/game/system/system_14193e450.h"
#include "americas/src/sub_story/game/control/control_141979cc0.h"
#include "americas/src/sub_story/game/peds/peds_141a90c80.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c690.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c7b0.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/task/ai_142027580.h"
#include "americas/src/sub_story/game/task/ai_142027610.h"
#include "americas/src/sub_story/game/task/ai_1420277f0.h"
#include "americas/src/sub_story/game/task/ai_142027830.h"
#include "americas/src/sub_story/game/task/ai_142027870.h"
#include "americas/src/sub_story/game/task/ai_1420278f0.h"
#include "americas/src/sub_story/game/task/ai_142027930.h"
#include "americas/src/sub_story/game/task/ai_142027970.h"
#include "americas/src/sub_story/game/task/ai_1420279b0.h"
#include "americas/src/sub_story/game/task/ai_1420279f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142027a30.h"
#include "americas/src/sub_story/game/renderer/renderer_142027a70.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/peds/peds_142d6dc00.h"
#include "americas/src/sub_story/game/peds/peds_142d6dc30.h"
#include "americas/src/sub_story/game/peds/peds_142d6dca0.h"
#include "americas/src/sub_story/game/peds/peds_142d6dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed650.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/network/network_14599f250.h"
#include "americas/src/sub_story/game/system/system_145b35320.h"
#include "americas/src/sub_story/game/animation/animation_145baf150.h"
#include "americas/src/sub_story/game/audio/audio_145c11850.h"

void sub_143503300(void)
{
    uint64_t v1, v4, v6, v13, v14;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11;
    uint32_t v3, v12;
    uint64_t local_48;

    sub_1435054e0(((struct s_140003fc0_0 *)(&g_1487659d0)));
    v1 = *(uint64_u *)&g_1487659d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1487659d8 = 0;
    v2 = *(ptr_u *)&g_1487659c8;
    v3 = *(uint32_u *)&g_1487659c0;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        do {
            v5 = ((char *)(v2)) + 16;
            v6 = 0;
            do {
                v7 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b15;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + v6 * 56;
                *(ptr_u *)(((char *)(v8)) + 8) = (void *)&g_14641a5d8;
                v9 = ((char *)(v8)) + 48;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v8)) + 44;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                    do {
                        VCALL(v10, 0)(v10, 0);
                        v10 = ((char *)(v10)) + 24;
                        v13 = v13 - 24;
                    } while (v13 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
                *(uint64_u *)v9 = 0;
                if (*(uint16_u *)(((char *)(v8)) + 34) == 0) goto continue_b15;
                v14 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b15:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 912;
        } while ((uint64_t)v2 != v4);
        v2 = *(ptr_u *)&g_1487659c8;
    }
    *(uint32_u *)&g_1487659c4 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1487659c0 = 0;
    *(uint64_u *)&g_1487659c8 = 0;
    return;
}

void sub_143503450(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765a00))->dtor(); return;
}

void sub_143503460(void)
{
    uint64_t v1, v4, v6, v13, v14;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11;
    uint32_t v3, v12;
    uint64_t local_48;

    sub_143503ac0(((struct s_140003fc0_0 *)(&g_1487660f8)));
    v1 = *(uint64_u *)&g_148766100;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148766100 = 0;
    v2 = *(ptr_u *)&g_1487660f0;
    v3 = *(uint32_u *)&g_1487660e8;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        do {
            v5 = ((char *)(v2)) + 16;
            v6 = 0;
            do {
                v7 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b15;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + v6 * 56;
                *(ptr_u *)(((char *)(v8)) + 8) = (void *)&g_14641a618;
                v9 = ((char *)(v8)) + 48;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v8)) + 44;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                    do {
                        VCALL(v10, 0)(v10, 0);
                        v10 = ((char *)(v10)) + 24;
                        v13 = v13 - 24;
                    } while (v13 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
                *(uint64_u *)v9 = 0;
                if (*(uint16_u *)(((char *)(v8)) + 34) == 0) goto continue_b15;
                v14 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b15:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 912;
        } while ((uint64_t)v2 != v4);
        v2 = *(ptr_u *)&g_1487660f0;
    }
    *(uint32_u *)&g_1487660ec = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1487660e8 = 0;
    *(uint64_u *)&g_1487660f0 = 0;
    return;
}

void sub_1435035b0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e33da8 = (void *)&g_146419640;
    sub_145c11850(((struct s_14599f5f0_0 *)(&g_149e34338)));
    sub_145c11850(((struct s_14599f5f0_0 *)(&g_149e33ef0)));
    if (*(uint16_u *)&g_149e33eea != 0) {
        v1 = *(uint64_u *)&g_149e33ee0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e33da8))->dtor(); return;
}

void sub_143503610(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1487663b0;
    v2 = *(uint32_u *)&g_1487663a0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1487663b0;
    }
    *(uint32_u *)&g_1487663a4 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1487663c0)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487663a0 = 4;
    *(uint64_u *)&g_1487663b0 = 0;
    return;
}

void sub_143503760(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_148766880));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_148766860))); return;
    }
    return;
}

void sub_143503780(void)
{
    *(uint64_u *)&g_1487668c8 = 10;
    return;
}

void sub_143503790(uint32_t a1)
{
    int32_t v1, v22, v23, v24, v25, v26, v31, v32;
    void *v2, *v13, *v17, *v18, *v20, *v21, *v27, *v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v19, v28;
    uint128_t v30;

    v1 = *(uint32_u *)&g_1487663a0;
    v2 = *(ptr_u *)&g_1487663b0;
    v3 = (uint64_t)v1 * 272;
    v4 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = (v9 >> 32) | v9;
    v11 = v10 + 1;
    v12 = v11 >> 4;
    if (v10 < 79) {
        v13 = (void *)&g_1487663c0;
    } else {
        v13 = (void *)sub_144d9c140(16, v12 * 272);
    }
    v14 = v12 * 272;
    v15 = v3 + (uint64_t)v2;
    *(ptr_u *)&g_1487663b0 = v13;
    *(uint32_u *)&g_1487663a0 = (uint32_t)(v11 >> 4);
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v13)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v13)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 272;
    } while (v14 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((void *)v2 == &g_1487663c0)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = ((char *)(v18)) + (v19 << 4);
            v22 = *(uint32_u *)v21;
            v23 = *(uint32_u *)&g_1487663a0 - 1;
            v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = *(ptr_u *)&g_1487663b0;
            v28 = (v26 >> 7) & v23;
            for (;;) {
                v29 = ((char *)(v27)) + v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v28 = ((uint32_t)v28 + 1) & v23;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
            *(uint128_u *)(((char *)(v29)) + (v32 << 4) + 16) = *(uint128_u *)v21;
            *(uint8_t *)v20 = 128;
        continue_b13:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 272;
    } while ((uint64_t)v17 != v15);
    if (((v2 == NULL) | ((void *)v2 == &g_1487663c0)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143503980(uint64_t a1, struct class_146418ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146418ce0 *)(a2))->ctor(); return;
}

void sub_143503990(uint64_t a1, struct class_146419640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146419640 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_1435039a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b40c90));
}

struct s_14599f5f0_0 *sub_1435039b0(void)
{
    struct s_14599f5f0_0 *v1;

    v1 = (struct s_14599f5f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1096, 8);
    if (v1 != NULL) {
        sub_14599f5f0(v1);
    }
    return v1;
}

void sub_1435039e0(uint64_t a1, struct s_14599f5f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14599f5f0(a2); return;
}

void sub_1435039f0(uint64_t a1, struct s_145c11850_0 *a2)
{
    sub_145c11850(a2); return;
}

struct class_14659e650 *sub_143503a00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b402b0));
}

void *sub_143503a10(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1064, 4);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)(v1)) + 84) = 0;
    }
    return v1;
}

uint128_t sub_143503a40(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(((char *)(a2)) + 84) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143503a50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3eb68));
}

uint64_t sub_143503a60(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(188, 4);
}

struct class_14659e650 *sub_143503a70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e948));
}

uint64_t sub_143503a80(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(92, 4);
}

struct class_14659e650 *sub_143503a90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e4b8));
}

struct class_14659e650 *sub_143503aa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e120));
}

struct class_14659e650 *sub_143503ab0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3e000));
}

void sub_143503ac0(struct s_143503ac0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v17;
    uint32_t v2, v11;
    uint64_t v3, v5, v12, v15, v16;
    uint16_t v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 1168 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 72;
                *(ptr_u *)(((char *)(v7)) + 8) = (void *)&g_14641a600;
                v8 = ((char *)(v7)) + 64;
                v9 = *(ptr_u *)v8;
                v10 = ((char *)(v7)) + 60;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                    do {
                        VCALL(v9, 0)(v9, 0);
                        v9 = ((char *)(v9)) + 24;
                        v12 = v12 - 24;
                    } while (v12 != 0);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v7)) + 56) = 0;
                *(uint64_u *)v8 = 0;
                v13 = *(uint16_u *)(((char *)(v7)) + 42);
                if (v13 == 0) goto continue_b15;
                v14 = *(ptr_u *)(((char *)(v7)) + 32);
                v15 = (uint64_t)v13 * 104;
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    VCALL(v17, 2)(v17, 0);
                    v16 = v16 + 104;
                } while (v15 != v16);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1168;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14641a618 *class_14641a618::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14641a618_vtbl *)((void *)&g_14641a618));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14641a618__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b8f0));
}

struct class_14659e650 *class_14641a600__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b830));
}

struct class_14641a600 *class_14641a600::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v8;
    uint32_t v2;
    uint64_t v3, v6, v7;
    uint16_t v4;

    this->vt = ((struct class_14641a600_vtbl *)((void *)&g_14641a600));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v4 = this->f0x22_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x18_64;
        v6 = (uint64_t)v4 * 104;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            VCALL(v8, 2)(v8, 0);
            v7 = v7 + 104;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_143503d90(uint64_t a1, struct s_143503d90_1 *a2)
{
    uint64_t v1, v4, v6, v13, v14, v15;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11;
    uint32_t v3, v12;
    uint64_t local_50;
    uint64_t local_48;

    sub_142d17430(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        local_48 = (uint64_t)a2;
        v4 = (uint64_t)v3 * 1040 + (uint64_t)v2;
        do {
            v5 = ((char *)(v2)) + 16;
            v6 = 0;
            do {
                v7 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + (v6 << 6);
                *(ptr_u *)(((char *)(v8)) + 8) = (void *)&g_14641ade8;
                v9 = ((char *)(v8)) + 48;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v8)) + 44;
                v12 = *(uint32_u *)v11;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint64_t)v12 * 24;
                    for (;;) {
                        VCALL(v10, 0)(v10, 0);
                        v14 = v13 - 24;
                        local_50 = v14;
                        if (v13 != 24) {
                            v10 = ((char *)(v10)) + 24;
                            v13 = v14;
                        } else {
                            break;
                        }
                    }
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
                *(uint64_u *)v9 = 0;
                if (*(uint16_u *)(((char *)(v8)) + 34) == 0) goto continue_b11;
                v15 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            continue_b11:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 1040;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14641adf8 *sub_143503ec0(void)
{
    struct class_14641adf8 *v1;

    v1 = (struct class_14641adf8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_14641ade8 *)((struct class_14641ade8 *)v1))->ctor();
    v1->vt = ((struct class_14641adf8_vtbl *)((void *)&g_14641adf8));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x30_32 = 0;
    }
    return v1;
}

struct class_14641ade8 *sub_143503f40(void)
{
    struct class_14641ade8 *v1;

    v1 = (struct class_14641ade8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14641ade8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143503f70(uint64_t a1, struct class_14641ade8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14641ade8 *)(a2))->ctor(); return;
}

struct class_14641add0 *sub_143503f80(void)
{
    struct class_14641add0 *v1;

    v1 = (struct class_14641add0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641add0_vtbl *)((void *)&g_14641add0));
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}

void sub_143503fd0(uint64_t a1, struct class_14641add0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641add0_vtbl *)((void *)&g_14641add0));
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}

uint64_t sub_143504000(uint64_t a1, void *a2)
{
    return VCALL(a2, 2)(a2, 0);
}

struct class_14641adb0 *sub_143504010(void)
{
    struct class_14641adb0 *v1;

    v1 = (struct class_14641adb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641adb0_vtbl *)((void *)&g_14641adb0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return v1;
}

void sub_143504070(uint64_t a1, struct class_14641adb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641adb0_vtbl *)((void *)&g_14641adb0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 80) = 0;
    }
    return;
}

struct class_14659e650 *class_14641adb0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3da98));
}

struct class_14641adb0 *class_14641adb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v6, *v9, *v11, *v14, *v16, *v19, *v21, *v24;
    uint32_t v3;
    uint64_t v4, v7, v8, v12, v13, v17, v18, v22, v23;
    uint16_t v5, v10, v15, v20;

    this->vt = ((struct class_14641adb0_vtbl *)((void *)&g_14641adb0));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    v3 = this->f0x5c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v5 = this->f0x4a_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x40_64;
        v7 = (uint64_t)v5 * 104;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            VCALL(v9, 2)(v9, 0);
            v8 = v8 + 104;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v10 = this->f0x3a_16;
    if (v10 != 0) {
        v11 = (void *)this->f0x30_64;
        v12 = (uint64_t)v10 * 56;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            VCALL(v14, 2)(v14, 0);
            v13 = v13 + 56;
        } while (v12 != v13);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v15 = this->f0x2a_16;
    if (v15 != 0) {
        v16 = (void *)this->f0x20_64;
        v17 = (uint64_t)((uint32_t)v15 << 3) * 5;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            VCALL(v19, 2)(v19, 0);
            v18 = v18 + 40;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v20 = this->f0x1a_16;
    if (v20 != 0) {
        v21 = (void *)this->f0x10_64;
        v22 = (uint64_t)((uint32_t)v20 << 3) * 5;
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            VCALL(v24, 2)(v24, 0);
            v23 = v23 + 40;
        } while (v22 != v23);
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14641ad90 *sub_143504260(void)
{
    struct class_14641ad90 *v1;

    v1 = (struct class_14641ad90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641ad90_vtbl *)((void *)&g_14641ad90));
        v1->f0x30_64 = 0;
    }
    return v1;
}

void sub_143504290(uint64_t a1, struct class_14641ad90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641ad90_vtbl *)((void *)&g_14641ad90));
        a2->f0x30_64 = 0;
    }
    return;
}

struct class_14659e650 *class_14641ad90__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d780));
}

struct class_14641ad90 *class_14641ad90::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14641ad90_vtbl *)((void *)&g_14641ad90));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14641ad70 *sub_143504310(void)
{
    struct class_14641ad70 *v1;

    v1 = (struct class_14641ad70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641ad70_vtbl *)((void *)&g_14641ad70));
        v1->f0x20_64 = 0;
    }
    return v1;
}

void sub_143504340(uint64_t a1, struct class_14641ad70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641ad70_vtbl *)((void *)&g_14641ad70));
        a2->f0x20_64 = 0;
    }
    return;
}

struct class_14659e650 *class_14641ad70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d578));
}

struct class_14641ad70 *class_14641ad70::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14641ad70_vtbl *)((void *)&g_14641ad70));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_1435043c0(uint64_t a1, struct class_14641ad50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ad50_vtbl *)((void *)&g_14641ad50));
    }
    return;
}

void sub_1435043e0(uint64_t a1, struct class_14641ad30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ad30_vtbl *)((void *)&g_14641ad30));
    }
    return;
}

struct class_14659e650 *class_14641ad30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d3c0));
}

void sub_143504410(uint64_t a1, struct class_14641ad10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ad10_vtbl *)((void *)&g_14641ad10));
    }
    return;
}

struct class_14659e650 *class_14641ad10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d3a0));
}

void sub_143504440(uint64_t a1, struct class_14641acf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641acf0_vtbl *)((void *)&g_14641acf0));
    }
    return;
}

void sub_143504460(uint64_t a1, struct class_14641acd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0xffffffff00000000;
    a2->vt = ((struct class_14641acd0_vtbl *)((void *)&g_14641acd0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}

void sub_1435044d0(uint64_t a1, struct class_14641acb0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14641acb0 *)(a2))->ctor(); return;
    }
    return;
}

void sub_1435044e0(uint64_t a1, struct class_14641ac90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0xffffffff00000000;
    a2->vt = ((struct class_14641ac90_vtbl *)((void *)&g_14641ac90));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_64 = 0;
    }
    return;
}

struct class_14659e650 *class_14641ac90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d268));
}

void sub_143504560(uint64_t a1, struct class_14641ac70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0xffffffff00000000;
    a2->vt = ((struct class_14641ac70_vtbl *)((void *)&g_14641ac70));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x13_32 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

void sub_1435045d0(uint64_t a1, struct class_14641ac50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ac50_vtbl *)((void *)&g_14641ac50));
    }
    return;
}

struct class_14659e650 *class_14641ac50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d1b0));
}

void sub_143504600(uint64_t a1, struct class_14641ac30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ac30_vtbl *)((void *)&g_14641ac30));
    }
    return;
}

struct class_14659e650 *class_14641ac30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3d190));
}

void sub_143504630(uint64_t a1, struct class_14641ac10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ac10_vtbl *)((void *)&g_14641ac10));
    }
    return;
}

void sub_143504650(uint64_t a1, struct class_14641abf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641abf0_vtbl *)((void *)&g_14641abf0));
    }
    return;
}

void sub_143504670(uint64_t a1, struct class_14641abd0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14641abd0 *)(a2))->ctor(); return;
    }
    return;
}

void sub_143504680(uint64_t a1, struct class_14641abb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14641abb0 *)(a2))->ctor(); return;
}

void sub_143504690(uint64_t a1, struct class_14641ab90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14641ab90 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_14641ab90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3cf00));
}

void sub_1435046b0(uint64_t a1, struct class_14641ab70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14641ab70 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_14641ab70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3ce68));
}

void sub_1435046d0(uint64_t a1, struct class_14641ab50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ab50_vtbl *)((void *)&g_14641ab50));
    }
    return;
}

uint64_t class_14641ab50::vf1(void *a2)
{
    uint64_t rax;
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;
    float v7, v8, v9;

    v1 = this->f0x10_32;
    v2 = ((char *)(a2)) + v1;
    v3 = ((char *)(v2)) + 676;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)(((char *)(v2)) + 843) = 0;
        *(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487669f8;
        v5 = *(uint64_u *)&g_148766a00;
        if (v4 == 0) {
            rax = ((fn_t)v5)((uint32_t)v1);
        } else {
            rax = ((fn_t)v5)(v4, (uint32_t)v1, a2);
        }
    }
    if (*(uint8_t *)(((char *)(v2)) + 843) != 1) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = *(float_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8);
    v8 = this->f0x14_f32;
    v9 = this->f0x18_f32;
    if (v7 > v8) {
        if (v9 > v7) {
            v6 = (rax & 0xffffffffffffff00) | 1;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
    }
    if (this->f0x1c_8 == 1) {
        v6 = (uint32_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v8)) | v_fcmp_oeq32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v9)));
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_1435047a0(uint64_t a1, struct class_14641ab30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ab30_vtbl *)((void *)&g_14641ab30));
    }
    return;
}

void sub_1435047c0(uint64_t a1, struct class_14641ab10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641ab10_vtbl *)((void *)&g_14641ab10));
    }
    return;
}

int8_t class_14641ab10::vf1(void *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0x10_32;
    v2 = ((char *)(a2)) + v1;
    v3 = ((char *)(v2)) + 676;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)(((char *)(v2)) + 843) = 0;
        *(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487669f8;
        v5 = *(uint64_u *)&g_148766a00;
        if (v4 == 0) {
            ((fn_t)v5)((uint32_t)v1);
        } else {
            ((fn_t)v5)(v4, (uint32_t)v1, a2);
        }
    }
    return *(uint8_t *)(((char *)(v2)) + 843);
}

struct class_14659e650 *class_14641ab10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3cc10));
}

struct class_14659e650 *class_14641aaf0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3cbb0));
}

void sub_143504860(uint64_t a1, struct class_14641aaf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641aaf0_vtbl *)((void *)&g_14641aaf0));
        a2->f0x10_64 = 0;
    }
    return;
}

void sub_143504890(uint64_t a1, struct s_143504890_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct s_1435048b0_0 *sub_1435048b0(struct s_1435048b0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

struct class_14659e650 *sub_1435048f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3cb30));
}

void sub_143504900(uint64_t a1, struct class_14641aad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641aad0_vtbl *)((void *)&g_14641aad0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

void sub_143504930(uint64_t a1, struct s_143504930_1 *a2)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct s_1435049a0_0 *sub_1435049a0(struct s_1435049a0_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14659e650 *class_14641aab0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3ca70));
}

void sub_143504a40(uint64_t a1, struct class_14641aab0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = ((struct class_14641aab0_vtbl *)((void *)&g_14641aab0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14641aa90 *sub_143504a70(void)
{
    struct class_14641aa90 *v1;

    v1 = (struct class_14641aa90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14641aa90_vtbl *)((void *)&g_14641aa90));
        v1->f0x8_64 = 0xffffffff00000000;
    }
    return v1;
}

void sub_143504ab0(uint64_t a1, struct class_14641aa90 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14641aa90_vtbl *)((void *)&g_14641aa90));
        a2->f0x8_64 = 0xffffffff00000000;
    }
    return;
}

struct class_14659e650 *class_14641aa90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c9b0));
}

struct class_14659e650 *sub_143504ae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c960));
}

void sub_143504af0(uint64_t a1, struct s_143504af0_1 *a2)
{
    uint64_t v1, v4, v6, v13, v14;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11;
    uint32_t v3, v12;
    uint64_t local_50;
    uint64_t local_48;

    sub_1435054e0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        local_50 = (uint64_t)a2;
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        do {
            v5 = ((char *)(v2)) + 16;
            v6 = 0;
            do {
                v7 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b15;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + v6 * 56;
                *(ptr_u *)(((char *)(v8)) + 8) = (void *)&g_14641a5d8;
                v9 = ((char *)(v8)) + 48;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v8)) + 44;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 24;
                    do {
                        VCALL(v10, 0)(v10, 0);
                        v10 = ((char *)(v10)) + 24;
                        v13 = v13 - 24;
                    } while (v13 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
                *(uint64_u *)v9 = 0;
                if (*(uint16_u *)(((char *)(v8)) + 34) == 0) goto continue_b15;
                v14 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b15:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 912;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_143504c20(struct s_143504c20_0 *a1, struct s_143504c20_1 *a2, void *a3)
{
    void *v1, *v12, *v14, *v25, *v26, *v29, *v31, *v35, *v37, *v38, *v40, *v47, *v50, *v51, *v54, *v56,
        *v60, *v62, *v68, *v70, *v72, *v73, *v75, *v76, *v78, *v80, *v81, *v83, *v86, *v88, *v89, *v91,
        *v96, *v98, *v104, *v106, *v109, *v111, *v117, *v119, *v125, *v142, *v144, *v146, *v147, *v149,
        *v157, *v159, *v160, *v162, *v164, *v166, *v167, *v169, *v172, *v174;
    uint64_t v2, v7, v8, v9, v13, v15, v16, v19, v20, v21, v23, v24, v28, v30, v32, v33, v36, v39, v41,
        v44, v45, v46, v49, v53, v55, v57, v59, v61, v63, v64, v67, v69, v71, v79, v82, v84, v87, v90,
        v92, v95, v97, v99, v103, v105, v107, v110, v112, v113, v116, v118, v120, v135, v136, v137, v145,
        v148, v150, v151, v152, v153, v154, v155, v156, v158, v161, v163, v165, v168, v170, v171, v173,
        v175;
    struct s_143504c20_1 *v3, *v11, *v123, *v131, *v138, *v143;
    float v4, v5, v6, v10, v17, v18, v22, v27, v34, v42, v43, v48, v52, v58, v65, v66, v74, v77, v85,
        v93, v94, v100, v101, v102, v108, v114, v115, v121, v122, v127, v128, v132, v133, v139, v140;
    bool v124, v129, v134, v141;
    struct s_143504c20_32 *v126, *v130;
    uint8_t local_40[14];

    v1 = ((char *)(a3)) - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_142d178b0_1 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24));
    if ((int64_t)v2 < 961) {
        v5 = a2->f0x10_f32;
        v4 = v3->f0x10_f32;
        if (v5 > v4 || (!(v4 > v5) && v3->f0x8_64 >= a2->f0x8_64)) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v7;
            v3->f0xe_64 = a2->f0xe_64;
            v8 = a2->f0x8_64;
            v3->f0x8_64 = v8;
            v9 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v9;
            v6 = v3->f0x10_f32;
        }
        v10 = *(float_u *)(((char *)(a3)) - 8);
        if (v6 > v10 || (!(v10 > v6) && *(uint64_u *)(((char *)(a3)) - 16) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v12 = ((char *)(a3)) - 16;
            v13 = *(uint64_u *)v12;
            v14 = ((char *)(a3)) - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v14;
            *(uint64_u *)local_40 = v13;
            *(uint64_u *)v14 = v3->f0xe_64;
            v15 = v3->f0x8_64;
            *(uint64_u *)v12 = v15;
            v16 = *(uint64_u *)local_40;
            v3->f0x8_64 = v16;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v17 = v3->f0x10_f32;
            v18 = a2->f0x10_f32;
            if (v18 > v17 || (!(v17 > v18) && v3->f0x8_64 >= a2->f0x8_64)) {
                v11 = v3;
            } else {
                v19 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v19;
                v20 = a2->f0x8_64;
                v3->f0xe_64 = a2->f0xe_64;
                v3->f0x8_64 = v20;
                v21 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v21;
                v11 = v3;
            }
        }
    } else {
        v22 = a2->f0x10_f32;
        v23 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v24 = v23 * 24;
        v25 = ((char *)((void *)a2)) + v24;
        v26 = ((char *)(v25)) + 16;
        v27 = *(float_u *)v26;
        v28 = v23 * 48 + (uint64_t)a2;
        if (!(v22 > v27) && (v27 > v22 || *(uint64_u *)(((char *)(v25)) + 8) < a2->f0x8_64)) {
            v29 = ((char *)(v25)) + 8;
            v30 = *(uint64_u *)v29;
            v31 = ((char *)(v25)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v31;
            *(uint64_u *)local_40 = v30;
            v32 = a2->f0x8_64;
            *(uint64_u *)v31 = a2->f0xe_64;
            *(uint64_u *)v29 = v32;
            v33 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v33;
            v27 = *(float_u *)v26;
        }
        v34 = *(float_u *)(v28 + 16);
        if (__builtin_expect(!!(!(v27 > v34) && (v34 > v27 || *(uint64_u *)(v28 + 8) < *(uint64_u *)(((char *)(v25)) + 8))), 0)) {
            v35 = (void *)(v28 + 8);
            v36 = *(uint64_u *)v35;
            v37 = (void *)(v28 + 14);
            *(uint64_u *)&local_40[6] = *(uint64_u *)v37;
            *(uint64_u *)local_40 = v36;
            v38 = ((char *)(v25)) + 8;
            v39 = *(uint64_u *)v38;
            v40 = ((char *)(v25)) + 14;
            *(uint64_u *)v37 = *(uint64_u *)v40;
            *(uint64_u *)v35 = v39;
            v41 = *(uint64_u *)local_40;
            *(uint64_u *)v40 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v38 = v41;
            v42 = *(float_u *)v26;
            v43 = a2->f0x10_f32;
            if (!(v43 > v42) && (v42 > v43 || *(uint64_u *)v38 < a2->f0x8_64)) {
                v44 = *(uint64_u *)v38;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v40;
                *(uint64_u *)local_40 = v44;
                v45 = a2->f0x8_64;
                *(uint64_u *)v40 = a2->f0xe_64;
                *(uint64_u *)v38 = v45;
                v46 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v46;
            }
        }
        v47 = ((char *)((void *)v3)) + v24;
        v48 = v3->f0x10_f32;
        v49 = ((-v23 << 1) - v23) << 3;
        v50 = ((char *)((void *)v3)) + v49;
        v51 = ((char *)(v50)) + 16;
        v52 = *(float_u *)v51;
        if (!(v52 > v48) && (v48 > v52 || v3->f0x8_64 < *(uint64_u *)(((char *)(v50)) + 8))) {
            v53 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v53;
            v54 = ((char *)(v50)) + 8;
            v55 = *(uint64_u *)v54;
            v56 = ((char *)(v50)) + 14;
            v3->f0xe_64 = *(uint64_u *)v56;
            v3->f0x8_64 = v55;
            v57 = *(uint64_u *)local_40;
            *(uint64_u *)v56 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v54 = v57;
            v48 = v3->f0x10_f32;
        }
        v58 = *(float_u *)(((char *)(v47)) + 16);
        v59 = v23 << 1;
        if (!(v48 > v58) && (v58 > v48 || *(uint64_u *)(((char *)(v47)) + 8) < v3->f0x8_64)) {
            v60 = ((char *)(v47)) + 8;
            v61 = *(uint64_u *)v60;
            v62 = ((char *)(v47)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v62;
            *(uint64_u *)local_40 = v61;
            v63 = v3->f0x8_64;
            *(uint64_u *)v62 = v3->f0xe_64;
            *(uint64_u *)v60 = v63;
            v64 = *(uint64_u *)local_40;
            v3->f0x8_64 = v64;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v65 = v3->f0x10_f32;
            v66 = *(float_u *)v51;
            if (!(v66 > v65) && (v65 > v66 || v3->f0x8_64 < *(uint64_u *)(((char *)(v50)) + 8))) {
                v67 = v3->f0x8_64;
                *(uint64_u *)local_40 = v67;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                v68 = ((char *)(v50)) + 8;
                v69 = *(uint64_u *)v68;
                v70 = ((char *)(v50)) + 14;
                v3->f0xe_64 = *(uint64_u *)v70;
                v3->f0x8_64 = v69;
                v71 = *(uint64_u *)local_40;
                *(uint64_u *)v70 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v68 = v71;
            }
        }
        v72 = ((char *)(v1)) + v49;
        v73 = ((char *)(v72)) + 16;
        v74 = *(float_u *)v73;
        v75 = ((char *)(v1)) + (((-v59 << 1) - v59) << 3);
        v76 = ((char *)(v75)) + 16;
        v77 = *(float_u *)v76;
        if (!(v77 > v74) && (v74 > v77 || *(uint64_u *)(((char *)(v72)) + 8) < *(uint64_u *)(((char *)(v75)) + 8))) {
            v78 = ((char *)(v72)) + 8;
            v79 = *(uint64_u *)v78;
            v80 = ((char *)(v72)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v80;
            *(uint64_u *)local_40 = v79;
            v81 = ((char *)(v75)) + 8;
            v82 = *(uint64_u *)v81;
            v83 = ((char *)(v75)) + 14;
            *(uint64_u *)v80 = *(uint64_u *)v83;
            *(uint64_u *)v78 = v82;
            v84 = *(uint64_u *)local_40;
            *(uint64_u *)v81 = v84;
            *(uint64_u *)v83 = *(uint64_u *)&local_40[6];
            v74 = *(float_u *)v73;
        }
        v85 = *(float_u *)(((char *)(a3)) - 8);
        if (!(v74 > v85) && (v85 > v74 || *(uint64_u *)(((char *)(a3)) - 16) < *(uint64_u *)(((char *)(v72)) + 8))) {
            v86 = ((char *)(a3)) - 16;
            v87 = *(uint64_u *)v86;
            v88 = ((char *)(a3)) - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v88;
            *(uint64_u *)local_40 = v87;
            v89 = ((char *)(v72)) + 8;
            v90 = *(uint64_u *)v89;
            v91 = ((char *)(v72)) + 14;
            *(uint64_u *)v88 = *(uint64_u *)v91;
            *(uint64_u *)v86 = v90;
            v92 = *(uint64_u *)local_40;
            *(uint64_u *)v89 = v92;
            *(uint64_u *)v91 = *(uint64_u *)&local_40[6];
            v93 = *(float_u *)v73;
            v94 = *(float_u *)v76;
            if (!(v94 > v93) && (v93 > v94 || *(uint64_u *)v89 < *(uint64_u *)(((char *)(v75)) + 8))) {
                v95 = *(uint64_u *)v89;
                *(uint64_u *)local_40 = v95;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v91;
                v96 = ((char *)(v75)) + 8;
                v97 = *(uint64_u *)v96;
                v98 = ((char *)(v75)) + 14;
                *(uint64_u *)v91 = *(uint64_u *)v98;
                *(uint64_u *)v89 = v97;
                v99 = *(uint64_u *)local_40;
                *(uint64_u *)v98 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v96 = v99;
            }
        }
        v100 = v3->f0x10_f32;
        v101 = *(float_u *)v26;
        if (v101 > v100 || (!(v100 > v101) && v3->f0x8_64 >= *(uint64_u *)(((char *)(v25)) + 8))) {
            v102 = v100;
        } else {
            v103 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v103;
            v104 = ((char *)(v25)) + 8;
            v105 = *(uint64_u *)v104;
            v106 = ((char *)(v25)) + 14;
            v3->f0xe_64 = *(uint64_u *)v106;
            v3->f0x8_64 = v105;
            v107 = *(uint64_u *)local_40;
            *(uint64_u *)v104 = v107;
            *(uint64_u *)v106 = *(uint64_u *)&local_40[6];
            v102 = v3->f0x10_f32;
        }
        v108 = *(float_u *)v73;
        if (v102 > v108 || (!(v108 > v102) && *(uint64_u *)(((char *)(v72)) + 8) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v109 = ((char *)(v72)) + 8;
            v110 = *(uint64_u *)v109;
            v111 = ((char *)(v72)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v111;
            *(uint64_u *)local_40 = v110;
            v112 = v3->f0x8_64;
            *(uint64_u *)v111 = v3->f0xe_64;
            *(uint64_u *)v109 = v112;
            v113 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v113;
            v114 = v3->f0x10_f32;
            v115 = *(float_u *)v26;
            if (v115 > v114 || (!(v114 > v115) && v3->f0x8_64 >= *(uint64_u *)(((char *)(v25)) + 8))) {
                v11 = v3;
            } else {
                v116 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v116;
                v117 = ((char *)(v25)) + 8;
                v118 = *(uint64_u *)v117;
                v119 = ((char *)(v25)) + 14;
                v3->f0xe_64 = *(uint64_u *)v119;
                v3->f0x8_64 = v118;
                v120 = *(uint64_u *)local_40;
                *(uint64_u *)v119 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v117 = v120;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v121 = *(float_u *)(((char *)((void *)v11)) - 8);
        v122 = v11->f0x10_f32;
        v123 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
        if (v122 > v121) {
            if (!(v121 > v122)) break;
            v11 = v123;
        } else {
            v124 = v121 > v122;
            if (v124) break;
            v125 = ((char *)((void *)v11)) - 16;
            if (*(uint64_u *)v125 < v11->f0x8_64) break;
            if (!v124 && v11->f0x8_64 < *(uint64_u *)v125) break;
            v11 = v123;
        }
    }
    v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v3)) + 24));
    for (; (uint64_t)v126 < (uint64_t)a3; v126 = ((struct s_142d178b0_1 *)((uint64_t)v126 + 24))) {
        v127 = v126->f0x10_f32;
        v128 = v11->f0x10_f32;
        if (__builtin_expect(!!(v128 > v127), 1)) {
            if (!(v127 > v128)) break;
        } else {
            v129 = v127 > v128;
            if (v129) break;
            if (v126->f0x8_64 < v11->f0x8_64 || (!v129 && v11->f0x8_64 < v126->f0x8_64)) break;
        }
    }
    v130 = v126;
    v131 = v11;
    for (;;) {
        if ((uint64_t)v126 < (uint64_t)a3) {
            v132 = v11->f0x10_f32;
            v133 = v126->f0x10_f32;
            if (__builtin_expect(!!(v133 > v132), 0)) {
                if (!(v132 > v133)) goto L_b85;
            } else {
                v134 = v132 > v133;
                if (v134) goto L_b83;
                if (v11->f0x8_64 < v126->f0x8_64) goto L_b83;
                if (!v134 && v126->f0x8_64 < v11->f0x8_64) goto L_b85;
            }
            if (v126 != v130) {
                v135 = v130->f0x8_64;
                *(uint64_u *)local_40 = v135;
                *(uint64_u *)&local_40[6] = v130->f0xe_64;
                v136 = v126->f0x8_64;
                v130->f0xe_64 = v126->f0xe_64;
                v130->f0x8_64 = v136;
                v137 = *(uint64_u *)local_40;
                v126->f0xe_64 = *(uint64_u *)&local_40[6];
                v126->f0x8_64 = v137;
            }
            v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) + 24));
        L_b83:
            v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            continue;
        }
    L_b85:
        if ((uint64_t)v131 <= (uint64_t)a2) {
            v138 = v131;
        } else {
            for (;;) {
                v139 = *(float_u *)(((char *)((void *)v131)) - 8);
                v140 = v11->f0x10_f32;
                if (__builtin_expect(!!(!(v140 > v139)), 1)) {
                    v141 = v139 > v140;
                    if (__builtin_expect(!!(!v141), 0)) {
                        v142 = ((char *)((void *)v131)) - 16;
                        if (*(uint64_u *)v142 >= v11->f0x8_64) {
                            if (v141 || v11->f0x8_64 >= *(uint64_u *)v142) goto L_14350532e;
                            break;
                        }
                    }
                    goto continue_b91;
                }
                if (!(v139 > v140)) break;
            L_14350532e:
                v143 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
                if (v131 == v11) {
                    v11 = v143;
                } else {
                    v144 = ((char *)((void *)v11)) - 16;
                    v145 = *(uint64_u *)v144;
                    v146 = ((char *)((void *)v11)) - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v146;
                    *(uint64_u *)local_40 = v145;
                    v147 = ((char *)((void *)v131)) - 16;
                    v148 = *(uint64_u *)v147;
                    v149 = ((char *)((void *)v131)) - 10;
                    *(uint64_u *)v146 = *(uint64_u *)v149;
                    v150 = *(uint64_u *)local_40;
                    *(uint64_u *)v144 = v148;
                    *(uint64_u *)v149 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v147 = v150;
                    v11 = v143;
                }
            continue_b91:
                v131 = ((struct s_142d178b0_1 *)(((char *)((void *)v131)) - 24));
                if ((uint64_t)v131 <= (uint64_t)a2) {
                    v138 = v131;
                    goto L_b100;
                }
            }
            v138 = v131;
        }
    L_b100:
        if (v126 == a3 && v138 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v130;
            return;
        }
        if (v138 == a2) {
            if (v130 != v126) {
                v151 = v11->f0x8_64;
                *(uint64_u *)&local_40[6] = v11->f0xe_64;
                *(uint64_u *)local_40 = v151;
                v11->f0xe_64 = v130->f0xe_64;
                v152 = v130->f0x8_64;
                v11->f0x8_64 = v152;
                v153 = *(uint64_u *)local_40;
                v130->f0xe_64 = *(uint64_u *)&local_40[6];
                v130->f0x8_64 = v153;
            }
            v154 = v11->f0x8_64;
            *(uint64_u *)&local_40[6] = v11->f0xe_64;
            *(uint64_u *)local_40 = v154;
            v11->f0xe_64 = v126->f0xe_64;
            v155 = v126->f0x8_64;
            v11->f0x8_64 = v155;
            v156 = *(uint64_u *)local_40;
            v126->f0xe_64 = *(uint64_u *)&local_40[6];
            v126->f0x8_64 = v156;
            v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            v11 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) + 24));
            v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) + 24));
            v131 = a2;
        } else {
            v131 = ((struct s_142d178b0_1 *)(((char *)((void *)v138)) - 24));
            if (v126 == a3) {
                if (v138 != v11) {
                    v157 = ((char *)((void *)v138)) - 16;
                    v158 = *(uint64_u *)v157;
                    v159 = ((char *)((void *)v138)) - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v159;
                    *(uint64_u *)local_40 = v158;
                    v160 = ((char *)((void *)v11)) - 16;
                    v161 = *(uint64_u *)v160;
                    v162 = ((char *)((void *)v11)) - 10;
                    *(uint64_u *)v159 = *(uint64_u *)v162;
                    *(uint64_u *)v157 = v161;
                    v163 = *(uint64_u *)local_40;
                    *(uint64_u *)v162 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v160 = v163;
                }
                v164 = ((char *)((void *)v11)) - 16;
                v165 = *(uint64_u *)v164;
                v166 = ((char *)((void *)v11)) - 10;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v166;
                *(uint64_u *)local_40 = v165;
                v167 = ((char *)((void *)v130)) - 16;
                v168 = *(uint64_u *)v167;
                v169 = ((char *)((void *)v130)) - 10;
                *(uint64_u *)v166 = *(uint64_u *)v169;
                *(uint64_u *)v164 = v168;
                v170 = *(uint64_u *)local_40;
                *(uint64_u *)v169 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v167 = v170;
                v11 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
                v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) - 24));
            } else {
                v171 = v126->f0x8_64;
                *(uint64_u *)&local_40[6] = v126->f0xe_64;
                *(uint64_u *)local_40 = v171;
                v172 = ((char *)((void *)v138)) - 16;
                v173 = *(uint64_u *)v172;
                v174 = ((char *)((void *)v138)) - 10;
                v126->f0x8_64 = v173;
                v126->f0xe_64 = *(uint64_u *)v174;
                v175 = *(uint64_u *)local_40;
                *(uint64_u *)v174 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v172 = v175;
                v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            }
        }
    }
}

void sub_1435054e0(struct s_1435054e0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v17;
    uint32_t v2, v11;
    uint64_t v3, v5, v12, v15, v16;
    uint16_t v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 1168 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 72;
                *(ptr_u *)(((char *)(v7)) + 8) = (void *)&g_14641a5c0;
                v8 = ((char *)(v7)) + 64;
                v9 = *(ptr_u *)v8;
                v10 = ((char *)(v7)) + 60;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                    do {
                        VCALL(v9, 0)(v9, 0);
                        v9 = ((char *)(v9)) + 24;
                        v12 = v12 - 24;
                    } while (v12 != 0);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v7)) + 56) = 0;
                *(uint64_u *)v8 = 0;
                v13 = *(uint16_u *)(((char *)(v7)) + 42);
                if (v13 == 0) goto continue_b15;
                v14 = *(ptr_u *)(((char *)(v7)) + 32);
                v15 = (uint64_t)v13 * 104;
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    VCALL(v17, 2)(v17, 0);
                    v16 = v16 + 104;
                } while (v15 != v16);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1168;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14641a5d8 *class_14641a5d8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14641a5d8_vtbl *)((void *)&g_14641a5d8));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14641a5d8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c7a0));
}

struct class_14659e650 *class_14641a5c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c6a8));
}

struct class_14641a5c0 *class_14641a5c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v8;
    uint32_t v2;
    uint64_t v3, v6, v7;
    uint16_t v4;

    this->vt = ((struct class_14641a5c0_vtbl *)((void *)&g_14641a5c0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v4 = this->f0x22_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x18_64;
        v6 = (uint64_t)v4 * 104;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            VCALL(v8, 2)(v8, 0);
            v7 = v7 + 104;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14641a5d8 *sub_1435057b0(void)
{
    struct class_14641a5d8 *v1;

    v1 = (struct class_14641a5d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14641a5d8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14641a5c0 *sub_1435057e0(void)
{
    struct class_14641a5c0 *v1;

    v1 = (struct class_14641a5c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641a5c0_vtbl *)((void *)&g_14641a5c0));
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}

void sub_143505830(uint64_t a1, struct class_14641a5c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641a5c0_vtbl *)((void *)&g_14641a5c0));
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}
