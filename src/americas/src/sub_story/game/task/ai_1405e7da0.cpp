#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e7da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t class_1465210e0::vf18(int32_t a2)
{
    uint64_t v1, v5, v6;
    void *v2, *v3, *v4;

    v1 = (int64_t)a2 << 4;
    v2 = ((char *)((void *)this)) + v1;
    v3 = ((char *)(v2)) + 208;
    v4 = ((char *)(v2)) + 216;
    if (*(uint16_u *)v4 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_144fefc30(((void *)(*(uint64_u *)v3 + v5)));
            v1 = *(uint16_u *)v4;
            v6 = v6 + 1;
            v5 = v5 + 4;
        } while (v6 < v1);
    }
    *(uint16_u *)v4 = 0;
    return v1;
}
