#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d340f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_142d34090.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_1463748b0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d340f0_32 *v1;
    uint64_t v2, v3, v8, v9, v12, v14, v15;
    struct s_142d340f0_33 *v4;
    void *v5, *v7, *v19, *v20;
    uint32_t v6, v10, v16, v17, v18;
    struct s_142d340f0_34 *v11;
    struct s_142d340f0_35 *v13;

    v1 = (struct s_142d340f0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x2d13cdca, 0);
    if ((v1->f0x10_8 & 0x20) == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x898_64;
    }
    if ((uint8_t)v2 == 0 && v3 == 0) {
        return 0;
    }
    v4 = (struct s_142d340f0_33 *)sub_142d34290(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = v4->f0x1c_32;
        if (v6 == 0) {
            v5 = NULL;
        } else {
            v7 = (void *)v4->f0x20_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v7)) + v9);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xee15315d)   != 0) {
                    if ((uint8_t)sub_142d342e0(((struct s_140001440_32 *)(VCALL(v5, 10)(v5))), v3, (uint8_t)v2) == 0) {
                        return 0;
                    }
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
    v10 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (this->f0x28_8 != 1) {
        return v10;
    }
    v11 = (struct s_142d340f0_34 *)sub_145453850(a2);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x28_16;
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = 0;
    v15 = 16;
    do {
        if (v14 >= v12) goto continue_142d3425b;
        v16 = *(uint32_u *)(v11->f0x20_64 + v15);
        if (v16 == 0x1ffff) goto continue_142d3425b;
        v17 = v16 & 0x1ffff;
        v18 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v13->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_142d3425b;
        v19 = (void *)v13->f0x0_64;
        if (v19 == NULL) goto continue_142d3425b;
        v20 = ((char *)(v19)) + v17 * v13->f0x8_32;
        if (v20 != a2) {
            if ((uint8_t)sub_142d342e0(((struct s_140001440_32 *)(v20)), v3, (uint8_t)v2) == 0) {
                return 0;
            }
        }
    continue_142d3425b:
        v14 = v14 + 1;
        v15 = v15 + 24;
    } while (v15 != 208);
    return v10;
}

void *sub_142d34290(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x3f8f8561);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0x3f8f8561)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

int32_t sub_142d342e0(struct s_142d342e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1, v2, v5;
    struct s_142d342e0_32 *v3;
    uint64_t v4;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v2) != 0) {
        return v1;
    }
    v3 = (struct s_142d342e0_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v1 = 0;
    } else {
        if ((v3->f0x10_8 & 0x20) == 0) {
            v4 = 0;
        } else {
            v4 = v3->f0x898_64;
        }
        v5 = v4 != 0;
        v1 = v4 == 0 ? v5 : (a3 != 0 ? v5 : (uint32_t)(v4 == a2));
    }
    return v1;
}
