#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14438e8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_145078170.h"
#include "americas/src/sub_story/game/audio/audio_145f0a370.h"

struct class_1465ea340 *sub_14438e8c0(void *a1, uint32_t a2, uint64_t a3)
{
    struct class_1465ea340 *v1;

    v1 = (struct class_1465ea340 *)sub_145f0a370();
    ((struct class_1465e71e0 *)((struct class_1465e71e0 *)v1))->ctor(a2, a3);
    v1->vt = ((struct class_1465ea340_vtbl *)((void *)&g_1465ea340));
    sub_145078170(a1, 6, ((struct class_1465e9810 *)(v1)));
    return v1;
}
