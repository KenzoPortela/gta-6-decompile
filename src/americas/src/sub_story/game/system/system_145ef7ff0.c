#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ef7ff0.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/vfx/vfx_143b16e60.h"

void sub_145ef7ff0(struct s_145ef7ff0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xe0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 240;
    v3 = (uint64_t)v1 + 1;
    for (;;) {
        v4 = (void *)(a1->f0xd8_64 + v2);
        if (*(uint32_u *)(v4 - 16) == 2) {
            sub_143b18be0((void *)a1 + 216, v4 - 240, v4);
        }
        v3 = v3 - 1;
        v2 = v2 - 240;
        if (v3 < 2) break;
    }
    return;
}
