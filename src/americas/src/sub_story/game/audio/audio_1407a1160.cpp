#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a1160.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_1463c5260::vf19(uint128_t a2)
{
    uint32_t v1;
    struct s_1407a1160_33 *v2;

    if (this->f0x280_64 != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v1 = *(uint32_u *)(this->f0x10_64 + 156);
        v2 = (struct s_1407a1160_33 *)sub_144e371c0(v1);
        if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
            sub_1407a11e0(((struct s_14067ec80_0 *)(this)), a2, ((struct s_1407a11e0_2 *)(((char *)(sub_144d9f7c0(v1))) + 8144)));
        }
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}
