#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fedcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

int8_t sub_141fedcd0(struct s_141fedcd0_0 *a1)
{
    uint64_t v1;
    struct s_141fedcd0_32 *v2;
    struct s_141fedcd0_33 *v3;
    struct s_141fedcd0_34 *v4;
    uint32_t v5;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144edcb30(sub_144e6e9f0(v1)) != 0), 0)) {
        v2 = (struct s_141fedcd0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141fedcd0_33 *)v2->f0x2680_64;
            v4 = (struct s_141fedcd0_34 *)v2->f0x27c8_64;
            if (((v4 == NULL) | (v3 == NULL)) == 0) {
                v5 = v4->f0x8_32;
                return v5 != v3->f0x8_32;
            }
        }
    }
    return 0;
}
