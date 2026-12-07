#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a38690.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"

float sub_145a38690(void)
{
    uint32_t v1, v2, v3, v7, v10;
    uint64_t v4, v8, v11;
    struct s_145a38690_32 *v5;
    float v6;
    struct s_145a38690_33 *v9;
    struct s_145a38690_34 *v12;

    v1 = *(uint32_u *)&g_14a9438cc;
    v2 = *(uint32_u *)&g_14a94392c;
    v3 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    v4 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v4 << 2)) <= v3) {
        return (float)(int64_t)(uint64_t)v1 / 96.0f;
    }
    v5 = *(ptr_u *)(g_1475ddbe8 + (v4 << 3) + ((uint64_t)v3 << 3) + 16);
    if (v5 == NULL) {
        v6 = 96.0f;
    } else if (v5->f0x154_32 <= v2) {
        v6 = 96.0f;
    } else {
        v7 = *(uint32_u *)&g_14a94392c;
        v8 = *(uint32_u *)&g_14a943928;
        sub_14554d7d0();
        v9 = *(ptr_u *)(g_1475ddbe8 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 3) + (v8 << 3) + 16);
        if (*(uint32_u *)((v9->f0x154_32 > v7 ? (uint64_t)v9 + (uint64_t)v7 * 320 + 344 : 0) + 232) != 0) {
            v10 = *(uint32_u *)&g_14a94392c;
            v11 = *(uint32_u *)&g_14a943928;
            sub_14554d7d0();
            v12 = *(ptr_u *)(g_1475ddbe8 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 3) + (v11 << 3) + 16);
            v6 = (float)(int64_t)(uint64_t)*(uint32_u *)((v12->f0x154_32 > v10 ? (uint64_t)v12 + (uint64_t)v10 * 320 + 344 : 0) + 232);
        } else {
            v6 = 96.0f;
        }
    }
    return (float)(int64_t)(uint64_t)v1 / v6;
}
