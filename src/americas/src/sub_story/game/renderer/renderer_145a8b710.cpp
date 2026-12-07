#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/text/text_14582a0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b770.h"

struct class_1465e27c0 *sub_145a8b710(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e27c0 *v1;

    v1 = (struct class_1465e27c0 *)sub_1407f2880(48);
    if (v1 != NULL) {
        ((struct class_1465e27c0 *)(v1))->ctor(a2);
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e27c0 *class_1465e27c0::ctor(uint32_t a2)
{
    ((struct class_1465e24a0 *)((struct class_1465e24a0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e27c0_vtbl *)((void *)&g_1465e27c0));
    return this;
}
