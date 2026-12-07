#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421354f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_14019bd10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int32_t class_1466b34f0::vf28()
{
    struct s_1421354f0_32 *v1;
    uint32_t v2;
    struct s_1421354f0_33 *v3;
    uint8_t v4;
    uint128_t v5, v6;
    uint8_t local_30[14];

    v1 = (struct s_1421354f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1421354f0_33 *)sub_144fe39f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_14019bd10(((struct class_146628a10 *)(v3->f0x80_64)), 0xffffffff) != 0) {
            return 0;
        }
    }
    v4 = v1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v4, v2, local_30) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_30 << 4));
    }
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1.0f) {
        *(uint32_u *)&local_30[8] = 0;
        *(uint16_u *)&local_30[12] = 0;
        *(uint64_u *)local_30 = 0xffffffff40f00000;
        *(uint8_t *)&local_30[8] = 1;
        if ((this->f0x268_8 & 0x18) != 0) {
            *(uint8_t *)&local_30[12] = 1;
            *(uint8_t *)&local_30[9] = 1;
        }
        sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), v1, ((struct s_1410483d0_2 *)(local_30)));
    }
    return 0;
}
