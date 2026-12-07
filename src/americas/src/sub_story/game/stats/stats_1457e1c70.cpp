#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e1c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4ef80.h"
#include "americas/src/sub_story/game/audio/audio_14194c170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fec70 *sub_1457e1c70(void)
{
    struct class_1465fec70 *v1;

    v1 = (struct class_1465fec70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fec70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fec70 *class_1465fec70::ctor()
{
    ((struct class_1465fec10 *)((struct class_1465fec10 *)this))->ctor();
    this->vt = ((struct class_1465fec70_vtbl *)((void *)&g_1465fec70));
    this->f0x10_64 = 0x100000000;
    return this;
}
