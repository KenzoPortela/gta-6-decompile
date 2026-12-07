#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb760.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5d0.h"
#include "americas/src/sub_story/game/task/ai_144f014b0.h"

int8_t sub_1432eb760(struct s_1432eb760_0 *a1, uint32_t a2)
{
    struct s_1432eb760_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_14;

    v1 = (struct s_1432eb760_32 *)sub_144f014b0(a1->f0x20_64);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        sub_1432eb5d0(a1->f0x20_64, &local_14);
        return local_14 == a2;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    v5 = 0;
    while (*(uint32_u *)(v3 + v5 + 8) != a2) {
        v5 = v5 + 12;
        if (v4 == v5) {
            sub_1432eb5d0(a1->f0x20_64, &local_14);
            return local_14 == a2;
        }
    }
    return 1;
}
