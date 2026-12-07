#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f98ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14082ee50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t class_14626aae0::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141f98ce0_32 *v3;
    void *v6, *v7;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    }
    return sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156));
}
