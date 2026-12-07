#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9fa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/network_140302de0.h"
#include "americas/src/sub_story/game/network/network_140302e10.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/text/text_1405df710.h"
#include "americas/src/sub_story/game/control/control_14060bd90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_14142fcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3560.h"
#include "americas/src/sub_story/game/task/ai_142cf6fe0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

int32_t sub_140c9fa90(void *a1, int32_t a2, uint32_t a3)
{
    void *v1;

    if (a2 < 0) {
        return 0;
    }
    v1 = a1 - 48;
    if (a2 != 1) {
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                return a3;
            }
            if (a3 == 0) {
                sub_140c9fc20(v1);
            }
        } else if (a3 == 1) {
            sub_140c9fc60(v1);
        } else if (a3 == 0) {
            sub_140c9fbb0(v1);
        }
    } else if (a3 == 1) {
        sub_140c9faf0(v1);
    }
    return 0;
}

void sub_140c9faf0(struct s_140c9faf0_0 *a1)
{
    struct s_140c9faf0_32 *v1;
    uint64_t v2;

    if ((a1->f0x5a1_8 & 4) == 0 || a1->f0x278_32 != 1) {
        v1 = (struct s_140c9faf0_32 *)a1->f0x110_64;
        if (v1 == NULL) {
            v2 = 2;
        } else if (*(uint64_u *)(v1->f0xfb8_64 + 56) == 0) {
            v2 = 0;
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140302de0)(v1, 2)   == 0) {
                if (a1->f0x58_64 != 0) {
                    sub_140af8330(a1->f0x110_64);
                }
                if ((uint8_t)sub_140302de0(a1->f0x110_64) == 0) goto L_b13;
            }
            if ((uint8_t)sub_141fd3560(a1) == 0) goto L_b13;
            v2 = 2;
        }
    } else {
        sub_14098f910(a1);
        v2 = 2;
    }
    sub_145309ff0((void *)a1 + 48, v2);
L_b13:
    if ((uint8_t)sub_14060bdd0(a1) != 0) {
        sub_14142fcd0(a1);
    }
    a1->f0x38c_32 = *(uint32_u *)&g_149dc55ac + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140c9fbb0(struct s_140c9fbb0_0 *a1)
{
    struct s_140c9fbb0_32 *v1;
    uint32_t v2;
    struct s_1403db950_0 *v3;

    if ((uint8_t)sub_140299090(a1->f0x58_64) == 0) {
        return;
    }
    v1 = (struct s_140c9fbb0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x5a0_32;
    if (!((v2 >> 8) & 1)) {
        a1->f0x5a0_16 = v2 | 0x100;
    }
    v3 = *(ptr_u *)(v1->f0xfb8_64 + 56);
    if (v3 != NULL) {
        if ((uint8_t)sub_140302e10(v3) != 0) {
            return;
        }
    }
    sub_141fd3560(a1); return;
}

void sub_140c9fc20(struct s_140c9fc20_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_140299090(a1->f0x58_64) != 0) {
        v1 = a1->f0x5a0_32;
        if ((v1 >> 8) & 1) {
            a1->f0x5a0_16 = v1 & 0xfeff;
        }
    }
    return;
}

void sub_140c9fc60(struct s_140c9fc60_0 *a1)
{
    struct s_140c9fc60_32 *v1;
    struct s_145309ff0_0 *v2;
    uint64_t v3, v4, v6;
    uint128_t v5;
    float v7;
    uint32_t v8;

    if ((a1->f0x5a1_8 & 4) == 0 || a1->f0x278_32 != 1) {
        v1 = (struct s_140c9fc60_32 *)a1->f0x110_64;
        if (v1 == NULL) {
            v2 = (void *)a1 + 48;
            v3 = 2;
            sub_145309ff0(v2, v3); return;
        }
        if (*(uint64_u *)(v1->f0xfb8_64 + 56) == 0) {
            if ((uint8_t)sub_140299090(a1->f0x58_64) != 0) {
                sub_145309ff0((void *)a1 + 48, 0);
                a1->f0x4e_8 = a1->f0x4e_8 | 1;
                return;
            }
            if (a1->f0x274_32 != 2) {
                return;
            }
            v4 = 2;
        } else {
            if ((uint8_t)sub_140302de0(v1) != 0) {
                if ((uint8_t)sub_141fd3560(a1) == 0) {
                    return;
                }
                v2 = (void *)a1 + 48;
                v3 = 2;
                sub_145309ff0(v2, v3); return;
            }
            v5 = sub_140af8b80(a1->f0x35c_32);
            v6 = a1->f0x110_64 + 4676;
            v7 = *(float_u *)v6;
            if (v7 > as_f32((uint32_t)v5)) {
                *(float_u *)v6 = v7 - as_f32((uint32_t)v5);
                return;
            }
            *(uint32_u *)v6 = 0;
            if ((uint8_t)sub_140299090(a1->f0x58_64) != 0) {
                v2 = (void *)a1 + 48;
                v3 = 1;
                sub_145309ff0(v2, v3); return;
            }
            v8 = a1->f0x274_32;
            if (a1->f0x38_32 == v8) {
                return;
            }
            v4 = v8;
        }
        sub_142cf6fe0(a1, v4); return;
    }
    sub_14098f910(a1);
    v2 = (void *)a1 + 48;
    v3 = 2;
    sub_145309ff0(v2, v3); return;
}
