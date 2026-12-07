#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413d8870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_145515490.h"

int8_t sub_1413d8870(struct s_1413d8870_0 *a1, struct s_1413d8870_1 *a2)
{
    uint64_t rbp;
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 48);
    if (v2 == 3) {
        v3 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_144db7b20(v3) == 0) {
            rbp = 0;
        } else {
            v4 = sub_144ef6280(v3);
            if (v4 == 0) {
                rbp = v3;
            } else {
                rbp = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                if ((*(uint8_t *)(v4 + 40) & 1) != 0 || (*(uint8_t *)(v4 + 180) & 1) != 0) {
                    return (v2 == 3) & (uint8_t)rbp;
                }
            }
            a1->f0x1c8_32 = 0;
            sub_145515490(a1, v1);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((int32_t)a1->f0x1c8_32 >= 1) {
                sub_1411c7bc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1208), a2);
            }
        }
    }
    return (v2 == 3) & (uint8_t)rbp;
}
