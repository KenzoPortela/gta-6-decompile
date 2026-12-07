#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cbc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"

void class_1465c79a0::vf4()
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_140560450)), 0, &local_18)));
    sub_1410c0d70(((void *)(this->f0x10_64)), &local_20, 0);
    sub_1458cbca0(this); return;
}

void sub_1458cbca0(struct class_1465c79a0 *a1)
{
    struct s_1458cbca0_32 *v1;
    struct s_1458cbca0_33 *v2;
    struct s_140019720_1 *v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_1458cbca0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1458cbca0_33 *)v1->f0x10_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 3) {
            v3 = (struct s_140019720_1 *)sub_144e58980(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_14523f890(v1);
                v5 = ((char *)((void *)a1)) + 48;
                sub_140e9d580(((struct s_14093d2e0_0 *)(v5)), v2, ((void *)(v4)), *(uint32_u *)(a1->f0x8_64 + 16));
                sub_140f2f4f0(((struct s_14093d2e0_0 *)(v5)), 1);
                a1->f0xd4_8 = a1->f0xd4_8 | 4;
                sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 112)), v3); return;
            }
        }
    }
    return;
}
