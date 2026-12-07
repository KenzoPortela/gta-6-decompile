#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142565370.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_142565370(void *a1)
{
    struct s_142565370_32 *v1;
    void *v2;

    v1 = (struct s_142565370_32 *)sub_140cdaac0(a1, 0);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            return sub_1450e1330(v2, 156);
        }
    }
    return 0;
}
