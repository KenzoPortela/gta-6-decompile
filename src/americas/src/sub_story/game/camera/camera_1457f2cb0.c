#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f2cb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

struct s_1457f2cb0_0 *sub_1457f2cb0(struct s_1457f2cb0_0 *a1, struct s_1457f2cb0_1 *a2)
{
    struct s_1407d50f0_0 *v1;
    struct s_140d07710_0 *v2;

    if (a2->f0x0_32 == 0) {
        v1 = (struct s_1407d50f0_0 *)a2->f0x8_64;
        if (v1 != NULL) {
            sub_1407d50f0(v1);
        }
    }
    if (a1->f0x0_32 == 0) {
        v2 = (struct s_140d07710_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_140d07710(v2);
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}
