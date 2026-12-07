#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd540.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"

int8_t sub_145ebd540(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_145ebd540_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (__builtin_expect(!!(v1->f0x344_32 <= a1), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x348_64;
        v4 = *(uint64_u *)(v3 + ((uint64_t)a1 << 3));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (uint64_t)*(uint32_u *)a2 << 8;
            v2 = v4 == (a3 | v5);
        } else {
            v2 = 1;
        }
    }
    return v2;
}
