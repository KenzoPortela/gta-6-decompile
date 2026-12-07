#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bc5900.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14640da50::vf29(uint64_t a2)
{
    struct s_140bc5900_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140bc5900_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x441_8 = this->f0x278_8;
        sub_140bc5950(((struct s_140bc5950_0 *)(((char *)((void *)v1)) + 560)), (a2 & 0xffffffffffffff00) | this->f0x290_8);
    }
    sub_144ecf9b0();
    return 0;
}
