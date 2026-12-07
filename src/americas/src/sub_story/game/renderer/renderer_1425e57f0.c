#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e57f0.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

int8_t sub_1425e57f0(void)
{
    struct s_1425e57f0_32 *v1;
    struct s_1425e57f0_33 *v2;
    struct s_1425e57f0_34 *v3;

    v1 = *(ptr_u *)&g_149f148d8;
    if (v1 != NULL) {
        v2 = (struct s_1425e57f0_33 *)v1->f0xc8_64;
        if (v2 != NULL) {
            v3 = (struct s_1425e57f0_34 *)v2->f0x190_64;
            if (v3 != NULL) {
                return (v3->f0xf4_8 ^ 1) & 1;
            }
        }
    }
    return 0 & 1;
}
