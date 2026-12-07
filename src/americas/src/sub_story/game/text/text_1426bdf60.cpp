#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bdf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

struct s_1403097b0_32 *class_14628f0c0::vf120()
{
    struct s_1426bdf60_32 *v1;
    uint64_t v2, v3;
    struct s_1426bdf60_16 *v4;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1426bdf60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((struct s_1403097b0_32 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    local_28 = 0;
    v2 = sub_143858090(v1, &local_28, __noarg, __noarg);
    local_30 = 0;
    v3 = sub_143858090(v1, &local_30, __noarg, __noarg);
    if ((uint8_t)v2 == 0 || (uint8_t)v3 == 0 || local_28 != local_30) {
        v4 = (struct s_1426bdf60_16 *)sub_144ef4370(v1->f0x9c_32);
        if (v4 != NULL) {
            return v4;
        }
    }
    return ((struct s_1403097b0_32 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
}
