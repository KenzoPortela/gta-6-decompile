#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145126380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/audio/audio_144f836a0.h"

int8_t class_14659fc90::vf58(void *a2, struct s_14100aec0_32 *a3)
{
    uint64_t v1;
    struct s_145126380_32 *v2;
    void *v3;
    int32_t v4;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = (struct s_145126380_32 *)sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v1)));
        if (v2 != NULL) {
            v3 = (void *)sub_140264850(((struct s_14005bce0_43 *)(v2)));
            memcpy(v3, ((void *)(*(uint64_u *)a2)), v2->f0x70_32);
            sub_144f836a0(*(uint64_u *)(a3->f0x8_64 + 16), *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40), v3);
            v4 = this->f0x430_32;
            this->f0x430_32 = v4 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v4 << 3) + 48) = v3;
        }
    }
    return 1;
}
