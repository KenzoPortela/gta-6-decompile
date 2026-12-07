#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8330.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"

void *sub_145ef8330(void)
{
    uint32_t v1, v8;
    uint16_t v2;
    void *v3, *v7, *v9;
    uint64_t v4, v5, v6;

    v1 = *(uint32_u *)&g_14926a5e8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (void *)&g_14926a5ec;
    }
    v2 = *(uint16_u *)&g_14926a5c8;
    if (v2 == 0) {
        return (void *)&g_14926a5ec;
    }
    v3 = *(ptr_u *)&g_14926a5c0;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 20);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = v8 < v1 ? (uint64_t)v7 + 20 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 == (uint64_t)v3 + (uint64_t)v2 * 20 || *(uint32_u *)v5 != v1) {
        v9 = (void *)&g_14926a5ec;
    } else {
        v9 = (void *)(v5 + 4);
    }
    return v9;
}
