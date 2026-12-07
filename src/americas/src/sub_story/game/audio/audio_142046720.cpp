#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_1464f8ed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046720_32 *v1;
    uint32_t v2, v4, v6, v7;
    uint64_t v3, v9;
    struct s_142046720_34 *v5;
    void *v8;
    struct s_140c63b60_0 *v10;
    struct s_142046720_35 *v11;
    struct s_142046720_36 *v12;

    v1 = (struct s_142046720_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        return 0;
    }
    if (this->f0x18_8 != 1) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(((char *)(sub_144f03110(v2))) + 80);
        if (v4 == 0x1ffff) {
            v3 = v2;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = v2;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = v2;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v3 = v2;
                } else {
                    v9 = sub_144da28f0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v9 != 0) {
                        return v3;
                    }
                }
            }
        }
    }
    if (this->f0x19_8 == 1) {
        v10 = (struct s_140c63b60_0 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v10 != NULL) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140c63b60(v10, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                return v3;
            }
        }
    }
    v11 = (struct s_142046720_35 *)sub_144fc0920(v1->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_142046720_36 *)sub_140113b30(v11->f0x14_32, ((void *)(v11->f0x18_64)));
        if (v12 != NULL) {
            return sub_144e52850(v12->f0x9c_32);
        }
    }
    return 0;
}
