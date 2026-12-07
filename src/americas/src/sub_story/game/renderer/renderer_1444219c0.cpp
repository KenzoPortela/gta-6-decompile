#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444219c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_144421950.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

uint64_t class_1466063b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444219c0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1444219c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 0);
    }
    v1 = (struct s_1444219c0_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 0);
    }
    v2 = 1;
    v1 = (struct s_1444219c0_32 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 7, 1);
    if (v1 != NULL) {
        v3 = v1->f0x130_64;
        if ((int8_t)v3 < 0) {
            v1 = (struct s_1444219c0_32 *)(uint64_t)((v3 >> 8) & 1);
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v2);
        }
        v1 = NULL;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & v2);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 0);
}
