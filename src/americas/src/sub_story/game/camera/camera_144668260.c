#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144668260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/scene/scene_142109670.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_144a50340.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t sub_144668260(struct class_14665cbc0 *a1, struct s_144668260_1 *a2)
{
    struct s_144668260_32 *v1, *v6;
    uint128_t v2;
    uint32_t v3, v8;
    struct s_144668260_33 *v4;
    struct s_141c98200_0 *v5;
    uint64_t v7;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_140482910(a1->f0x10_64, 1) != 0) {
        return 2;
    }
    a1->f0x258_32 = 0;
    a1->f0x260_32 = 1;
    if ((uint8_t)sub_1417dee00(a1->f0x10_64, a1->f0x130_64) != 0) {
        sub_1417e0370(a1);
    }
    v1 = (struct s_144668260_32 *)a1->f0x170_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 1) {
        v2 = 0x3e000000;
    } else {
        local_5c = 0x3e000000;
        if ((uint8_t)sub_144a50340(v1, &local_5c) != 0) {
            v2 = local_5c;
        } else {
            v2 = 0x3e000000;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_144668260_33 *)sub_1450f21c0(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144ead4e0(v4->f0x8_64, v4->f0x28_64) != 0) {
            sub_142d8ffd0(v4, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
            goto L_1446683b8;
        }
    }
    v5 = (struct s_141c98200_0 *)sub_144f124c0(*(uint64_u *)(sub_144f12500(v3) + 48), 0);
    local_48 = 0;
    local_58 = 0;
    sub_141c98200(v5, v2, 0.75f, &local_58, &local_48);
    sub_1452ae3f0(a2->f0x9c_32);
L_1446683b8:
    sub_1417dffc0(a2, (void *)a1 + 478, (void *)a1 + 480);
    sub_142109670(a1, a2);
    sub_14020d670(a1, a1->f0x170_64, 0);
    if (a1->f0x170_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v6 = (struct s_144668260_32 *)a1->f0x170_64;
        if (v6 != NULL) {
            sub_1452dfd90(v6, (void *)a1 + 368);
        }
        a1->f0x170_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v7 = a1->f0x130_64;
    if ((v7 >> 22) & 1) {
        a1->f0x130_64 = v7 & 0xffffffffffbfffff;
        v8 = 0;
    } else {
        v8 = 0;
    }
    return v8;
}
