#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c18a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f5b00.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_141c18a30(struct s_141c18a30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7, v10, v11, v14, v17;
    struct s_141c18a30_32 *v4;
    struct s_141c18a30_33 *v5;
    struct s_141c18a30_34 *v6;
    uint32_t v8;
    void *v9;
    struct s_141c18a30_35 *v12;
    struct s_141c18a30_36 *v13;
    uint16_t v15;
    int16_t v16;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a2;
    v2 = v1 * 80;
    v3 = a1->f0xf8_64 + v2 + 68;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    if (a1->f0xe4_32 <= a2) {
        return;
    }
    v4 = *(ptr_u *)(a1->f0xe8_64 + (v1 << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141c18a30_33 *)a1->f0x100_64;
    v6 = (struct s_141c18a30_34 *)sub_145162130(v5->f0x9c_32);
    v7 = sub_14509f520(v4->f0xf0_32);
    if (v6 != NULL) {
        if ((uint8_t)v7 == 0) {
            v8 = v6->f0x2c_32;
            if (v8 != 0) {
                v9 = (void *)v6->f0x30_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v9 + v11);
                    v13 = (struct s_141c18a30_36 *)v12->f0xe0_64;
                    if (v13 == NULL) goto continue_b8;
                    if (v13->f0xa0_32 != v4->f0xa0_32) goto continue_b8;
                    if ((uint8_t)sub_14509fb10(v12) == 0) {
                        v14 = a1->f0xf8_64 + v2;
                        v15 = *(uint16_u *)(v14 + 68);
                        local_58 = *(uint128_t *)(v14 + 48);
                        sub_1401f5b00(v5, v4, &local_58, v15);
                    }
                    sub_14061c290(v12, 1); return;
                continue_b8:
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
        }
    }
    v16 = v6->f0x54_16;
    if (v16 >= 0) {
        sub_1435cadc0((uint16_t)v16, v4->f0xa0_32); return;
    }
    VCALL(v5, 15)(v5, local_48);
    *(uint32_u *)&local_48[8] = v4->f0xa0_32;
    local_68 = *(uint128_t *)local_48;
    v17 = sub_1401df6e0(&local_68);
    sub_1435cae10((uint32_t)v17);
    return;
}
