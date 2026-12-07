#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458bf030.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6250.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"

void sub_1458bf030(struct class_14652df90 *a1, struct s_141bd6250_1 *a2, void *a3)
{
    uint32_t v1;
    struct class_14652f1d8 *v2;
    void *v3;
    uint32_t local_1c;

    if (a3 == NULL) {
        local_1c = 0x3d6addac;
        v1 = 0x3d6addac;
    } else {
        VCALL(a3, 2)(a3, &local_1c);
        v1 = local_1c;
    }
    v2 = *(ptr_u *)&g_149298170;
    v3 = (void *)sub_14168ba60(v2->f0x10_64, v2->f0x18_16, v1);
    sub_141bd6250(a1->f0x6120_64, a2, v1, v3);
    return;
}
