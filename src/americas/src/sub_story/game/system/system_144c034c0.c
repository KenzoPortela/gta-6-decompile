#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c034c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

void sub_144c034c0(struct s_140b436b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140b436b0(a1, 4);
    if (a2 > 4 || (uint8_t)v1 == 0) {
        return;
    }
    sub_144c03500(a1, a2); return;
}

void sub_144c03500(struct s_144c03500_0 *a1, uint32_t a2)
{
    struct s_144c03500_32 *v1;
    uint32_t v2;
    struct s_144c03500_33 *v3;
    struct s_144c03500_34 *v4;
    uint16_t v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144c03500_32 *)sub_141b61240(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0xb08_32 = (v1->f0xb08_32 & 0xfffffff8) | (a2 & 7);
    if (a2 == 4) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) == 0 && (a1->f0xe8_32 & 0x380000) == 0x180000) {
            v3 = (struct s_144c03500_33 *)sub_144ef6280(v2);
            if (v3 != NULL) {
                v3->f0x14_8 = v3->f0x14_8 | 0x20;
            }
        }
    }
    v4 = (struct s_144c03500_34 *)sub_144efd450(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v1->f0x10_32;
    if ((((uint8_t)v5 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v5 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
        v4->f0x150_8 = v4->f0x150_8 | 0x40;
    }
    return;
}
