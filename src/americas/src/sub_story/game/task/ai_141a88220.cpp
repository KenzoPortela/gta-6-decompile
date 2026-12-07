#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a88220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141618ec0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466db020::vf149()
{
    uint32_t v1;
    struct s_141a88220_34 *v2;
    struct s_141a88220_35 *v3;
    struct s_141a88220_36 *v4;
    uint64_t v5, v6, v7, v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0xca_8 & 1) != 0 || this->f0x68_32 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (this->f0x20_64 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_141a88220_34 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v3 = (struct s_141a88220_35 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v4 = (struct s_141a88220_36 *)sub_141618ec0(((struct class_146413570 *)(this)));
    if (v4 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (v3->f0x2740_8 == 0) {
        sub_140904a20(v3, ((struct s_1409027d0_1 *)(((char *)((void *)v4)) + 96)), 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1411e9410(v3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    v3->f0x28d0_32 = v4->f0x320_32;
    v5 = ((uint64_t)v4->f0x2fd_8 ^ 1) | (v3->f0x28e0_64 & 0xfffffffffffffffe);
    if (v4->f0x2fc_8 != 1) {
        v6 = v5 & 0xffffffffffffffef;
    } else {
        v6 = v5 | 0x10;
    }
    if (v4->f0x32d_8 == 1) {
        v7 = v6 | 0x8000;
    } else {
        v7 = v6 & 0xffffffffffff7fff;
    }
    if (v4->f0x32e_8 == 1) {
        v8 = v7 | 0x200000000;
    } else {
        v8 = v7 & 0xfffffffdffffffff;
    }
    v3->f0x28e0_64 = v8;
    sub_1405bda70(((struct s_1405bda70_0 *)(v3)), ((struct class_1466e16d8 *)(((char *)((void *)v4)) + 496)));
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}
