#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3b160.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/physics/physics_141e04740.h"

void *sub_142d3b160(uint32_t a1)
{
    void *v1, *v7;
    uint16_t v2;
    struct s_142d3b160_32 *v3, *v5;
    uint64_t v4, v6;
    uint32_t v8;

    v1 = (void *)sub_140de5310(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1b9a76e4)   != 0) {
            return v1;
        }
    }
    v2 = *(uint16_u *)&g_14aa55320;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14aa55318;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_142d3b160_32 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}
