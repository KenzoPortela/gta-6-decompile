#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143559fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/task/ai_1438a7310.h"

struct class_146515590 *class_146471430__vf1(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct class_146515590 *v2;

    v1 = (void *)a5;
    v2 = (struct class_146515590 *)sub_1438a37a0(v1, 408);
    if (v2 != NULL) {
        ((struct class_146515590 *)(v2))->ctor(a2, a3, a4, ((uint64_t)(v1)));
    }
    return v2;
}
