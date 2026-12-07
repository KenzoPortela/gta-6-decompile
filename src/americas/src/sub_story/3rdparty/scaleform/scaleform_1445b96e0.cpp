#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b96e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"

void sub_1445b96e0(struct s_1445b96e0_0 *a1, void *a2)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_146639810 *v3, *v4;
    uint64_t v5;

    v1 = ((char *)((void *)a1)) + 488;
    for (;;) {
        if ((uint8_t)sub_14544b360(a1) == 0) break;
        if (a1->f0x3f0_64 < 112) {
            v2 = (struct class_14663bde0 *)a1->f0x1e0_64;
            if (v2 == NULL) {
                v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v3 = (struct class_146639810 *)v2->vt->vf9__purecall(v2, 112, 8, 0);
        } else {
            v3 = (struct class_146639810 *)a1->f0x3e8_64;
            v4 = (struct class_146639810 *)((((uint64_t)v3 + 111) & 0xfffffffffffffff8) + 8);
            a1->f0x3e8_64 = (uint64_t)v4;
            v5 = (uint64_t)v4 - (uint64_t)v1;
            a1->f0x3f0_64 = v5 < 513 ? 512 - v5 : 0;
        }
        if (v3 != NULL) {
            ((struct class_146639810 *)(v3))->ctor(a1, ((void *)(*(uint64_u *)a2)));
        }
        sub_140a079f0(a1, v3, 1);
    }
    a1->f0x9_8 = a1->f0x9_8 + 1;
    return;
}
