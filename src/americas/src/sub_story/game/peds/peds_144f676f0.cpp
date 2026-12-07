#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f676f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14654fde0::vf20()
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = (uint64_t)this->vt->vf15;
    if (v1 != (uint64_t)sub_144f67760) {
        ((fn_t)v1)(this, 0);
    } else {
        sub_144f67760(this, 0);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1950)));
    v2 = *(uint32_u *)&g_1498c1944;
    v3 = *(ptr_u *)&g_1498c1948;
    v4 = v2 + 1;
    *(uint32_u *)&g_1498c1944 = v4;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) = this;
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1498c1950, (uint8_t)v4)));
}

uint64_t sub_144f67760(struct class_14654fde0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return sub_144f67770(((struct class_14654fd20 *)(a1)));
}

uint64_t sub_144f67770(struct class_14654fd20 *a1)
{
    struct s_144f67770_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144f67770_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x2c0_64;
        v3 = v1->f0x270_64;
    }
    a1->f0x18_64 = v2;
    a1->f0x20_64 = v3;
    return v2;
}
