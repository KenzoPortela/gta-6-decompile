#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *class_14626b050::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145403d80_32 *v3;
    void *v6, *v7;
    uint8_t v8;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 3) {
        return v7;
    }
    if (v8 == 2) {
        return ((void *)(sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156))));
    }
    return NULL;
}
