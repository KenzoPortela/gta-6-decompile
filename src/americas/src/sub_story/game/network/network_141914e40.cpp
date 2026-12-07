#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141914e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_146287e90::vf55()
{
    struct s_141914e40_32 *v1;
    uint32_t v2, v3, v5, v7;
    struct s_141914e40_33 *v4;
    struct s_141914e40_34 *v6;
    uint64_t v8;
    struct s_141914e40_35 *v9;

    v1 = (struct s_141914e40_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 4;
    } else {
        v3 = this->f0x134_32;
        v4 = (struct s_141914e40_33 *)sub_1452f7180(v3);
        v5 = v1->f0x9c_32;
        v6 = (struct s_141914e40_34 *)sub_144fc0590(v5);
        if (v6 != NULL) {
            v7 = v6->f0x204_32;
            if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
                return 94;
            }
            if (__builtin_expect(!!(v4 != NULL && (v7 & 2) != 0), 0)) {
                if ((*(uint8_t *)(v4->f0x10_64 + 849) & 2) == 0) goto L_141914ea4;
                return 106;
            }
        }
        if (v4 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    L_141914ea4:
        if ((uint8_t)sub_141914f50(v4) == 0) {
            return 93;
        }
        if (__builtin_expect(!!((*(uint8_t *)(v4->f0x10_64 + 867) & 1) == 0), 0)) {
            v8 = sub_1452f70d0(this->f0x130_32, v3, 0, 0);
            if ((uint8_t)sub_140dbc1b0((uint32_t)v8, 0) == 0) {
                v2 = 93;
            } else {
                v9 = (struct s_141914e40_35 *)sub_144f68b80(v5);
                if (v9 == NULL) {
                    v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
                } else if ((uint8_t)sub_141349120(v9->f0x5600_32, v9->f0x5608_64, 4) == 0) {
                    v2 = 93;
                } else {
                    v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
                }
            }
        } else {
            v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v2;
}

int8_t sub_141914f50(struct s_141914f50_0 *a1)
{
    struct s_141914f50_32 *v1;
    uint32_t v2, v4, v5;
    struct s_141914f50_33 *v3;

    v1 = (struct s_141914f50_32 *)a1->f0x10_64;
    v2 = v1->f0x34c_32;
    if (__builtin_expect(!!((v2 & 0x20002000) == 0 && (v1->f0x352_8 & 0x20) == 0 && ((v2 & 0x18) | (v1->f0x360_32 & 0x200200)) == 0), 1)) {
        if (a1->f0x118_16 != 0) {
            v3 = ((struct s_141914f50_33 *)(*(ptr_u *)a1->f0x110_64));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x10_64 + 224);
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    v5 = v4;
                    return v5 != 1;
                }
            }
        }
        v5 = v1->f0x28_32;
        return v5 != 1;
    }
    return 0;
}
