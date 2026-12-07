#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c82290.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"

int32_t sub_141c82290(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_141c82290_32 *v2;
    uint32_t v3;

    v1 = a1 + 8;
    sub_140004b40(v1);
    v2 = *(ptr_u *)sub_1459631d0(a1 + 320, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1441c6bc0(v2->f0x80_32, v2->f0x88_64, a3);
    }
    sub_144d9dab0(v1);
    return v3;
}
