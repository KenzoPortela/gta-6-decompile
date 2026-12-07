#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517d70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_141517cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"

struct class_1461ad750 *class_1461ad750::ctor(uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    struct s_141517d70_32 *v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = (struct s_141517d70_32 *)a6;
    v3 = a7;
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad750_vtbl *)((void *)&g_1461ad750));
    this->f0x10_64 = a3;
    this->f0x18_32 = a4;
    this->f0x1c_32 = 0;
    this->f0x20_64 = *(uint64_u *)v1;
    if (v2 == NULL) {
        sub_140438820(((char *)((void *)this)) + 40);
    } else {
        this->f0x28_64 = v2->f0x0_64;
        this->f0x30_64 = v2->f0x8_64;
    }
    this->f0x38_8 = v3;
    return this;
}
