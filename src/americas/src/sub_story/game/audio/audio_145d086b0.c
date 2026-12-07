#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d086b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/system/system_140c9e160.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_14635eab0__vf19(uint64_t a1, struct s_145d086b0_1 *a2)
{
    struct s_145d086b0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145d086b0_34 *v3;
    struct s_145d086b0_33 *v4;
    void *v7;
    struct s_145d086b0_35 *v8;

    v1 = (struct s_145d086b0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145d086b0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (void *)sub_144f200a0(v1->f0x68_32);
    if (v3 != NULL && v7 != NULL) {
        v8 = (struct s_145d086b0_35 *)sub_141169b70(v3->f0x9c_32);
        if (v8 == NULL) {
            v7 = (void *)v8;
        } else {
            v7 = (void *)sub_1401b1330((uint8_t)v8->f0x18_32, v8->f0x40_64, v7);
            if ((uint8_t)(uint64_t)v7 != 0) {
                return sub_140c9e160(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    return (uint64_t)v7;
}
