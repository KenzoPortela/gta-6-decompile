#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71880.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int8_t class_1461dc790::vf24()
{
    uint64_t v1, v5, v6;
    struct s_141f71880_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = this->f0x40_64 + 656;
    v2 = (struct s_141f71880_33 *)sub_144f3d090(((struct s_1401eadd0_0 *)(*(uint64_u *)v1)));
    v3 = 1;
    if (v2 == NULL) {
        return ((uint8_t)(uint64_t)v2 | v3) & 1;
    }
    v4 = v2->f0x9c_32;
    v2 = (struct s_141f71880_33 *)sub_144da28f0(v4);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = ((struct s_141f71880_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v5 = v2->f0x340_64;
            if (v5 != 0) {
                v6 = ((uint64_t)(sub_141515520(v4)));
                v2 = (struct s_141f71880_33 *)((v6 & 0xffffffffffffff00) | (uint8_t)(v5 != v6));
                return ((uint8_t)(uint64_t)v2 | 0) & 1;
            }
        }
    }
    return ((uint8_t)(uint64_t)v2 | v3) & 1;
}
