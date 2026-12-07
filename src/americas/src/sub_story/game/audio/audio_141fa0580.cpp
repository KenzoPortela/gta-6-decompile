#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa0580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t class_146672cc0::vf55(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_144ef62d0_0 *v2;
    struct s_141fa0580_32 *v4;
    void *v7, *v8;
    struct s_141fa0580_33 *v9;
    uint8_t v10;

    if (a2 == NULL) {
        v1 = 55;
    } else {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v2, 0) == 0) {
            v1 = 63;
        } else {
            v3 = this->f0xc0_32;
            if (v3 == 0x1ffff) {
                return 4;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                return 4;
            }
            if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return 4;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                return 4;
            }
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            v9 = (struct s_141fa0580_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v8)) + 156));
            if (v9 == NULL) {
                v1 = 8;
            } else {
                v10 = v9->f0xcc8c_8;
                if ((v10 & 0x20) == 0) {
                    if ((v10 & 1) == 0) {
                        return 13;
                    }
                }
                if ((uint8_t)sub_140263e20(a2, v8) == 0) {
                    v1 = 18;
                } else {
                    v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
                }
            }
        }
    }
    return v1;
}
