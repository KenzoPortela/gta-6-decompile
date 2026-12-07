#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143559ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"

struct class_1465152f0 *class_146471490__vf1(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct class_1465152f0 *v2;

    v1 = (void *)a5;
    v2 = (struct class_1465152f0 *)sub_1438a37a0(v1, 504);
    if (v2 != NULL) {
        ((struct class_1465152f0 *)(v2))->ctor(a2, a3, a4, ((uint64_t)(v1)));
    }
    return v2;
}
