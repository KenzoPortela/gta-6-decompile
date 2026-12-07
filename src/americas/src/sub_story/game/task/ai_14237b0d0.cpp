#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14237b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/streaming/streaming_141958810.h"
#include "americas/src/sub_story/game/control/control_1422f0200.h"

uint64_t sub_14237b0d0(uint64_t a1, struct class_1461aef30 *a2)
{
    return sub_14237b0e0(a2);
}

uint64_t sub_14237b0e0(struct class_1461aef30 *a1)
{
    return ((struct class_1461aef30 *)(a1))->dtor();
}

struct class_1461c9fd0 *class_1461c9fd0::deleting_dtor(uint32_t a2)
{
    sub_14237b0e0(((struct class_1461aef30 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
