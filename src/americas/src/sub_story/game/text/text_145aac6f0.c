#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145aac6f0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f440.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_145aac6f0(uint32_t a1, uint32_t a2)
{
    struct s_141d1f440_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    if (sub_1415446d0(a1) != 0) {
        local_14 = a2;
        v1 = (struct s_141d1f440_0 *)sub_14548f2d0(sub_140a54d90(), 16, a1);
        if (v1 != NULL) {
            v2 = sub_141d1f440(v1, &local_14);
            return v2;
        }
    }
    return 0;
}
