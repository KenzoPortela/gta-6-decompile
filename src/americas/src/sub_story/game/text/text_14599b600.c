#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599b600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/system/system_141b4e170.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9b8e0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeabf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeace0.h"
#include "americas/src/sub_story/game/text/text_145de0870.h"

void sub_14599b600(struct s_14599b600_0 *a1)
{
    void *v1, *v5, *v8, *v10, *v13;
    uint32_t v2, v4, v7, v12;
    uint64_t v3, v6, v9, v11, v14, v15;
    struct s_145a84ef0_0 *v16;
    struct s_141c9b8e0_1 *v17;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if ((uint8_t)sub_14045e670(v2, v1) == 0) {
        return;
    }
    v3 = sub_141c9b8d0(v2, v1);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = VCALL(v5, 5)(v5, v3);
        v7 = a1->f0x14_32;
        v1 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            v4 = v7;
        } else if ((uint8_t)sub_14599b890(v7, v1) == 0) {
            v8 = (void *)a1->f0x0_64;
            VCALL(v8, 1)(v8);
            v4 = a1->f0x14_32;
            v1 = (void *)a1->f0x18_64;
        } else {
            v4 = v7;
        }
    }
    v9 = sub_14045e690(v4, v1);
    if (v9 != 0) {
        v10 = (void *)a1->f0x0_64;
        v11 = VCALL(v10, 4)(v10, v9);
        v12 = a1->f0x14_32;
        v1 = (void *)a1->f0x18_64;
        if ((uint8_t)v11 != 0) {
            v4 = v12;
        } else {
            v13 = (void *)a1->f0x0_64;
            v14 = sub_14045e690(v12, v1);
            VCALL(v13, 0)(v13, v14);
            v4 = a1->f0x14_32;
            v1 = (void *)a1->f0x18_64;
        }
    }
    v15 = sub_14599b770(v4, v1);
    if (v15 >= *(uint64_u *)(sub_141b4e170(v4, v1) + 8)) {
        v16 = (struct s_145a84ef0_0 *)sub_14045e690(v4, v1);
        sub_145a84ef0(v16, sub_145de0870(v4, v1));
        sub_145aeabf0(a1); return;
    }
    a1->f0x8_32 = 0;
    if (sub_141c9b8d0(v4, v1) != 0) {
        sub_145aeace0(v4, v1, sub_14599b770(v4, v1) + 1);
        v4 = a1->f0x14_32;
        v1 = (void *)a1->f0x18_64;
    }
    v17 = (struct s_141c9b8e0_1 *)sub_14045e690(v4, v1);
    sub_141c9b8e0(a1, v17, v17, 0); return;
}

uint64_t sub_14599b770(uint32_t a1, void *a2)
{
    return *(uint64_u *)(a2 + (uint64_t)(a1 - 1) * 192 + 184);
}

int8_t sub_14599b790(struct s_14599b7b0_0 *a1, uint64_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_14599b7b0(a1, a2) != -1;
    return v1;
}

int32_t sub_14599b7b0(struct s_14599b7b0_0 *a1, uint64_t a2)
{
    int16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xd0_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)v3;
        if (__builtin_expect(!!(*(uint64_u *)(v2 + (v4 << 3)) != a2), 1)) {
            v4 = 0xffffffff;
        }
        v3 = v3 + 1;
        if ((((uint32_t)v4 == -1) & (v3 < v1)) == 0) break;
    }
    return v4;
}

int8_t sub_14599b800(struct s_14599b800_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint8_t v2;

    v1 = a1->f0xd0_16;
    v2 = ((uint32_t)sub_14599b7b0(a1, a2) == (uint32_t)v1 - 1) & (v1 != 0);
    return v2;
}

int16_t sub_14599b830(struct s_14599b830_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xd0_16;
    if (v1 != a1->f0xd2_16) {
        v2 = v1;
    } else {
        sub_14582c260((void *)a1 + 200, (uint64_t)v1 + 16, v1);
        v2 = a1->f0xd0_16;
    }
    v3 = (void *)a1->f0xc8_64;
    a1->f0xd0_16 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = a2;
    return v2;
}

int8_t sub_14599b890(uint32_t a1, void *a2)
{
    struct s_14599b890_32 *v1;
    struct s_14599b890_33 *v2;
    uint32_t v3;
    struct s_14599b890_34 *v4;
    uint16_t v5;
    uint64_t v6;

    v1 = (struct s_14599b890_32 *)sub_14045e690(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14599b890_33 *)sub_141c9b8d0(a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x28_32;
    if (v3 == 0) {
        v4 = NULL;
        return (void *)v4 == v1;
    }
    v5 = v2->f0x20_16;
    if (v5 == 0) {
        v4 = NULL;
        return (void *)v4 == v1;
    }
    v2 = (struct s_14599b890_33 *)v2->f0x18_64;
    v6 = 1;
    for (;;) {
        v4 = *(ptr_u *)((void *)v2 + (v6 << 3) - 8);
        if (v4 == NULL || v4->f0x28_32 != v3) {
            v4 = NULL;
        }
        if (((v4 == NULL) & (v6 < v5)) != 0) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return (void *)v4 == v1;
}
