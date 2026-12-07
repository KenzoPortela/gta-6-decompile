#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e08760.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_143e08760(void *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_143e08760_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(ptr_u *)(a1 + 8);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return a1 + 16;
    }
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)((void *)v1 + a2 * v1->f0x10_32 + 40);
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
        }
    }
    a1 = (void *)(v3 == 0 ? v3 : v3 + 8);
    return a1 + 16;
}
