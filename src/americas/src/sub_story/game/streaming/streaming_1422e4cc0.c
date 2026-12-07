#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4cc0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145ea9700.h"

void sub_1422e4cc0(uint64_t a1, struct s_1422e4cd0_0 *a2)
{
    sub_1422e4cd0(a2); return;
}

void sub_1422e4cd0(struct s_1422e4cd0_0 *a1)
{
    uint64_t v1;

    sub_145ea9700(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
