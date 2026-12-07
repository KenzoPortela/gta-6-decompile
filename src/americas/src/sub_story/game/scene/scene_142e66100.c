#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e66100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145ecd350.h"

void sub_142e66100(struct s_142e66100_0 *a1)
{
    struct s_14415d3a0_0 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14415d3a0_0 *)a1->f0x20050_64;
    if (v1 != NULL) {
        sub_14415d3a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    if (a1->f0x20064_32 != 0) {
        v2 = a1->f0x20058_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x2002a_16 != 0) {
        v3 = a1->f0x20020_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    a1->f0x10_64 = 1024;
    if (a1->f0xa_16 != 0) {
        v4 = a1->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e66190(void)
{
    return *(ptr_u *)&g_146a44e40;
}

struct s_145ecd350_0 *sub_142e661a0(void)
{
    struct s_145ecd350_0 *v1;

    v1 = (struct s_145ecd350_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x20070, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ecd350(v1);
    }
    return v1;
}

void sub_142e661d0(uint64_t a1, struct s_145ecd350_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ecd350(a2); return;
    }
    return;
}

void sub_142e661e0(uint64_t a1, struct s_142e66100_0 *a2)
{
    sub_142e66100(a2); return;
}
