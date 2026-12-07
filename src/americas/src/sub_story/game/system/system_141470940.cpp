#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141470940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/network/network_140e1eb90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/system/system_141470bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698030.h"
#include "americas/src/sub_story/game/animation/animation_1418e3ea0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

int32_t class_1466dcaa0::vf28()
{
    uint32_t v1;

    if ((uint8_t)sub_141470a00(this) != 0) {
        if ((uint8_t)sub_1414709b0(((struct s_1400016d0_33 *)(this->f0x10_64)), (uint8_t)this->f0x374_32) != 0) {
            ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf135(1);
            return 1;
        }
    }
    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 - 4 > 1 && (v1 > 8 || !(((uint32_t)388 >> (v1 & 0x1f)) & 1))) {
        return 0;
    }
    sub_141470ab0(this);
    return 0;
}

int32_t sub_1414709b0(struct s_1414709b0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if ((a2 & 0x20) == 0) {
        return 0;
    }
    if (a1 != NULL) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            v1 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_141698030(a1, 1, 0) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int32_t sub_141470a00(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v2, v5;
    struct s_141470a00_34 *v3;
    uint64_t v4;
    struct s_141470a00_32 *v6;

    v1 = a1->f0x758_32;
    if (v1 - 3 < 2) {
        return 0;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 == 8 || v2 == 11) {
        return 0;
    }
    if (v1 != 1) {
        if (v1 == 0) {
            return 1;
        }
        if (v1 == 2) {
            v3 = (struct s_141470a00_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 == NULL) {
                return 1;
            }
            v4 = ((uint64_t)(sub_1431fdf10(((struct s_1418e4a30_0 *)(v3->f0x63c0_64)))));
            if (v4 == 0) {
                return 1;
            }
            v5 = *(uint32_u *)v4;
            return (uint32_t)((v5 == 3) | (v5 == 0));
        }
    } else {
        if (a1->f0x68_32 == 0) {
            return 1;
        }
        v6 = (struct s_141470a00_32 *)a1->f0x20_64;
        if (v6 == NULL || (uint32_t)(((int32_t)(v6->f0xd0_32 << 7) >> 25) - 3) > 1) {
            return 1;
        }
    }
    return 0;
}

void sub_141470ab0(struct class_1466dcaa0 *a1)
{
    struct s_141470ab0_32 *v1;
    struct s_141470ab0_33 *v2;
    uint8_t local_28[16];

    v1 = (struct s_141470ab0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x494_8 & 1) == 0) {
        return;
    }
    if ((a1->f0x374_8 & 1) == 0) {
        v2 = (struct s_141470ab0_33 *)sub_14549d080(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x14_8 = v2->f0x14_8 | 1;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x118_32, a1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_141470bf0(((struct s_140014c20_0 *)(local_28)), a1->f0x148_32, 15) != 0) {
        sub_140e1eb90(v1, 1, 0, 0, 0);
    }
    if ((uint8_t)sub_141470bf0(((struct s_140014c20_0 *)(local_28)), a1->f0x148_32, 16) != 0) {
        sub_140e1eb90(v1, 0, 1, 0, 0);
    }
    if ((uint8_t)sub_141470bf0(((struct s_140014c20_0 *)(local_28)), a1->f0x148_32, 17) != 0) {
        sub_140e1eb90(v1, 0, 0, 1, 0);
    }
    if ((uint8_t)sub_141470bf0(((struct s_140014c20_0 *)(local_28)), a1->f0x148_32, 18) != 0) {
        sub_140e1eb90(v1, 0, 0, 0, 1);
    }
    return;
}
