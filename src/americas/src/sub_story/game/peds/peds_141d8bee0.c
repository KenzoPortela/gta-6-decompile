#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8bee0.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"

void *sub_141d8bee0(uint32_t a1)
{
    struct s_141d8bee0_32 *v1, *v4;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149a46d30;
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
        return (void *)(v2 != 0 ? 0 : (v3 > a1 ? (uint64_t)0 : 0));
    }
    v4 = NULL;
    do {
        if (v1->f0x20_32 >= a1) {
            v4 = v1;
            v1 = (struct s_141d8bee0_32 *)v1->f0x10_64;
        } else {
            v1 = (struct s_141d8bee0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        }
    } while (v1 != NULL);
    if (v4 != NULL) {
        v3 = v4->f0x20_32;
        return (void *)(0 != 0 ? 0 : (v3 > a1 ? 0 : (uint64_t)v4));
    }
    v3 = 0;
    return (void *)(v2 != 0 ? 0 : (v3 > a1 ? (uint64_t)0 : 0));
}
