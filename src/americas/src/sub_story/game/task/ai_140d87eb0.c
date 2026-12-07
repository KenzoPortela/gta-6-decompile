#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d87eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_140d87eb0(struct s_140d87eb0_0 *a1)
{
    uint32_t v1;
    float v2;

    v1 = (uint32_t)sub_140d87ef0(a1);
    if (a1->f0xfc8_32 != v1) {
        a1->f0xfc8_32 = v1;
        v2 = 0.0f;
    } else {
        v2 = a1->f0xff4_f32 + *(float_u *)&g_14abbef4c;
    }
    a1->f0xff4_f32 = v2;
    return;
}

int32_t sub_140d87ef0(struct s_140d87ef0_0 *a1)
{
    uint32_t v1, v2, v9;
    struct s_140d87ef0_32 *v3, *v6, *v10, *v12, *v15;
    struct s_140d87ef0_33 *v4;
    uint16_t v5;
    struct s_140d87ef0_34 *v7;
    float v8;
    struct s_140d87ef0_35 *v11;
    struct s_140d87ef0_36 *v13;
    uint64_t v14;
    struct s_140d87ef0_37 *v16;

    v1 = a1->f0xfc8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        if (v2 > 3) {
        L_b2:
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = (struct s_140d87ef0_32 *)a1->f0xf90_64;
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_140d87ef0_33 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(v3->f0x9c_32, 0);
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x10_32;
            if (((uint8_t)v5 & 4) != 0) {
                return 1;
            }
            if ((v5 >> 8) & 1) {
                return 2;
            }
            return 0;
        case 1:
            v6 = (struct s_140d87ef0_32 *)a1->f0xf90_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = (struct s_140d87ef0_34 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(v6->f0x9c_32, 0);
            if (v7 == NULL) {
                return 0;
            }
            if ((v7->f0x10_8 & 8) != 0) {
                return 3;
            }
            v8 = *(float_u *)(g_1475a0d58 + ((uint64_t)*(uint8_t *)&g_1475a0d64 << 2));
            v9 = 2;
            if (!(v8 > a1->f0xff4_f32)) {
                return 0;
            }
            return v9;
        case 2:
            v10 = (struct s_140d87ef0_32 *)a1->f0xf90_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = (struct s_140d87ef0_35 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(v10->f0x9c_32, 0);
            if (v11 == NULL) {
                return 0;
            }
            if ((v11->f0x10_8 & 4) != 0) {
                return 4;
            }
            v8 = *(float_u *)(g_1475a0d68 + ((uint64_t)*(uint8_t *)&g_1475a0d74 << 2));
            v9 = 3;
            if (!(v8 > a1->f0xff4_f32)) {
                return 0;
            }
            return v9;
        case 3:
            v12 = (struct s_140d87ef0_32 *)a1->f0xf90_64;
            if (v12 == NULL) {
                return 0;
            }
            if (*(float_u *)(g_1475a0d78 + ((uint64_t)*(uint8_t *)&g_1475a0d84 << 2)) > a1->f0xff4_f32) {
                v13 = (struct s_140d87ef0_36 *)((void * (*)(FD_ANYARGS))sub_144fd45c0)(v12, 120);
                if (v13 == NULL || v13->f0x3dd_8 == 0) {
                    v14 = sub_144ec34b0(*(uint32_u *)(a1->f0xf90_64 + 156));
                    if (v14 != 0) {
                        if ((uint32_t)sub_144ec34a0(v14 + 48, 23) == 1) {
                            return 4;
                        }
                    }
                }
            }
            v15 = (struct s_140d87ef0_32 *)a1->f0xf90_64;
            break;
        default:
            __unreachable();
        }
    } else {
        v15 = (struct s_140d87ef0_32 *)a1->f0xf90_64;
        if (v15 == NULL) {
            return 0;
        }
    }
    v16 = (struct s_140d87ef0_37 *)sub_1450572a0(v15->f0x9c_32);
    if (v16 == NULL) {
        return 0;
    }
    if ((v16->f0x10_8 & 4) != 0) {
        return 1;
    }
    goto L_b2;
}
