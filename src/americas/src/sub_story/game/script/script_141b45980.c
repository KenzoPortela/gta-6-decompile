#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_1442c0d70.h"
#include "americas/src/sub_story/game/peds/peds_1442c0d80.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

uint64_t class_1465d7c50__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    return sub_141b459a0(sub_144e6ea00(a2, 0));
}

uint64_t sub_141b459a0(struct s_141b459a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_141b459a0_32 *v3;
    void *v4;
    struct s_141b459a0_33 *v5;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_50[48];

    v1 = a1->f0x9c_32;
    v2 = sub_144ecebe0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_141b459a0_32 *)sub_1409e6030(v1);
    v2 = sub_1442c0d70(v3->f0xba0_64, v3->f0xba8_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    local_8c = 0;
    v4 = (void *)v3 + 2944;
    v5 = (struct s_141b459a0_33 *)sub_144dd1230(v1);
    if (v5 != NULL) {
        *(uint128_t *)local_88 = *(uint128_t *)v4;
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
        v6 = v5->f0x8_64;
        *(ptr_u *)local_50 = &local_8c;
        *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_88[24] = v6 & 0xfffffffffffffff0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_50[40] = 0;
        v2 = sub_1453325c0((void *)v5 + 16, local_88, local_50);
        if ((uint32_t)v2 != 0) {
            if (!(v3->f0xb88_f32 > as_f32(local_8c) + -0.3f)) {
                return v2;
            }
        }
    }
    v3->f0xba0_64 = 0;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v3->f0xba8_8 = v3->f0xba8_8 & 0xfe;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)local_88 = local_50;
    *(ptr_u *)&local_88[8] = (void *)sub_1442c0d80;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v2 = sub_1402e5b80(4, local_88);
    return v2;
}
