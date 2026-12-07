#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143839e80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"

int8_t sub_143839e80(uint32_t a1)
{
    struct s_143839e80_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_143839e80_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e2e850(v1->f0x4e4_32);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            v2 = 1;
        } else {
            v2 = (v1->f0x54d_8 & 2) >> 1;
        }
    }
    return v2;
}
