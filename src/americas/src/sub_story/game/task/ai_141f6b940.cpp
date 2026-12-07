#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6b940.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2fd0.h"

struct class_1461ac550 *class_1461ac550::ctor(uint64_t a2, void *a3, struct s_1415b2ff0_40 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141f6b940_3 *v2;
    uint64_t v3;

    v1 = a5;
    ((struct class_146635500 *)((struct class_146635500 *)this))->ctor(a2, ((uint64_t)(a3)), 0x40000);
    this->vt = ((struct class_1461ac550_vtbl *)((void *)&g_1461ac550));
    this->f0x18_64 = (uint64_t)&g_1461ac7f0;
    a4->f0x18_64 = a4->f0x18_64 + 1;
    v2 = (struct s_141f6b940_3 *)this->f0x48_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_64;
        v2->f0x18_64 = v3 - 1;
        if (v3 == 1) {
            sub_1402bd1e0(((struct s_14025e3c0_34 *)(v2)));
        }
    }
    this->f0x48_64 = (uint64_t)a4;
    this->f0x2c_32 = v1;
    return this;
}
