#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fea00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

int32_t sub_1420fea00(uint64_t a1)
{
    struct s_1420fea00_33 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(sub_145159620(a1) + 144);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (v1->f0x151_8 >> 2) & 3;
        v2 = v3 != 2 ? (uint32_t)(v3 == 3) : 2;
    }
    return v2;
}
