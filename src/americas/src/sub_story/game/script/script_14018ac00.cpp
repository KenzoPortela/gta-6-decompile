#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14018ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void class_1461ddc20::vf5(void *a2, uint64_t a3, uint8_t a4)
{
    struct s_144dd9c90_0 *v1;
    struct s_140835bc0_0 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144dd9c90_0 *)VCALL(a2, 45)(a2);
    v2 = (struct s_140835bc0_0 *)sub_144dd9c90(v1, this->f0x8c_32);
    if (a4 == 0) {
        if (v2 != NULL) {
            sub_140835bc0(v2); return;
        }
    } else if (v2 != NULL) {
        sub_1452cda60(v2, v1, 0, 1); return;
    }
    return;
}
