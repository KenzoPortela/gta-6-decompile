#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e930.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/camera/camera_14526e5d0.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"

int32_t sub_14297e930(struct s_14297e930_0 *a1)
{
    struct s_14526e5f0_0 *v1, *v2, *v3;

    v1 = (struct s_14526e5f0_0 *)sub_1452a3bb0(a1, a1->f0x18c4_32);
    if (v1 == NULL) {
        v2 = (struct s_14526e5f0_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v3 = (struct s_14526e5f0_0 *)sub_14526e5f0(v1);
        v2 = v1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}
