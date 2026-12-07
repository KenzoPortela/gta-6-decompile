#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/scene/scene_141287800.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/scene/scene_141dadc00.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d930.h"
#include "americas/src/sub_story/game/vfx/vfx_144860c30.h"
#include "americas/src/sub_story/game/vfx/vfx_144860c90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/peds/peds_1455d4080.h"

void sub_144ffdb10(uint32_t a1, uint32_t a2)
{
    struct s_144ffdb10_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5, v6, v9, v10;
    struct s_144dd3550_0 *v7;
    struct s_144ffdc30_0 *v8;
    struct s_144dd3550_0 *v11;
    struct s_144ffdc30_0 *v12;
    uint32_t local_48;
    uint32_t local_44;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e70080;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4_8 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = (void *)v1 + v3;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == a1) {
            v6 = *(uint32_u *)(v4 + 12);
            v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v6, &local_48);
            v8 = (struct s_144ffdc30_0 *)sub_144dd3550(v7, local_48, 68);
            *(uint32_u *)&g_14aa4a3a0 = 0;
            sub_144ffdc30(v8, &g_14aa49ca0, 0);
            v1 = *(ptr_u *)&g_149e70080;
            v9 = *(uint32_u *)((void *)v1 + v3 + 8);
        } else {
            v9 = v5;
        }
        if (v9 == a2) {
            v10 = *(uint32_u *)((void *)v1 + v3 + 12);
            v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v10, &local_44);
            v12 = (struct s_144ffdc30_0 *)sub_144dd3550(v11, local_44, 68);
            *(uint32_u *)&g_14aa4aaa8 = 0;
            sub_144ffdc30(v12, &g_14aa4a3a8, 1);
            v1 = *(ptr_u *)&g_149e70080;
        }
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_8);
    return;
}

void sub_144ffdc30(struct s_144ffdc30_0 *a1, struct s_144ffdc30_1 *a2, uint32_t a3)
{
    struct s_144ffdc30_32 *v1;
    float v2, v8;
    uint64_t v3, v6;
    uint32_t v4;
    struct s_144dd3550_0 *v5;
    int32_t v7, v10;
    void *v9;
    uint32_t local_ec;
    uint8_t local_e8[106];

    local_ec = a3;
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x8_8 == 0) {
        return;
    }
    v1 = (void *)a1 + 12;
    v2 = 0.0f;
    v3 = 0;
    do {
        if (v1->f0x0_8 == 0) goto continue_b12;
        v4 = v1->f0x14_32;
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v4, local_e8);
        v6 = sub_144dd3550(v5, *(uint32_u *)local_e8, 67);
        if (v6 == 0) goto continue_b12;
        *(uint32_u *)&local_e8[80] = 0;
        *(uint32_u *)&local_e8[88] = 0;
        *(uint64_u *)&local_e8[96] = v6;
        *(uint16_u *)&local_e8[104] = 0;
        sub_144ffde00(v1, local_e8);
        v7 = a2->f0x700_32;
        if (v7 == 16) {
            v8 = *(float_u *)&local_e8[88];
        } else {
            a2->f0x700_32 = v7 + 1;
            v9 = (void *)a2 + (int64_t)v7 * 112;
            if ((void *)v9 != local_e8) {
                v10 = *(uint32_u *)&local_e8[80];
                *(uint32_u *)(v9 + 80) = v10;
                if (v10 != 0) {
                    memcpy(v9, local_e8, (int64_t)v10 << 3);
                }
            }
            v8 = *(float_u *)&local_e8[88];
            *(float_u *)(v9 + 88) = v8;
            *(uint64_u *)(v9 + 96) = *(uint64_u *)&local_e8[96];
            *(uint16_u *)(v9 + 104) = *(uint16_u *)&local_e8[104];
        }
        if (!(v8 > 0.0f) || !(v8 > v2)) goto continue_b12;
        if (local_ec == 0) {
            sub_144860c30(v6, local_e8);
        } else {
            sub_144860c90(v6, local_e8);
        }
        v2 = v8;
    continue_b12:
        v3 = v3 + 1;
        v1 = (void *)v1 + 24;
    } while (v3 < a1->f0x8_8);
    sub_144ffdfe0(a2);
    return;
}

void sub_144ffde00(struct s_144ffde00_0 *a1, struct s_144ffde00_1 *a2)
{
    float v1;
    struct s_144dd3390_0 *v2;
    struct s_144ffde00_32 *v3;
    uint64_t v4, v5, v8;
    struct s_144dd3390_0 *v6;
    struct s_144ffde00_33 *v7;
    uint8_t local_58[16];

    if (a1->f0x0_8 == 0) {
        v1 = 0.0f;
    } else {
        *(uint128_t *)local_58 = 0;
        v2 = (struct s_144dd3390_0 *)sub_144ddb100(6);
        if ((uint8_t)sub_144ffdf80(v2, a1->f0x4_32, local_58) == 0) {
            v1 = 0.0f;
        } else {
            v3 = *(ptr_u *)local_58;
            if ((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_58[8], 10, 6) == 0) {
                v1 = 0.0f;
            } else if (v3 == NULL) {
                v1 = 0.0f;
            } else {
                sub_144ffdf60(a2, v3);
                v4 = sub_144f22cb0(v3->f0x5_32);
                if (v4 == 0) {
                    v1 = 0.0f;
                } else {
                    v1 = *(float_u *)v4;
                }
            }
        }
        if (a1->f0x0_8 > 1) {
            v5 = 1;
            do {
                *(uint128_t *)local_58 = 0;
                v6 = (struct s_144dd3390_0 *)sub_144ddb100(6);
                if ((uint8_t)sub_144ffdf80(v6, *(uint32_u *)((void *)a1 + (v5 << 2) + 4), local_58) == 0) goto continue_b16;
                v7 = *(ptr_u *)local_58;
                if ((uint8_t)sub_144dd33e0(v7, *(uint64_u *)&local_58[8], 10, 6) == 0) goto continue_b16;
                if (v7 == NULL) goto continue_b16;
                sub_144ffdf60(a2, v7);
                v8 = sub_144f22cb0(v7->f0x5_32);
                if (v8 != 0) {
                    v1 = f32_min_x86(*(float_u *)v8, v1);
                }
            continue_b16:
                v5 = v5 + 1;
            } while (v5 < a1->f0x0_8);
        }
    }
    if (a2->f0x50_32 != 0) {
        a2->f0x58_f32 = v1;
    }
    return;
}

void sub_144ffdf60(struct s_144ffdf60_0 *a1, void *a2)
{
    int32_t v1;

    v1 = a1->f0x50_32;
    if (v1 != 10) {
        a1->f0x50_32 = v1 + 1;
        *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3)) = a2;
    }
    return;
}

int8_t sub_144ffdf80(struct s_144dd3390_0 *a1, uint32_t a2, struct s_144ffdf80_2 *a3)
{
    uint64_t v1;

    v1 = sub_144ffdfb0(a1, a2);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}

uint64_t sub_144ffdfb0(struct s_144dd3390_0 *a1, uint64_t a2)
{
    uint32_t local_c;

    sub_144dd3330((uint32_t)a2, &local_c);
    return sub_144dd3390(a1, local_c);
}

void sub_144ffdfe0(struct s_144ffdfe0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v8, v10, v13, v14, v16;
    void *v5, *v6, *v9, *v11, *v15, *v17;
    uint32_t v7, v12;

    qsort(a1, (int64_t)(int32_t)a1->f0x700_32, 112, sub_1455d4080);
    v1 = a1->f0x700_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = v2 + 1;
        v5 = (void *)a1 + v2 * 112;
        v6 = v5 + 88;
        if (!(*(float_u *)v6 > 0.0f) || v4 >= v1) goto continue_144ffe037;
        v7 = *(uint32_u *)(v5 + 80);
        if (v7 < 1) goto continue_144ffe037;
        v8 = (uint64_t)(uint32_t)v7 << 3;
        v9 = v5 + v8;
        v10 = v3;
        do {
            v11 = (void *)a1 + v10 * 112;
            v12 = *(uint32_u *)(v11 + 80);
            if (v7 <= v12) goto continue_144ffe0c9;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = 0;
                do {
                    v14 = *(uint64_u *)(v11 + (v13 << 3));
                    v15 = v5;
                    v16 = v8;
                    for (;;) {
                        if (*(uint64_u *)v15 != v14) goto continue_144ffe09c;
                        if (v15 == v9) goto continue_144ffe0c9;
                        break;
                    continue_144ffe09c:
                        if (v16 == 8) goto continue_144ffe0c9;
                        v15 = v15 + 8;
                        v16 = v16 - 8;
                    }
                    v13 = v13 + 1;
                } while (v13 != (uint32_t)v12);
            }
            v17 = v11 + 88;
            *(float_u *)v17 = f32_max_x86(*(float_u *)v17 - *(float_u *)v6, 0.0f);
        continue_144ffe0c9:
            v10 = v10 + 1;
        } while (v1 != (uint32_t)v10);
    continue_144ffe037:
        v2 = v4;
        v3 = v3 + 1;
    } while (v2 != v1);
    return;
}
