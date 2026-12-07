#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e07f70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int32_t sub_143e07f70(struct s_143e07f70_0 *a1)
{
    uint64_t rax;
    struct s_143e07f70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143e07f70_0 *v3;
    uint64_t local_8;

    local_8 = rax;
    v1 = (struct s_143e07f70_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = a1->f0x20_64;
        return (uint32_t)(v2 >> 32) ^ ((uint32_t)v2 ^ (a1->f0x14_32 | a1->f0x10_32));
    }
    v3 = (struct s_143e07f70_0 *)v1->f0x28_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1), 0)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_8 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_143e07f70_0 *)local_8;
        }
    }
    a1 = v3 == NULL ? v3 : (void *)v3 + 8;
    v2 = a1->f0x20_64;
    return (uint32_t)(v2 >> 32) ^ ((uint32_t)v2 ^ (a1->f0x14_32 | a1->f0x10_32));
}

int32_t sub_143e08000(struct s_143e08000_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e07f70(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return v5;
}
