#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140746df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140746ec0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t class_146610e50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140746df0_32 *v1;
    uint8_t v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (struct s_140746df0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = (uint64_t)v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = sub_140746e40(((struct s_140746e40_0 *)(((char *)(v3)) + 8144)));
            v5 = v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

int32_t sub_140746e40(struct s_140746e40_0 *a1)
{
    uint32_t v1;
    struct s_140746e40_33 *v2;
    struct s_140746e40_34 *v3;
    struct s_140746e40_35 *v4;
    uint32_t local_14;

    sub_140746ec0(*(uint32_u *)(a1->f0x0_64 + 156), &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140746e40_33 *)a1->f0x158_64;
    if (v2 != NULL) {
        v3 = (struct s_140746e40_34 *)sub_140424830(((void *)(v2->f0x50_64)), v1);
        if (v3 != NULL) {
            v4 = (struct s_140746e40_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v4 != NULL) {
                return sub_1450bd860(((void *)(v3->f0x70_64)), v3->f0xf7_8, v4->f0x14_32);
            }
        }
    }
    return 0;
}
