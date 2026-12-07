#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820310.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/network/network_141a93760.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/task/ai_14237aff0.h"
#include "americas/src/sub_story/game/text/text_14237b000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

struct class_1461ca020 *sub_145820310(void)
{
    struct class_1461ca020 *v1;

    v1 = (struct class_1461ca020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461ca020 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ca020 *class_1461ca020::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor();
    this->vt = ((struct class_1461ca020_vtbl *)((void *)&g_1461ca020));
    sub_145741480(((char *)((void *)this)) + 40);
    return this;
}

struct class_1461ade80 *class_1461ade80::ctor()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor_2();
    this->vt = ((struct class_1461ade80_vtbl *)((void *)&g_1461ade80));
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}
