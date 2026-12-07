#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304c100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_143c93080.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void class_146624270::vf132()
{
    struct s_14304c100_32 *v1;
    uint32_t v2, v4;
    struct s_140e23c50_0 *v3;
    uint8_t local_28[16];

    v1 = (struct s_14304c100_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = this->f0x128_32;
        if ((uint8_t)sub_143c93080(v2, v1) != 0) {
            v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v3 != NULL) {
                v4 = this->f0x140_8;
                *(uint64_u *)&local_28[8] = 2;
                *(uint64_u *)local_28 = 0x3f000000bf800000;
                sub_140e232d0(v3, v2, v4 + 3, 0.0, 0, 0, ((uint64_t)(local_28)));
            }
        }
    }
    return;
}
