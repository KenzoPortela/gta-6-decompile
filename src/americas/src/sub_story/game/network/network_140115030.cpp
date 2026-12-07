#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_146209ce0::vf3()
{
    uint8_t v1;
    uint32_t v2, v7;
    struct s_140115030_32 *v3;
    uint16_t v4;
    void *v5;
    struct s_140115030_33 *v6;
    struct s_140115030_35 *v8;

    v1 = this->f0xe8_8;
    if ((v1 & 4) != 0) {
        v2 = 465;
    } else if ((v1 & 0x20) != 0) {
        v2 = 462;
    } else if ((v1 & 0x10) != 0) {
        v2 = 460;
    } else if ((this->f0x180_8 & 4) != 0) {
        v2 = 428;
    } else {
        v3 = (struct s_140115030_32 *)sub_1452f7180(this->f0xcc_32);
        if (v3 == NULL) {
            return 426;
        }
        v4 = v3->f0x118_16;
        v5 = (void *)v3->f0x110_64;
        if (v4 != 0) {
            v6 = ((struct s_140115030_33 *)(*(ptr_u *)v5));
            if (v6 != NULL && (*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) == 2) {
                return 432;
            }
        }
        v7 = (uint32_t)sub_140540ca0(v5, v4, this->f0xc8_32);
        if (v7 < v4) {
            v8 = ((struct s_140115030_35 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v7 << 3))));
            if (v8 != NULL && *(uint32_u *)(v8->f0x10_64 + 28) == 15) {
                return 430;
            }
        }
        v2 = 426;
    }
    return v2;
}
