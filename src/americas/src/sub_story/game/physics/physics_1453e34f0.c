#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e34f0.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"

void sub_1453e34f0(struct s_1453e34f0_0 *a1)
{
    struct class_1465261c0 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x18_64 != 0) {
        v2 = *(uint32_u *)(a1->f0x8_64 + 0x1da6dc);
        v3 = (v2 << 4) + (v2 << 5);
        v4 = 0;
        do {
            v5 = v1->f0x20_64 + (uint64_t)(uint16_t)(v3 + v4) * 1696;
            v6 = (void *)(v5 + 1664);
            *(uint64_u *)v6 = *(uint64_u *)v6 & 0xfffffffefffffffe;
            *(uint8_t *)((int64_t)*(int32_u *)(a1->f0x8_64 + 0x1da6dc) * 56 + v5 + 1344) = 0;
            v4 = v4 + 1;
        } while (v4 != 48);
    }
    return;
}
