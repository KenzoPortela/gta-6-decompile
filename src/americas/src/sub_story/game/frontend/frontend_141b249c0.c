#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b249c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

int32_t sub_141b249c0(struct s_141b249c0_0 *a1, struct s_141b249c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v8, v10, v15;
    struct s_141b249c0_33 *v2;
    struct s_141b249c0_34 *v4;
    uint64_t v5, v7, v11, v12, v13, v14;
    uint8_t v9, v17, v18, v19;
    struct s_141b249c0_35 *v16;
    uint16_t v20;
    bool v21;
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0 || (void *)a1 == a2) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141b249c0_33 *)sub_144fc04a0(v1);
    if (v2 == NULL) {
        local_40 = 0;
    } else {
        sub_140019da0(v2->f0x14_32, &local_40);
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_141b249c0_34 *)sub_144fc04a0(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_140019da0(v4->f0x14_32, &local_3c);
        v6 = local_3c;
        if (((v6 == 0) | (local_40 == v6)) != 0) {
            v5 = 0;
        } else {
            v7 = sub_140c5f790(v6);
            if (v7 == 0) {
                v5 = 0;
            } else {
                v8 = *(uint32_u *)v7;
                if ((uint8_t)sub_140e18a40(v8) != 0) {
                    return ((uint64_t)&local_3c & 0xffffffffffffff00) | 1;
                }
                v5 = (uint32_t)sub_14190f1b0(v8);
            }
        }
    }
    if ((uint8_t)sub_144ecebe0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ecebe0(v3) == 0) {
        return 0;
    }
    if (((uint8_t)v5 & a3) != 1) {
        v9 = ((uint8_t)v5 ^ 1) | a3;
        if (v9 != 1) {
            return 0;
        }
        v10 = v1;
        v11 = (v5 & 0xffffffffffffff00) | v9;
    } else {
        v12 = sub_144e238f0(v3);
        v11 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint32_t)sub_140cad790(a1, a2, 1, 1, 1, 1, (uint8_t)v12, 1, 1, 1) != 0) {
            return v11;
        }
        v10 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144e52850(v10) != 0) {
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
            v11 = (v11 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140cad6d0(a2, a1, 1, 1, 1, 1, 1, 1, 1, 1) != 0) {
                return v11;
            }
            sub_14220ecf0(&local_41);
            if (local_41 != 255) {
                return v11;
            }
        }
    }
    v13 = sub_144fc00c0(a1);
    v14 = sub_144fc0450(a2);
    if ((((uint32_t)v13 > 299) | (v14 == 0)) != 0) {
        v15 = 0;
    } else {
        v15 = *(uint8_t *)(v14 + (uint32_t)v13 + 20);
    }
    v16 = (struct s_141b249c0_35 *)sub_144ef6280(a2->f0x9c_32);
    v11 = (v11 & 0xffffffffffffff00) | 1;
    if (v16 == NULL) {
        v17 = 0;
        v18 = 0;
        v19 = 1;
    } else {
        v18 = 1;
        if ((int8_t)v16->f0x26_8 < 0) {
            v17 = 1;
        } else {
            v17 = v16->f0xb2_8 >> 7;
        }
        v20 = v16->f0x2c_32;
        if (!((v20 >> 8) & 1)) {
            v18 = v16->f0xb9_8 & 1;
        }
        if ((v20 >> 9) & 1) {
            v19 = 0;
        } else {
            v19 = (v16->f0xb9_8 & 2) == 0;
        }
    }
    v21 = v15 == 4;
    if (v15 == 5 || v17 != 0 || (v21 & v18) != 0 || ((v15 > 2) & (v19 ^ 1)) != 0) {
        return v11;
    }
    return 0;
}
