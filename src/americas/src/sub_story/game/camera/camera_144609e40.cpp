#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144609e40.h"
#include "americas/src/sub_story/game/camera/camera_144609db0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

int8_t class_14664ddd0::vf4()
{
    struct s_144609e40_32 *v1;
    uint32_t v2, v3;
    struct s_144609e40_33 *v4;
    uint8_t v5;
    bool v6;

    v1 = (struct s_144609e40_32 *)sub_14507f990();
    if (v1->f0x80_32 == 0) {
        return 0;
    }
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x10_32;
    v4 = ((struct s_144609e40_33 *)(*(ptr_u *)(v1->f0x50_64 + ((uint64_t)(v3 % v2) << 3))));
    v5 = 0;
    for (;;) {
        if (v4 == NULL) {
            return v5;
        }
        v6 = v4->f0x0_32 == v3;
        v5 = v6;
        if (v6) {
            return v5;
        }
        v4 = (struct s_144609e40_33 *)v4->f0x8_64;
    }
}
