#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acd50.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"

int32_t sub_1455acd50(struct s_1455acd50_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a2 << 2));
    v2 = a3 + ((uint64_t)a1->f0x0_32 << 2);
    for (;;) {
        v3 = *(uint32_u *)v2;
        if (v3 == -1) break;
        v4 = (void *)(((uint64_t)v3 << 2) + a1->f0x10_64);
        if (v3 == a2) {
            *(uint32_u *)v2 = *(uint32_u *)v4;
            break;
        }
        v2 = v4;
    }
    return v1;
}
