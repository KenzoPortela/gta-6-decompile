#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426eaf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/scene/scene_1426eb380.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

struct class_146214a30 *class_146214a30::ctor(void *a2, void *a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146214a30_vtbl *)((void *)&g_146214a30));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = *(uint32_u *)a3;
    this->f0x10_32 = 86;
    return this;
}

int32_t class_146214a30__vf3(void)
{
    return 364;
}

int32_t class_146214a30::vf50(uint64_t a2, struct s_141188200_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1426eafd0_32 *v2;
    uint64_t v5, v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            local_40 = v5 + v3 * v2->f0x8_32;
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_1426eb380;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            v6 = sub_141188200(((struct class_14620c0a0 *)(this)), ((void *)(a2)), a3);
            return v6;
        }
    }
    return 0;
}

int32_t class_146214a30::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v10, v11, v12, v15, v17, v19;
    struct s_1426eb090_32 *v2;
    struct s_1426eb090_33 *v3;
    struct s_1426eb090_34 *v5;
    struct s_1426eb090_35 *v9;
    void *v13, *v14;
    uint64_t v16, v21, v23, v25;
    struct s_1426eb090_36 *v18;
    int32_t v20, v22, v24;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 9;
    }
    v2 = (struct s_1426eb090_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 100;
    }
    v3 = (struct s_1426eb090_33 *)v2->f0x898_64;
    if (((v3 != NULL) & (v2->f0x10_8 >> 5)) != 1) {
        return 100;
    }
    v4 = this->f0xbc_32;
    if (v4 == 0x1ffff) {
        return 174;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 174;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 174;
    }
    if ((uint64_t)v3 != v6 * v5->f0x8_32 + v5->f0x0_64) {
        return 174;
    }
    if ((uint8_t)(v3->f0xfa_8 - 12) < 3) {
        return 175;
    }
    v8 = this->f0xb8_32;
    if (v8 == 0x1ffff) {
        return 163;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return 163;
    }
    v12 = v11 & 0x7fe0000;
    if (v12 != (v8 & 0xfffe0000)) {
        return 163;
    }
    v13 = (void *)v9->f0x0_64;
    if (v13 == NULL) {
        return 163;
    }
    v14 = ((char *)(v13)) + v10 * v9->f0x8_32;
    if (v14 == a2) {
        v15 = 177;
    } else {
        v16 = sub_144ef6280(v1);
        if (v16 != 0) {
            if ((*(uint8_t *)(v16 + 97) & 0x20) != 0 || (*(uint8_t *)(v16 + 237) & 0x20) != 0) {
                return 178;
            }
        }
        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 < 5) {
            v17 = v1;
        } else {
            if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v14)), 1, ((uint64_t)v12 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                return 91;
            }
            v17 = a2->f0x9c_32;
        }
        v18 = (struct s_1426eb090_36 *)sub_144da10f0(v17);
        v19 = v18->f0x190_64;
        if ((v19 >> 18) & 1) {
            v20 = v18->f0x188_32;
            if (v20 >= 1) {
                v21 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v21 << 2) + 290) << 16 == 0x1920000) {
                        return 68;
                    }
                    v21 = v21 + 1;
                } while ((uint64_t)v20 != v21);
            }
        }
        if ((int16_t)v19 <= -1) {
            v22 = v18->f0x188_32;
            if (v22 >= 1) {
                v23 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v23 << 2) + 290) << 16 == 0xcf0000) {
                        return 28;
                    }
                    v23 = v23 + 1;
                } while ((uint64_t)v22 != v23);
            }
        }
        if (!((v19 >> 14) & 1)) {
            return 1;
        }
        v24 = v18->f0x188_32;
        if (v24 < 1) {
            return 1;
        }
        v25 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v25 << 2) + 290) << 16 != 0x18e0000) {
            v25 = v25 + 1;
            if ((uint64_t)v24 == v25) {
                return 1;
            }
        }
        v15 = 27;
    }
    return v15;
}

struct class_146214a30 *class_146214a30::vf140()
{
    struct class_146214a30 *v1;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct class_146214a30 *)sub_140871a00();
    if (v1 != NULL) {
        local_c = this->f0xbc_32;
        local_10 = this->f0xb8_32;
        ((struct class_146214a30 *)(v1))->ctor(&local_10, &local_c);
    }
    return v1;
}
