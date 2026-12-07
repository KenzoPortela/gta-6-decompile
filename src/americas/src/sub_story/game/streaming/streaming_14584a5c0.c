#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a5c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_145866790.h"

void sub_14584a5c0(uint64_t a1, struct s_14584a5d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14584a5d0(a2); return;
}

struct s_14584a5d0_0 *sub_14584a5d0(struct s_14584a5d0_0 *a1)
{
    sub_145866790(a1);
    a1->f0x8_32 = 0x3f800000;
    return a1;
}
