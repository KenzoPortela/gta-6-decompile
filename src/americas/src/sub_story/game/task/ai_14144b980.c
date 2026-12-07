#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144b980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_14144b980(struct s_14144b980_0 *a1)
{
    struct s_14144b980_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_14144ba70_1 *v3;
    struct s_14144ba70_0 *v6;
    uint64_t local_10;

    v1 = (struct s_14144b980_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14144ba70_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14144b980_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14144ba70_1 *)local_10;
        }
    }
    v6 = (struct s_14144ba70_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1), 0)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_14144ba70_0 *)local_10;
        }
    }
    v9 = sub_14144ba70(v6, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_14144ba70(struct s_14144ba70_0 *a1, struct s_14144ba70_1 *a2)
{
    bool v1;

    if (a1 == NULL) {
        v1 = a2 == NULL;
    } else {
        if (a2 == NULL) {
            return 1;
        }
        v1 = a1->f0x10_64 == a2->f0x10_64;
    }
    return !v1;
}
