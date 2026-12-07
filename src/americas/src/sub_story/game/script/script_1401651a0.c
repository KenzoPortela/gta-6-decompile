#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba0a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"

int32_t sub_1401651a0(struct s_1401651a0_0 *a1, void *a2, struct s_140194450_2 *a3)
{
    uint32_t v1, v2, v6, v10;
    struct s_144e7e150_0 *v3;
    struct s_144dd3390_0 *v4;
    int64_t v5;
    struct s_144e7e150_0 *v7;
    uint64_t v8;
    struct s_144e7e150_0 *v9;
    struct s_145006910_0 *v11;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        if (v2 == 2) {
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            return sub_140194450(v3, a1->f0x4_32, a3);
        }
        if (v2 == 1) {
            v4 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            return sub_144dd3360(v4, a1->f0x4_32, a3);
        }
        if (v2 != 0) {
            return 0;
        }
        v5 = 0;
    } else {
        if (v1 == 1) {
            return sub_141fba0a0(a1, a3);
        }
        if (v1 != 10) {
            return 0;
        }
        v6 = a1->f0x0_32;
        if (v6 == 2) {
            v7 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            v8 = sub_140194450(v7, a1->f0x4_32, a3);
            if ((uint8_t)v8 == 0) {
                v9 = (struct s_144e7e150_0 *)sub_144ddb100(1);
                v8 = sub_140194450(v9, a1->f0x4_32, a3);
                if ((uint8_t)v8 == 0) {
                    return 0;
                }
                *(uint32_u *)a2 = 1;
            } else {
                *(uint32_u *)a2 = 0;
            }
            return (v8 & 0xffffffffffffff00) | 1;
        }
        if (v6 != 0) {
            return 0;
        }
        v10 = (uint32_t)sub_145213f70(a1->f0x8_32);
        if (v10 == 1) {
            *(uint32_u *)a2 = 1;
            v5 = 1;
        } else {
            if (v10 != 0) {
                return 0;
            }
            *(uint32_u *)a2 = 0;
            v5 = 0;
        }
    }
    v11 = (struct s_145006910_0 *)sub_144ddb100(v5);
    return sub_145217d90(v11, a1->f0x4_64, a3);
}
