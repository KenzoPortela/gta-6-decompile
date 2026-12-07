#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a550.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"

int8_t sub_14458a550(void *a1)
{
    struct s_14458a550_32 *v1;
    uint8_t v2;
    struct s_14458a550_33 *v3;

    v1 = (struct s_14458a550_32 *)sub_14059d140(a1, 7);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14458a550_33 *)v1->f0x8_64;
        v2 = v3->f0x3c_8;
    }
    return v2;
}
