#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586dba0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa6b0.h"

uint64_t class_1461b07e0::vf8(struct class_1463178b0 *a2)
{
    return sub_14586dbb0(((struct class_1461b0660 *)(this)), a2);
}

uint64_t sub_14586dbb0(struct class_1461b0660 *a1, struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    v1 = local_24;
    if (v1 == local_28) {
        if (a2->f0x28_8 != 1) {
            v2 = ((struct class_1461b0660 *)(a1))->vf12();
        } else {
            v2 = ((struct class_1461b0660 *)(a1))->vf11();
        }
    } else {
        v2 = v1;
    }
    return v2;
}
