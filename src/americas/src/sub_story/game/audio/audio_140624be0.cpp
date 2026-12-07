#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140624be0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

int8_t class_14631faf0::vf7()
{
    struct s_140624be0_32 *v1, *v2;
    uint32_t v3, v5;
    struct s_140624be0_33 *v4;
    uint64_t v6;

    v1 = (struct s_140624be0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451dc740(v1, 1) != 0) {
        v2 = (struct s_140624be0_32 *)this->f0x20_64;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = (struct s_140624be0_33 *)v2->f0x1c8_64;
            if (v4 != NULL) {
                v5 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v4->f0xa84_32 << 5));
                v6 = ((int32_t (*)(FD_ANYARGS))sub_140624c50)(v2, 224);
                if (v5 >= (uint32_t)v6 + v3) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_140624c50(struct s_140624c50_0 *a1)
{
    uint32_t v1;
    struct s_140624c50_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140624c50_32 *)a1->f0x1c8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = sub_140624c80(v2);
            v1 = (uint32_t)v3 - v2->f0xa68_32;
        }
    }
    return v1;
}

uint32_t sub_140624c80(struct s_140624c80_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0xa68_32;
    v2 = a1->f0xa64_32;
    v3 = a1->f0xa60_32;
    v4 = v1 > v2 ? v1 : v2;
    return v3 > v4 ? v3 : v4;
}
