#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a18b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"

uint64_t class_146721410::sub_1411a18b0()
{
    return sub_1411a18c0(this, ((struct class_1462e6510 *)(this->f0x410_64)));
}

uint64_t sub_1411a18c0(struct class_146721410 *a1, struct class_1462e6510 *a2)
{
    struct s_1411a18c0_33 *v1;
    struct s_1400746e0_0 *v2;
    uint16_t v3, v4, v5;
    uint16_t local_30;
    uint32_t local_2c;

    a1->f0x45a_16 = 0xffff;
    a1->f0x452_64 = 0xffffffffffffffff;
    v1 = ((struct s_1400076c0_35 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1400746e0_0 *)v1->f0x40_64;
    }
    sub_140276de0(a1->f0x482_8, &local_2c);
    if ((uint8_t)sub_1400746e0(v2, local_2c, &local_30) == 0) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x330_64))) != 0) {
            a1->f0x465_8 = 1;
        }
    } else {
        v3 = local_30;
        a1->f0x452_16 = v3;
        if ((uint8_t)sub_145281cb0(a1->f0x482_8) == 0) {
            v4 = v3;
            a1->f0x454_16 = v4;
        } else if ((uint8_t)sub_1400746e0(v2, 0x21953556, &local_30) != 0) {
            v5 = local_30;
            a1->f0x454_16 = v5;
        }
        if ((uint8_t)sub_1400746e0(v2, 0x1a20a7dc, &local_30) != 0) {
            a1->f0x456_16 = local_30;
        }
        if ((uint8_t)sub_1400746e0(v2, 0xbb9877cb, &local_30) != 0) {
            a1->f0x458_16 = local_30;
        }
        if ((uint8_t)sub_1400746e0(v2, 0x5cc1a49f, &local_30) != 0) {
            a1->f0x45a_16 = local_30;
        }
    }
    return sub_1411a1a10(a1, a2);
}

uint64_t sub_1411a1a10(struct class_146721410 *a1, struct class_1462e6510 *a2)
{
    uint64_t v1, v5, v6, v8;
    uint16_t v2, v3, v4, v7, v9;
    uint8_t local_28[6];

    v1 = a2->vt->vf81(a2);
    v2 = 0xffff;
    v3 = 0xffff;
    if ((uint8_t)v1 == 0) {
        v4 = v3;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_28)), 0x3d371ddc);
        if (*(uint8_t *)local_28 == 0) {
            v4 = v3;
        } else {
            v4 = *(uint16_u *)&local_28[4];
        }
    }
    a1->f0x438_16 = v4;
    v5 = a2->vt->vf81(a2);
    if ((uint8_t)v5 != 0) {
        v5 = sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_28)), 0x2708a9fc);
        if (*(uint8_t *)local_28 != 0) {
            v2 = *(uint16_u *)&local_28[4];
        }
    }
    a1->f0x43a_16 = v2;
    a1->f0x482_8 = a1->f0x482_8 & 0xfb;
    if (a1->f0x438_16 != 0xffff && v2 != 0xffff) {
        return v5;
    }
    v6 = a2->vt->vf81(a2);
    if ((uint8_t)v6 == 0) {
        v7 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_28)), 0x28fcab60);
        if (*(uint8_t *)local_28 == 0) {
            v7 = 0xffff;
        } else {
            v7 = *(uint16_u *)&local_28[4];
        }
    }
    a1->f0x438_16 = v7;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        a1->f0x43a_16 = 0xffff;
    } else {
        v5 = (sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_28)), 0x67904650) & 0xffffffffffff0000) | 0xffff;
        if (*(uint8_t *)local_28 != 0) {
            v5 = *(uint16_u *)&local_28[4];
        }
        a1->f0x43a_16 = v5;
        if (a1->f0x438_16 != 0xffff && (uint16_t)v5 != 0xffff) {
            return v5;
        }
    }
    v8 = a2->vt->vf81(a2);
    v9 = 0xffff;
    if ((uint8_t)v8 != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_28)), 0x811896f8);
        if (*(uint8_t *)local_28 != 0) {
            v3 = *(uint16_u *)&local_28[4];
        }
    }
    a1->f0x438_16 = v3;
    v5 = a2->vt->vf81(a2);
    if ((uint8_t)v5 != 0) {
        v5 = sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_28)), 0x6ab5a17e);
        if (*(uint8_t *)local_28 != 0) {
            v9 = *(uint16_u *)&local_28[4];
        }
    }
    a1->f0x43a_16 = v9;
    a1->f0x482_8 = a1->f0x482_8 | 4;
    return v5;
}
