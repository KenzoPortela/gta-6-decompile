#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65830.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"

int8_t sub_141f65830(struct s_141f65830_0 *a1, struct s_141f65830_1 *a2)
{
    struct s_141f65830_32 *v1;
    uint64_t v2, v3, v6;
    void *v4;
    int8_t v5;
    uint32_t v7;

    v1 = (struct s_141f65830_32 *)a1->f0x0_64;
    v2 = a1->f0x8_8;
    v3 = v1->f0x18_64 + v2 * 20;
    if ((*(uint8_t *)(v3 + 4) & 4) != 0) {
        v4 = (void *)a2->f0x80_64;
        VCALL(v4, 12)(v4, v2, a2);
    }
    v5 = *(uint8_t *)(v3 + 16);
    if (v5 >= 0) {
        v6 = v1->f0x28_64 + ((int64_t)v5 << 4);
        v7 = atomic_add32(v6, 0xffffffff);
        if (v7 == 0x80000001) {
            SetEvent(*(uint64_u *)(v6 + 8));
        }
    }
    return 1;
}
