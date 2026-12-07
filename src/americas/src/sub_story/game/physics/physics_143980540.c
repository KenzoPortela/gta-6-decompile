#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143980540.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_143980540(uint32_t a1)
{
    struct s_143980540_32 *v1;
    struct s_143980540_33 *v2;
    struct s_143980540_34 *v3;

    v1 = (struct s_143980540_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143980540_33 *)v1->f0xed0_64;
        if (v2 != NULL) {
            v3 = (struct s_143980540_34 *)v2->f0x50_64;
            if (v3 != NULL) {
                return v3->f0x8f_8;
            }
        }
    }
    return 0;
}
