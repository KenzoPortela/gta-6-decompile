#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"

int32_t sub_14530f130(struct s_14530f130_0 *a1, struct s_14530f130_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v6, v9, v10, v11, v12, v13;
    struct s_14530f130_32 *v5;
    struct s_14530f130_34 *v8;
    uint8_t v14, v15;
    struct s_14530f130_33 *v16;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        if (sub_1451d0d80(a1, 1) == 0) {
            return 0;
        }
    }
    sub_14059ed50(&local_2c, a1);
    if (local_2c == 0) {
        return 0;
    }
    v1 = sub_14059ed10(a1);
    v2 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144fa4d10(a1) == 0) {
        if ((uint8_t)sub_14059edb0(a1) != 0) {
            return v2;
        }
    }
    if (a2 != NULL) {
        v3 = a2->f0x9c_32;
        v4 = sub_144e52860(v3);
        v5 = (struct s_14530f130_32 *)sub_144fa4e80(a1->f0x9c_32);
        if ((uint8_t)v4 == 0) {
            if (v5 == NULL) goto L_b12;
            if ((uint8_t)sub_144e725b0(v3) == 0) goto L_b17;
        } else if (v5 == NULL) goto L_b12;
        if (v5->f0x2b0_8 == 0) goto L_b12;
        return 0;
    }
    v5 = (struct s_14530f130_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v5 != NULL) {
    L_b17:
        v6 = v5->f0x2e8_32;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v6 & 0xfffe0000;
            v10 = v6 & 0x1ffff;
            v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
            v12 = ~v11 & v8->f0x30_32;
            v13 = v11 & 0x7fe0000;
            v14 = v13 == v9;
            v15 = v12 == 0;
            if (v12 != 0 || v13 != v9) {
                if ((v15 & v14) == 1) {
                    v7 = v10 * v8->f0x8_32 + v8->f0x0_64;
                } else {
                    v7 = 0;
                }
            } else {
                v7 = v10 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
        if (v7 == (uint64_t)a2) {
            return 0;
        }
    }
L_b12:
    if ((uint8_t)sub_14059ee00(a1) != 0) {
        v16 = (struct s_14530f130_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v16 != NULL) {
            if ((v16->f0xa4_8 & 0x10) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
