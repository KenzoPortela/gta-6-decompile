#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1429e9bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/script/script_1429e9c90.h"

int8_t sub_1429e9bf0(uint32_t a1, struct s_1429e9c90_0 *a2, uint8_t a3, void *a4)
{
    struct s_1429e9bf0_32 *v1, *v3, *v4;
    uint32_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1429e9bf0_32 *)sub_1429e9c90(a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_1416c2a70(v1, &local_34, a1);
    v2 = local_34;
    if (a3 == 0) {
        sub_140c1b710(&local_30, v2);
        v3 = (struct s_1429e9bf0_32 *)sub_140c37410(v1, local_30);
        if (v3 != NULL) {
            v3->f0x80_8 = 0;
        }
    } else {
        sub_140c1b710(&local_2c, v2);
        v4 = (struct s_1429e9bf0_32 *)sub_140c37410(v1, local_2c);
        if (v4 != NULL) {
            sub_140c1b9e0((void *)v4 + 128, a4);
        }
    }
    return v1 != NULL;
}
