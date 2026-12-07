#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14275fe90.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_14275fe90(struct s_14275fe90_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1->f0x3c_32 != 0) {
        v1 = 0;
        do {
            sub_1423d1490(sub_144da24a0(&g_14a024230, *(uint32_u *)(a1->f0x40_64 + (v1 << 2))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x3c_32);
    }
    a1->f0x3c_32 = 0;
    v2 = (void *)a1 + 72;
    v3 = (void *)a1->f0x40_64;
    if (((v3 == NULL) | (v2 == v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x40_64 = (uint64_t)v2;
    a1->f0x38_32 = 12;
    a1->f0x78_8 = a1->f0x78_8 & 0xfe;
    return;
}
