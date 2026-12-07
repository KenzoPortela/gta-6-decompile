#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc22a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"

uint64_t class_1463675c0__vf19(uint64_t a1, struct s_142cc22a0_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 != NULL) {
        v1 = (void *)sub_14100fa50(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if (*(uint8_t *)(v1 + 352) == 0) {
                *(uint8_t *)(v1 + 352) = 1;
            }
        }
    }
    return (uint64_t)v1;
}
