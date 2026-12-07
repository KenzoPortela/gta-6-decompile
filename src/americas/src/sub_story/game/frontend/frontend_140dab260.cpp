#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab260.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

struct class_146685a80 *class_146685a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146685a80::dtor()
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    this->vt = ((struct class_146685a80_vtbl *)((void *)&g_146685a80));
    v1 = this->f0x430_64;
    if (v1 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v1);
        this->f0x430_64 = 0;
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1104)));
    v2 = (void *)this->f0x448_64;
    v3 = this->f0x444_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
        v2 = (void *)this->f0x448_64;
    }
    this->f0x444_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x440_32 = 0;
    this->f0x448_64 = 0;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->dtor(); return;
}
