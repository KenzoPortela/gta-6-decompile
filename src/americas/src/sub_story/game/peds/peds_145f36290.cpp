#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36290.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145926d60.h"

void class_146716c30::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_145f36290_32 *v1;
    void *v2;
    uint32_t local_2c;
    uint64_t local_28;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_145f36290_32 *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x78_32 == 0x2ba049d6) {
        sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_2c);
        sub_1402499a0(a2, &local_28, local_2c, 1, 0);
        v2 = (void *)local_28;
        if (v2 != NULL) {
            VCALL(v2, 6)(v2);
        }
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 1) {
        this->sub_145926d70(a2); return;
    }
    return;
}
