#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/physics/physics_14082ee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ce40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_14626aae0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_14179cd20_32 *v5;
    void *v8, *v9;
    struct s_14179cd20_33 *v10;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = sub_144ef6280(a2->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 27) & 1) != 0 || (*(uint8_t *)(v2 + 167) & 1) != 0) {
            return 351;
        }
    }
    if (sub_14179ce40(((struct class_1467149b0 *)(this))) == (uint64_t)a2) {
        v1 = 197;
    } else if (sub_14179ce40(((struct class_1467149b0 *)(this))) == 0) {
        v1 = 333;
    } else {
        v3 = this->f0xf0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 1;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return 1;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return 1;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return 1;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 1;
        }
        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
        if (*(uint8_t *)(((char *)(v9)) + 48) != 2) {
            v1 = 1;
        } else {
            v10 = ((struct s_140603670_32 *)(*(ptr_u *)(((char *)(v9)) + 32)));
            if (v10 != NULL) {
                if ((v10->f0x417_8 & 0x40) != 0) {
                    return 485;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}
