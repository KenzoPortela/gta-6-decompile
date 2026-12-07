#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d55890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_1407ecf10.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/renderer/renderer_143d55b20.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_143d55890(struct s_143d55890_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v8, v16, v17;
    struct s_143d55890_33 *v3;
    v256_t v6, v7, v14, v15;
    uint8_t v9, v10, v11, v12, v13;
    uint32_t local_20c;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[96];
    uint8_t local_148[140];
    uint8_t local_b8[88];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144fe33d0(v2) == 0) {
        *(uint8_t *)(sub_1407ecf10(v2) + 3) = 1;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    memcpy(local_148, (void *)a1 + 1536, 140);
    sub_14084c630(local_b8, (void *)a1 + 1680);
    *(uint64_u *)&local_b8[80] = a1->f0x6e0_64;
    v6 = *(v256_u *)local_148;
    v7 = *(v256_u *)&local_148[32];
    v8 = *(uint32_u *)&local_148[116];
    v9 = *(uint8_t *)&local_148[121];
    v10 = *(uint8_t *)&local_148[120];
    v11 = *(uint8_t *)&local_148[122];
    v12 = *(uint8_t *)&local_148[125];
    v13 = *(uint8_t *)&local_148[132];
    local_20c = *(uint32_u *)&local_148[136];
    *(v256_u *)local_1e8 = v7;
    *(v256_u *)local_208 = v6;
    sub_1452858a0(local_b8);
    v14 = *(v256_u *)local_208;
    v15 = *(v256_u *)local_1e8;
    v16 = local_20c;
    *(uint32_u *)local_1a8 = v5;
    *(ptr_u *)local_1c8 = local_1a8;
    *(ptr_u *)&local_1c8[8] = (void *)sub_143d55b20;
    *(ptr_u *)&local_1c8[16] = (void *)sub_142bf00a0;
    *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
    *(v256_u *)&local_1a8[16] = v14;
    *(v256_u *)&local_1a8[48] = v15;
    *(uint32_u *)&local_1a8[80] = v8;
    *(uint8_t *)&local_1a8[84] = v9;
    *(uint8_t *)&local_1a8[85] = v10;
    *(uint8_t *)&local_1a8[86] = v11;
    *(uint8_t *)&local_1a8[87] = v12;
    *(uint8_t *)&local_1a8[88] = v13;
    *(uint32_u *)&local_1a8[92] = v16;
    sub_1402e5b80(6, local_1c8);
    v17 = a1->f0x6f0_32;
    a1->f0x6f4_32 = (a1->f0x6f4_32 & 0xfffffff9) | 4;
    if (v17 == 1) {
        a1->f0x6f0_32 = ((uint64_t)((uint8_t)sub_140f26c50(a1->f0x8_64) ^ 1) << 1) + 2;
    } else {
        if (v17 == 2) {
            if ((uint8_t)sub_140180a00(a1->f0x8_64) != 0) {
                a1->f0x6f0_32 = 4;
                return;
            }
        } else {
            if (v17 != 4) {
                return;
            }
            sub_141a57520(a1, 1);
        }
        sub_141a57520(a1, 1);
    }
    return;
}
