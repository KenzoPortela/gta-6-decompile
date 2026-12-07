#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t class_1465ff260::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1450718c0_0 *v1;
    struct s_140653b50_32 *v2;
    void *v3, *v4;
    uint32_t v5;
    uint8_t local_18[8];

    if (this->f0x18_64 != 0) {
        v1 = (struct s_1450718c0_0 *)sub_144e6ea00(a2, 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_140653b50_32 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            v3 = ((char *)((void *)v2)) + ((int64_t)(int32_t)this->f0x10_32 << 2);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_18, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
            v4 = (void *)this->f0x18_64;
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, local_18);
            return v5;
        }
    }
    return 0;
}
