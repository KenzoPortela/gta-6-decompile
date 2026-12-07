#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189de00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/text/text_141754360.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

uint64_t class_146221150::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_144ef62d0_0 *v1;
    uint32_t v2, v5, v6, v9, v11, v12;
    uint64_t v3;
    struct s_14189de00_32 *v4;
    void *v7;
    struct s_14189de00_33 *v8;
    struct s_14189de00_34 *v10;

    a3->f0x0_32 = 5;
    if (a4 != NULL) {
        v1 = (struct s_144ef62d0_0 *)sub_144e59150(a4->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v1, 0) != 0) {
            a2->f0xe3_8 = a2->f0xe3_8 | 2;
        }
    }
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        sub_140888210(a3, ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)));
                    }
                }
            }
        }
    }
    v8 = (struct s_14189de00_33 *)sub_1408866d0(this);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = v8->f0x9c_32;
    v10 = (struct s_14189de00_34 *)sub_144f68b80(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        sub_14189df40(a3, v10->f0x5600_32);
        a2->f0xd4_32 = v10->f0x5600_32;
        v11 = v8->f0x9c_32;
    }
    v8 = (struct s_14189de00_33 *)sub_144efb270(v11);
    if (v8 != NULL) {
        sub_14189df40(a3, *(uint32_u *)(((char *)((void *)v8)) + 316));
        v12 = *(uint32_u *)(((char *)((void *)v8)) + 316);
        a2->f0xd4_32 = v12;
        v8 = (struct s_14189de00_33 *)(uint64_t)v12;
    }
    return (uint64_t)v8;
}
