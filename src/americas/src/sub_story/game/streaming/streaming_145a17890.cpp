#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17890.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/audio/audio_1442beb10.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_145a17890(uint64_t a1, struct class_1465ce798 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce798 *)(a2))->ctor(); return;
}

struct class_1465ce798 *class_1465ce798::ctor()
{
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->ctor();
    this->vt = ((struct class_1465ce798_vtbl *)((void *)&g_1465ce798));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
