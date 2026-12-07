#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140addeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_140addeb0(struct s_140addeb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v9;
    struct s_140addeb0_34 *v2;
    uint8_t v3, v6;
    struct s_140addeb0_32 *v7;
    struct s_140addeb0_33 *v8;
    uint64_t v10;
    void *v11;
    uint8_t local_14[4];

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x30_32;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v3 = (v2->f0x0_64 != 0) & ((((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0);
        }
    } else {
        v3 = 0;
    }
    if (a1 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_140addeb0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (struct s_140addeb0_33 *)v7->f0x10c8_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v9 = v8->f0x14f0_32;
                if ((uint8_t)sub_14501bbd0(v9, v8->f0x1540_8) != 0) {
                    v10 = sub_144de7c70(v9);
                    v6 = v10 == 0;
                } else {
                    v6 = 0;
                }
            }
        }
    }
    v11 = *(ptr_u *)&g_14a9b3e18;
    if ((v3 | v6) == 1) {
        sub_14156df90(v11, 8, 0x132b9757);
        sub_142a20210(local_14, 0x72f15c0e, 0);
        return;
    }
    sub_140addfd0(v11, 8, 0x132b9757);
    sub_140ade020(0x72f15c0e, 0); return;
}
