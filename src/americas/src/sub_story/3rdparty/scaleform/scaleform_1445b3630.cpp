#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3630.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int32_t class_146637d70::vf2(struct class_146632c30 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1445b3630_35 *v5;
    uint32_t v6;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_140eb50a0(this))) + 32) + 16) + 16);
    v5 = (struct s_1445b3630_35 *)VCALL(v4, 3)(v4, 1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        if (__builtin_expect(!!((((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   & 4) != 0), 1)) {
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, a3, a4, v1, v3, v2);
        } else {
            v6 = 0;
        }
        sub_14503e5c0(v5);
    }
    return v6;
}
