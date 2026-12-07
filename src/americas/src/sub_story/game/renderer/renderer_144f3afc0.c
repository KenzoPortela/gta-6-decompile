#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3afc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_144f3afc0(struct s_144f3afc0_0 *a1, void *a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5;
    struct s_144f3afc0_32 *v6;

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 * 112;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 232);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144f3b043;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_144f3b043;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
            if (__builtin_expect(!!((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2), 1)) {
                return 1;
            }
        }
    continue_144f3b043:
        v3 = v3 + 112;
    } while (v2 != v3);
    return 0;
}
