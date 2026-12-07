#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

void sub_140a9d5a0(void *a1, struct s_140a9d5a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140350210_0 *v3;
    struct s_140a9d5a0_32 *v4;
    struct s_144e43940_1 *v5;
    struct s_145026220_0 *v6;
    struct s_144e25a70_0 *v7;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_140350210_0 *)sub_1407ba630(local_68);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140a9d5a0_32 *)sub_140a9d6a0(v3);
    if (sub_1450bb780(v4->f0x9c_32) == 0) {
        return;
    }
    local_78 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_78, &local_88);
    v5 = (struct s_144e43940_1 *)v4->f0x38_64;
    sub_144e43940(&local_90, v5);
    if (a3 == -1) {
        sub_1400e21d0(a1, local_90, &local_88);
        return;
    }
    v6 = (struct s_145026220_0 *)VCALL(v4, 21)(v4, v5);
    if (v6 != NULL) {
        sub_145026220(v6, a3, local_68);
        local_88 = *(uint128_t *)&local_68[48];
    }
    v7 = (struct s_144e25a70_0 *)sub_144e258f0(v4);
    if (v7 != NULL) {
        sub_14540c4c0(v7, &local_90, a3);
    }
    sub_1400e21d0(a1, local_90, &local_88);
    return;
}
