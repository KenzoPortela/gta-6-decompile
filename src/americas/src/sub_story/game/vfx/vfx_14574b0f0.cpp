#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/stats/stats_1444d1230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466246c0 *class_1466246c0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1466246c0;
    this->sub_141290bf0();
    if (a2 != 0) {
        sub_144d9c130(this, 56);
    }
    return this;
}
