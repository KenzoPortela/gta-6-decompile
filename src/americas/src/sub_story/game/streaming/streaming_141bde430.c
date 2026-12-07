#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde430.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/peds/peds_1458c5730.h"

void sub_141bde430(uint32_t a1)
{
    struct s_141bde430_32 *v1;

    v1 = (struct s_141bde430_32 *)sub_140c19100(a1);
    if (v1 != NULL) {
        sub_1458c5730(v1->f0x10_32, v1->f0x18_64); return;
    }
    return;
}
