#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac52e0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141601920.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_1416e72f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5340.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void class_1461b6ee0::vf13()
{
    struct s_141ac5340_0 *v1;

    if (this->f0x68_32 == -1) {
        return;
    }
    this->f0x48_64 = 0;
    this->f0x40_64 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_141601920)), 0, ((char *)((void *)this)) + 72)));
    sub_144ec8b40();
    v1 = (struct s_141ac5340_0 *)sub_141601b80();
    sub_141ac5340(v1, this->f0x68_32, ((struct s_141ac5340_2 *)(((char *)((void *)this)) + 64))); return;
}
