#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af4db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/game/text/text_144d43f50.h"

void *sub_145af4db0(struct s_145af4db0_0 *a1)
{
    struct class_14674a830 *v1, *v4;
    uint64_t v2;
    struct class_14663bde0 *v3;
    uint32_t local_14;

    v1 = (struct class_14674a830 *)a1->f0x40_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = a1->f0x48_64;
    if (v2 == 0) {
        sub_144d45f80(a1);
        v2 = a1->f0x48_64;
        if (v2 == 0) {
            return NULL;
        }
    }
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_14 = 2;
    v1 = (struct class_14674a830 *)v3->vt->vf14__purecall(v3, v2, 104, &local_14);
    ((struct class_14674a830 *)(v1))->ctor(((void *)(a1->f0x48_64)));
    v4 = (struct class_14674a830 *)a1->f0x40_64;
    if (v4 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v4)));
    }
    a1->f0x40_64 = (uint64_t)v1;
    return (void *)v1;
}
