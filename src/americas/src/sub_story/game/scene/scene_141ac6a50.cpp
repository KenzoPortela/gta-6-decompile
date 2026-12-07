#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141ac6a50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/scene/scene_145b4e490.h"

void *class_1466263c0::vf28(void *a2)
{
    struct s_141ac6a50_32 *v1;

    sub_144ddb0d0(a2);
    v1 = (struct s_141ac6a50_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_141ac6aa0(((struct class_146627e80 *)(this->f0x10_64)), ((struct s_140ffdf90_16 *)(v1))) == 1) {
            sub_144ddb0e0(a2, *(uint16_u *)(this->f0x4b8_64 + 80));
        }
    }
    return a2;
}

int32_t sub_141ac6aa0(struct s_141ac6aa0_0 *a1, struct s_141ac6aa0_1 *a2)
{
    struct s_141ac6aa0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint16_t v4;
    uint16_t local_2c;
    uint16_t local_2a;

    v1 = (struct s_141ac6aa0_32 *)sub_1451d3c50(a1->f0x5f4_16);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        if (v1->f0x461_8 == 0) {
            sub_140c40d20(&local_2a, ((char *)((void *)v1)) + 1096);
            v2 = (uint32_t)sub_140c40e40(((struct class_146627d10 *)(a2)), &local_2a);
            v3 = local_2a;
        } else {
            sub_144ddb0d0(&local_2c);
            sub_140c40cf0(&local_2c);
            v4 = local_2c;
            if ((uint8_t)sub_144ddb170(v4) == 0) {
                v2 = 0;
            } else {
                sub_140c40d90(v1->f0x45e_16, v4, a2->f0x5e8_64);
                v2 = (uint32_t)sub_140c40e40(((struct class_146627d10 *)(a2)), &local_2c);
                if (a1->f0x63_8 == 1 && a1->f0x5c1_8 == 1) {
                    sub_145b4e5b0(a1, ((struct class_146627d10 *)(a2)));
                }
            }
            v3 = local_2c;
        }
        sub_144ddb0c0(v3);
    }
    return v2;
}
