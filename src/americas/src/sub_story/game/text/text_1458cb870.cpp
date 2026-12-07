#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cb870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"

uint64_t class_146197250::vf31(uint8_t a2)
{
    struct s_1458cb870_32 *v1;

    v1 = (struct s_1458cb870_32 *)this->vf23();
    if (v1 != NULL && this->f0x4a_8 == 2) {
        v1 = (struct s_1458cb870_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 5744) = a2;
            if (a2 == 0) {
                *(uint32_u *)(((char *)((void *)v1)) + 5748) = 0;
            }
        }
    }
    return (uint64_t)v1;
}
