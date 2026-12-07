#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be5c70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181afe0.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/network/network_141fbc210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_144be5c70(struct s_144be5c70_0 *a1, uint32_t a2)
{
    struct s_142857d20_0 *v1;
    uint32_t v2, v4;
    struct s_144be5c70_32 *v3;
    struct s_144be5c70_33 *v5;
    uint64_t v6, v7;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint32_t local_6c;
    uint8_t local_68[16];
    uint32_t local_58;

    *(uint128_t *)local_88 = 0;
    v1 = (struct s_142857d20_0 *)sub_141110fb0(a2);
    if (v1 != NULL) {
        sub_140bea090(v1, &local_58);
        v2 = local_58;
        if (v2 != 0) {
            v3 = (struct s_144be5c70_32 *)sub_144f61f30(v2);
            if (v3 != NULL && v3->f0x344_8 != 7) {
                sub_140445690(v1, ((struct s_140007b80_0 *)(local_88)));
                goto L_b9;
            }
        }
        sub_144f61e80(&local_8c);
        v4 = local_8c;
        if (v4 != 0) {
            v5 = (struct s_144be5c70_33 *)sub_144f61f30(v4);
            if (v5 != NULL && v5->f0x344_8 != 7) {
                ((struct class_14630a000 *)((struct class_14630a000 *)&local_58))->ctor(v1);
                sub_141b258e0(sub_140a54d90(), ((struct s_140007b80_0 *)(local_68)), ((struct class_146309480 *)(&local_58)));
                sub_14512af20(((struct s_140007b80_0 *)(local_88)), ((struct s_1404372d0_0 *)(local_68)));
                local_6c = local_8c;
                sub_142857d20(v1, &local_6c, 254, 0);
            }
        }
    }
L_b9:
    v6 = *(uint64_u *)local_88;
    v7 = *(uint64_u *)&local_88[8];
    a1->f0x0_32 = v6;
    a1->f0x4_32 = (uint32_t)(v6 >> 32);
    a1->f0x8_32 = v7;
    a1->f0xc_32 = (uint32_t)(v7 >> 32);
    return;
}
