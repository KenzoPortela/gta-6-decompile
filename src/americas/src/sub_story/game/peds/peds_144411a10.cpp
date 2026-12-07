#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144411a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_1444119a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660dc10::vf4(struct s_144411a10_1 *a2)
{
    uint64_t rbx;
    struct s_144411a10_32 *v1;
    uint32_t v2;
    struct s_144411a10_33 *v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_144411a10_32 *)a2->f0x98_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_144411a10_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 != NULL) {
        v4 = (void *)sub_140de5ee0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_143c99480(v4, this->f0x18_32, v1->f0x18_32);
            if ((uint32_t)v5 != 0) {
                v6 = sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40);
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 >= this->f0x14_32);
            }
        }
    }
    return v2;
}
