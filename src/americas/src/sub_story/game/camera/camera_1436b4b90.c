#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_1464b03c0__vf50(uint64_t a1, void *a2)
{
    struct s_1436b4b90_32 *v1;
    uint32_t v2;
    struct s_1436b4b90_33 *v3;

    v1 = *(ptr_u *)a2;
    if ((uint8_t)sub_144eb1320(v1->f0x9c_32) == 0) {
        return 325;
    }
    if ((uint8_t)sub_145268800(v1) != 0) {
        v2 = 56;
    } else {
        v3 = (struct s_1436b4b90_33 *)sub_14048d720(v1);
        if (v3 != NULL) {
            if ((v3->f0xa9_8 & 2) != 0) {
                return 870;
            }
        }
        v2 = 1;
    }
    return v2;
}
