#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_14521e2d0.h"

void sub_140f6ac20(struct s_140f6ac20_0 *a1)
{
    uint8_t v1, v7;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6;

    v1 = a1->f0x270_8;
    if (v1 >= 2) {
        v2 = (void *)a1 + 32;
        v3 = v1;
        v4 = v2;
        v5 = 0xffffffffffffffff;
        v6 = 0;
        do {
            sub_140135d00(v4, v2 + ((v3 + v5) << 4));
            v7 = a1->f0x270_8;
            v6 = v6 + 1;
            v3 = v7;
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v6 < (uint32_t)v7 >> 1);
    }
    sub_14521e2d0(a1); return;
}
