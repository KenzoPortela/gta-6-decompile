#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff40f0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"

struct s_1400044d0_16 *class_1463c1270::vf136(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (((v1 == NULL) | (this->f0x68_32 == 0)) == 0) {
        VCALL(v1, 136)(v1, a2, a3);
    } else {
        sub_14101ceb0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    }
    return a2;
}
