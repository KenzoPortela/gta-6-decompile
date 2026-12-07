#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d26d90.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/text/text_144d26090.h"

uint64_t sub_144d26d90(uint64_t a1, struct s_144d26d90_1 *a2, struct s_144d26d90_2 *a3, uint64_t a4)
{
    struct s_144d26d90_32 *v1;
    struct s_144d26d90_34 *v2;
    struct s_144d26d90_35 *v3;
    struct s_144d26d90_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d26d90_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d26090(v1->f0x248_32, v1->f0x258_64, &local_10);
    v3 = (struct s_144d26d90_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d26d90_35 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d26d90_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}
