#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d52e0.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/system/system_144397500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecaf0 *sub_1458d52e0(void)
{
    struct class_1465ecaf0 *v1;

    v1 = (struct class_1465ecaf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        ((struct class_1465ecaf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecaf0 *class_1465ecaf0::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecaf0_vtbl *)((void *)&g_1465ecaf0));
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    return this;
}
