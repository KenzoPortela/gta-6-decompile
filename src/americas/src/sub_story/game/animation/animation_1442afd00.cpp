#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442afd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aabd0.h"
#include "americas/src/sub_story/game/task/ai_1419f1bd0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/animation/animation_1442afb90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d0a80::vf4()
{
    return sub_1442afe10(this);
}

struct s_140001440_32 *class_1465d0a80::vf6()
{
    struct s_1442afd10_16 *v1;

    v1 = (struct s_1442afd10_16 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140001440_32 *)(sub_1442afd50(((struct s_140067900_33 *)(this->f0x8_64)), this->f0x18_32, v1->f0x9c_32)));
}

uint64_t sub_1442afd50(struct s_1442afd50_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v6, *v14;
    struct s_1442afd50_32 *v2;
    uint16_t v3, v7;
    uint64_t v8, v11, v13, v16;
    struct s_1442afd50_33 *v9, *v12;
    uint32_t v10, v15;

    v1 = (void *)sub_144eda700(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442afd50_32 *)sub_140ac2080(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x20_16;
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = ((char *)((void *)a1)) + 16;
    v6 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    do {
        v7 = v2->f0x10_16;
        if (v7 == 0) {
            v8 = 0;
            goto continue_b10;
        }
        v9 = (struct s_1442afd50_33 *)v2->f0x8_64;
        v10 = *(uint32_u *)v4;
        v11 = v7;
        v12 = v9;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 3);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_1442afd50_33 *)(v15 < v10 ? (uint64_t)v14 + 8 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == (uint64_t)v9 + ((uint64_t)v7 << 3) || v12->f0x0_32 != v10) {
            v8 = 0;
        } else {
            v8 = v12->f0x4_32;
        }
    continue_b10:
        v16 = sub_1419f1bd0(v1, v8, v5);
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v6);
    return v16;
}

uint64_t sub_1442afe10(struct class_1465d0a80 *a1)
{
    struct s_1442afe10_32 *v1;
    uint32_t v2, v3, v15, v21, v22;
    struct s_1442afe10_33 *v4;
    struct s_1442afe10_34 *v5;
    uint16_t v6, v7, v12;
    uint64_t v8, v13, v16, v17, v19;
    void *v9, *v10, *v11, *v20;
    struct s_1442afe10_35 *v14, *v18;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1442afe10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1442afe10_32 *)sub_144eda700(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_141a71740(&local_44, v2);
    v3 = local_44;
    v4 = (struct s_1442afe10_33 *)sub_140ac2080(v3);
    if (v4 == NULL) {
        a1->f0x18_32 = v3;
        return (uint64_t)v4;
    }
    v5 = (struct s_1442afe10_34 *)a1->f0x8_64;
    v6 = v5->f0x20_16;
    if (v6 == 0) {
        v4 = (struct s_1442afe10_33 *)(uint64_t)v6;
        a1->f0x18_32 = v3;
        return (uint64_t)v4;
    }
    v7 = v4->f0x10_16;
    if (v7 == 0) {
        v8 = (uint32_t)v6 << 2;
        for (;;) {
            v4 = (struct s_1442afe10_33 *)(v8 - 4);
            if (v8 == 4) {
                a1->f0x18_32 = v3;
                return (uint64_t)v4;
            }
            v8 = (uint64_t)v4;
        }
    }
    v9 = (void *)v5->f0x18_64;
    v10 = ((char *)((void *)v5)) + 16;
    v11 = ((char *)(v9)) + ((uint64_t)v6 << 2);
    v12 = v7;
    v13 = v6;
    for (;;) {
        if (v12 != 0) {
            v14 = (struct s_1442afe10_35 *)v4->f0x8_64;
            v15 = *(uint32_u *)v9;
            v16 = v12;
            v17 = v16;
            v18 = v14;
            do {
                v19 = v17 >> 1;
                v20 = ((char *)((void *)v18)) + (v19 << 3);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= v15 ? v19 : ~v19 + v17;
                v18 = (struct s_1442afe10_35 *)(v21 < v15 ? (uint64_t)v20 + 8 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 == (uint64_t)v14 + (v16 << 3) || v18->f0x0_32 != v15) {
                v13 = v15;
            } else {
                v22 = v18->f0x4_32;
                local_48 = v22;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    v13 = v22;
                } else {
                    v13 = sub_1419aabd0(v1, &local_48, v10);
                }
            }
        }
        v9 = ((char *)(v9)) + 4;
        if (v9 == v11) {
            v4 = (struct s_1442afe10_33 *)v13;
            break;
        }
        v12 = v4->f0x10_16;
    }
    a1->f0x18_32 = v3;
    return (uint64_t)v4;
}
