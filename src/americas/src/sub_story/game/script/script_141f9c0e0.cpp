#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9c0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628a4a0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v6, v8;
    uint32_t v2, v7, v10, v11;
    struct s_141f9c0e0_32 *v4;
    int32_t v5;
    struct s_141f9c0e0_33 *v9;
    void *v12;
    struct s_141f9c0e0_34 *v13;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    if (((uint64_t)(sub_145245780(((struct class_14626b050 *)(this))))) == (uint64_t)a2) {
        v1 = 197;
    } else {
        v2 = a2->f0x9c_32;
        v3 = sub_144ef6280(v2);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 105) & 0x10) != 0 || (*(uint8_t *)(v3 + 245) & 0x10) != 0) {
                return 63;
            }
        }
        v4 = (struct s_141f9c0e0_32 *)sub_144da10f0(v2);
        if (v4 != NULL && (v4->f0x3c1_8 & 0x40) != 0) {
            v5 = v4->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x18e0000) {
                        return 27;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
        v7 = this->f0xf4_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            return 1;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            return 1;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
            return 1;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) {
            return 1;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = (struct s_141f9c0e0_34 *)sub_144db7b80(*(uint32_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 156));
            if (v13 != NULL) {
                if ((v13->f0x17_8 & 0x40) != 0) {
                    return 167;
                }
            }
        }
        v1 = 1;
    }
    return v1;
}
