#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_1440f8520(void)
{
    struct s_1440f8520_32 *v1;
    uint64_t v2, v3;
    uint8_t local_18[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 115) & 0x40) != 0 || (*(uint8_t *)(v2 + 255) & 0x40) != 0) {
            return 0;
        }
    }
    sub_144da3570(local_18);
    v3 = sub_144da3550(*(uint64_u *)&local_18[8]);
    return (uint8_t)v3 ^ 1;
}
