#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234ed20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e800.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bcc30 *sub_14234ed20(struct s_14234ed20_0 *a1, uint32_t a2)
{
    struct class_1461bcc30 *v1;
    uint64_t v2;

    v1 = ((struct class_1461bcc30 *)(((char *)((void *)a1)) - 8));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 392)));
    v2 = a1->f0x190_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x190_64 = 0;
    ((struct class_1461bcc30 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    return v1;
}
