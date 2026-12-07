#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4b30.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_1464b03c0__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_1436b4b30_32 *v1;
    uint32_t v2;

    if (a3 == 870) {
        v1 = (struct s_1436b4b30_32 *)sub_14048d720(*(uint64_u *)a2);
        if (v1 != NULL) {
            if ((v1->f0xa9_8 & 2) != 0) {
                return 870;
            }
        }
        v2 = 1;
    } else if (a3 != 56) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_145268800(*(uint64_u *)a2) != 0 ? (uint32_t)56 : 1;
    }
    return v2;
}
