#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143603b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/scene/scene_140527b60.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/game/streaming/streaming_143603b00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1464786e0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    uint32_t v1;
    struct s_140a61e70_1 *v2;
    struct s_143603b10_32 *v3;
    struct s_143603b10_34 *v4;
    struct s_143603b10_35 *v5;
    void *v6;

    *(uint32_u *)a2 = 0xe4df46d5;
    v1 = (uint32_t)this->f0x8_8 ^ 1;
    v2 = (struct s_140a61e70_1 *)sub_144e6ea00(a3, v1);
    if (v2 == NULL) {
        v3 = (struct s_143603b10_32 *)sub_144e6ea20(a3, v1);
        if (v3 == NULL || v3->f0x30_8 != 2) {
            v4 = (struct s_143603b10_34 *)sub_144e6ea20(a3, v1);
            if (v4 == NULL || v4->f0x30_8 != 4) {
                return a2;
            }
            v5 = (struct s_143603b10_35 *)sub_1401b01d0(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x10_64;
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 43))(v6)   != 0) {
                        *(uint32_u *)a2 = 0x604b1507;
                    }
                }
            }
        } else {
            sub_143603bf0(a2, (uint32_t)*(uint8_t *)(v3->f0x20_64 + 986) & 0x1f);
        }
    } else {
        *(uint32_u *)a2 = (uint32_t)sub_140527b60(v2);
    }
    return a2;
}

int8_t class_1464786e0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x3e138296);
}

void *class_1464786e0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3e138296;
    return a2;
}

void sub_143603bf0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 29) {
        v1 = 0xe4df46d5;
    } else {
        v1 = *(uint32_u *)(g_14647a790 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
