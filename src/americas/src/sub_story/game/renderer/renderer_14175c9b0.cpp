#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660e4b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14175c9b0_32 *v1;
    struct s_14175c9b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_14175c9b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14175c9b0_33 *)sub_140de5ee0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14175ca00(v2->f0x8_64, v2->f0x1640_8);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14175ca00(uint64_t a1, uint8_t a2)
{
    struct s_14175ca00_32 *v1;

    v1 = (struct s_14175ca00_32 *)sub_144da6540(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    if ((a2 & 1) != 0) {
        v1 = NULL;
        return (uint8_t)(uint64_t)v1 & 1;
    }
    if (v1->f0x2788_64 == 0) {
        v1 = (struct s_14175ca00_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        return (uint8_t)(uint64_t)v1 & 1;
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
