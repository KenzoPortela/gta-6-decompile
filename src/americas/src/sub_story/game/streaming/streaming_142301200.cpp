#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142301200.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_14176afc0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9080 *class_1461a9080::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1461a9080::dtor()
{
    struct s_1422f2510_0 *v1;
    struct s_1422f2510_0 *v2;

    this->vt = ((struct class_1461a9080_vtbl *)((void *)&g_1461a9080));
    v1 = (struct s_1422f2510_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1422f2510(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = (struct s_1422f2510_0 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_1422f2510(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56); return;
}
