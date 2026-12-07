#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211d2a0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448427f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

void class_146681c30::vf21(struct s_1448427f0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;

    if (this->f0x268_8 != 0) {
        return;
    }
    if ((uint32_t)sub_144e66270(this->f0x1f4_32) == 0) {
        v1 = *(uint32_u *)&g_14ab4344c;
        v2 = ((char *)((void *)this)) + 568;
        sub_145213ee0(((struct s_140196350_32 *)(v2)), ((struct s_140196350_32 *)(local_58)));
        if (*(uint32_u *)local_58 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_58 = v1 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_48)));
            v3 = local_48;
            sub_145213ee0(((struct s_140196350_32 *)(v2)), ((struct s_140196350_32 *)(&local_50)));
            if (v3 != local_50) {
                ((struct class_146681970 *)((struct class_146681970 *)this))->vf21(a2, a3, a4, a5, a6); return;
            }
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x178_64 + 272)) == 0) {
            return;
        }
    }
    ((struct class_146681970 *)((struct class_146681970 *)this))->vf21(a2, a3, a4, a5, a6); return;
}
