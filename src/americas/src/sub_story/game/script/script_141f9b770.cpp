#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_146281cb0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v9, v10;
    uint64_t v2;
    struct s_141f9b770_32 *v3;
    void *v6, *v7;
    struct s_141f9b770_33 *v8;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                            if ((uint8_t)sub_144ef6160(a2) != 0) {
                                if ((uint8_t)sub_1406251a0(this->f0x90_32, *(uint32_u *)(((char *)(v7)) + 156)) != 0) {
                                    return 253;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_141f9b770_33 *)sub_1408866d0(this);
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        if ((uint8_t)sub_144e72530(v9) != 0) {
            if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v9)))))) + 92) != 0) {
                return 447;
            }
        }
    }
    v10 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    return v10 > 7 ? v10 : 1;
}
