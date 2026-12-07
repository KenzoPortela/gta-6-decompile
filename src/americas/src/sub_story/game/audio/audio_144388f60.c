#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388f60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_144388f60(struct s_144388f60_0 *a1, void *a2, void *a3)
{
    struct s_144388f60_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_2c;

    if (*(uint32_u *)a3 != -3) {
        *(uint32_u *)a3 = 0xffffffff;
        if (*(uint32_u *)a2 != -1) {
            v1 = (struct s_144388f60_32 *)sub_140026890(a1->f0x20_64);
            sub_140019da0(a1->f0x40_32, &local_2c);
            v2 = *(uint32_u *)a2;
            v3 = sub_140026e80(v1->f0x10_32, v1->f0x18_64, v2, local_2c);
            if (v3 != 0) {
                *(uint32_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}
