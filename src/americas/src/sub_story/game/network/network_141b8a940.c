#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b8a940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_141b8a940(struct s_141b8a940_0 *a1, uint8_t a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141b8a940_34 *v2;
    uint32_t v3, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_141b8a940_32 *v4;
    struct s_141b8a940_33 *v5;
    uint64_t v7;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        v2 = (struct s_141b8a940_34 *)sub_144ebbf10(a1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfe;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_141b8a940_32 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141b8a940_33 *)sub_144eb3750(v3);
    if (a2 == 0) {
        sub_145883d30(v4, 1);
        v6 = v4->f0x10_32;
        if ((uint8_t)((int8_t)v6 < 0) != v1) {
            v4->f0x10_32 = (v6 & 0xffffff7f) | ((uint32_t)v1 << 7);
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 7);
            }
        }
        if (v5 != NULL) {
            v7 = sub_144da28f0(v5->f0x9c_32);
            v8 = v4->f0x10_32;
            if ((uint8_t)v7 == (uint8_t)((v8 & 0x40) >> 6)) {
                v9 = 8;
                v4->f0x58_32 = v4->f0x58_32 | v9;
                return;
            }
            v10 = v8;
            v11 = (uint32_t)(uint8_t)v7 << 6;
            v9 = 8;
        } else {
            v12 = v4->f0x10_32;
            if (((uint8_t)v12 & 0x40) == 0) {
                v9 = 8;
                v4->f0x58_32 = v4->f0x58_32 | v9;
                return;
            }
            v10 = v12;
            v11 = 0;
            v9 = 8;
        }
        v4->f0x10_32 = (v10 & 0xffffffbf) | v11;
    } else {
        if ((uint8_t)sub_140e8c730(a1) == 0) {
            return;
        }
        sub_140407ee0(v4, (uint8_t)a3, 0, a4);
        v13 = v4->f0x10_32;
        if ((int8_t)v13 < 0) {
            v14 = v13 & 0xffffff7f;
            v4->f0x10_32 = v14;
            if ((v4->f0x28_64 | v4->f0x18_64) == 0) {
                v15 = v14;
            } else {
                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 7);
                v15 = v4->f0x10_32;
            }
        } else {
            v15 = v13;
        }
        if (((uint8_t)v15 & 0x40) == 0) {
            v9 = 4;
            v4->f0x58_32 = v4->f0x58_32 | v9;
            return;
        }
        v4->f0x10_32 = v15 & 0xffffffbf;
        v9 = 4;
    }
    if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
        ((fn_t)v4->f0x30_64)((void *)v4 + 24, 6);
    }
    v4->f0x58_32 = v4->f0x58_32 | v9;
    return;
}
