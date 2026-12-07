#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143647100.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/script/script_143647090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_146483b10::vf4(struct s_14002dec0_36 *a2)
{
    struct s_143647100_32 *v1;
    struct s_143647100_33 *v2;
    struct s_143634cc0_0 *v3;
    struct s_143647100_34 *v4;

    v1 = (struct s_143647100_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v2 = (struct s_143647100_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   != 0) {
            v3 = (struct s_143634cc0_0 *)sub_1401bcff0(v2);
            v4 = (struct s_143647100_34 *)sub_143634cc0(v3, this->f0x10_32);
            if (v4 != NULL) {
                return (int32_t)v4->f0x48_32 > -1;
            }
        }
    }
    return 0;
}
