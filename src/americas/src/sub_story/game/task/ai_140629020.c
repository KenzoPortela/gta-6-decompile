#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140629020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_140629020(void)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_140629020_32 *v1;
    uint32_t v2;
    struct s_140629020_33 *v3;
    struct s_140629020_34 *v4;
    struct s_140629020_35 *v5;
    struct s_140629020_36 *v6;
    bool v7;
    uint8_t v8;
    uint64_t v9;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140629020_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_140629020_34 *)v3->f0x1098_64;
        }
        v5 = *(ptr_u *)&g_148766388;
        v6 = *(ptr_u *)&g_148766390;
        v7 = ((v4->f0x5d8_32 ^ 0x1ffff) | (v4->f0x5d0_32 ^ 0x1ffff)) != 0;
        if (v5 != NULL) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v5->f0x10_32 != 0) goto L_b7;
        }
        if (v6 == NULL) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v6->f0x10_32 != 0);
        }
    L_b7:
        v8 = v4->f0x5ec_8;
        v9 = sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
        if ((v7 | (uint8_t)rbp) != 0) {
            v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (rdi & 0xffffffffffffff00) | (v8 | (v9 != 0) | (((v4->f0x5dc_32 ^ 0x1ffff) | (v4->f0x5d4_32 ^ 0x1ffff)) != 0));
        }
    }
    return v2;
}
