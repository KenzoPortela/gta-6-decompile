#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144606d20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_143ddc200.h"

int8_t class_14664eb50__vf4(void)
{
    struct s_144606d20_34 *v1;
    uint8_t v2;
    struct s_144606d20_32 *v3;
    struct s_144606d20_33 *v4;
    uint32_t v5;

    if (*(uint32_u *)&g_1476d4a40 != 1) {
        v1 = (struct s_144606d20_34 *)sub_1402a18f0();
        v2 = v1->f0x5c_8;
        if ((v2 & 2) == 0) {
            return (v2 & 4) == 0;
        }
    } else {
        v3 = (struct s_144606d20_32 *)sub_143ddc200();
        if (v3 != NULL) {
            v4 = (struct s_144606d20_33 *)v3->f0x278_64;
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xe5205f72)   != 0) {
                    v5 = *(uint32_u *)(v3->f0x278_64 + 760) - 7;
                    return v5 < 4;
                }
            }
        }
    }
    return 0;
}
