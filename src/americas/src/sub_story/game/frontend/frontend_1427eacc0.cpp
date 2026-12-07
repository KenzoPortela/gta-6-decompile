#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eacc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eaba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427eabd0.h"

struct class_1462eca20 *class_1462eca20::deleting_dtor(uint32_t a2)
{
    sub_1427eabd0(((struct class_1462f3fc0 *)(((char *)((void *)this)) + 80)));
    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
