#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14581d140.h"
#include "americas/src/sub_story/game/stats/stats_1443e9940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff318 *sub_14581d140(void)
{
    struct class_1465ff318 *v1;

    v1 = (struct class_1465ff318 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465ff318 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ff318 *class_1465ff318::ctor()
{
    this->vt = ((struct class_1465ff318_vtbl *)((void *)&g_1465ff318));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
