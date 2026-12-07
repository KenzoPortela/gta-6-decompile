#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c80be0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_14487ac00.h"
#include "americas/src/sub_story/game/physics/physics_144c80ab0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_1459fe720.h"

uint64_t class_146701680::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_144c80be0_32 *v3;
    struct s_144c80be0_33 *v4;
    uint32_t v5;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28);
    if ((uint8_t)v2 != 0) {
        v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
        v3 = (struct s_144c80be0_32 *)local_20;
        if (v3 != NULL) {
            v4 = (struct s_144c80be0_33 *)v3->f0x8_64;
            v5 = (uint32_t)(uint8_t)sub_14487ac00(v4->f0x74_32, ((void *)(v4->f0x78_64))) << 3;
            if (v5 == a3) {
                return sub_1459fe720(((struct class_1466899e0 *)(v3)));
            }
            v2 = v5;
        }
    }
    return v2;
}
