#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac1d0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"

int32_t class_1461d9dc0::vf9()
{
    struct s_1455ac1d0_32 *v1;
    uint32_t v2;
    struct s_1455ac1d0_33 *v3;

    if (__builtin_expect(!!(this->f0x3d5_8 != 0), 0)) {
        return 7;
    }
    v1 = (struct s_1455ac1d0_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = (struct s_1455ac1d0_33 *)v1->f0xf0_64;
        if (v3 == NULL) {
            v2 = 3;
        } else {
            v2 = v3->f0x85_8;
        }
    }
    return v2;
}
