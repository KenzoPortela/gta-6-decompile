#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d32160.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t class_14660a970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140d32160_32 *v1;
    struct s_140d32160_33 *v2;
    struct s_14120a580_1 *v3;
    struct s_14120a580_1 *v4, *v6;
    uint32_t v5, v7, v12, v14, v15;
    uint16_t v8;
    void *v9, *v11;
    uint64_t v10;
    int8_t v13;
    uint32_t local_48;
    uint8_t local_44[10];

    v1 = (struct s_140d32160_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    *(uint64_u *)local_44 = 0;
    *(uint8_t *)&local_44[9] = 0;
    if ((uint8_t)sub_140d322b0(v1->f0x9c_32, ((struct s_14001b020_1 *)(local_44))) == 0) {
        return 0;
    }
    v2 = ((struct s_140d32160_33 *)(*(ptr_u *)&g_14ab7f650));
    v3 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xb8_64)), v2->f0xc0_16, *(uint32_u *)local_44);
    v4 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xd0_64)), v2->f0xd8_16, *(uint32_u *)&local_44[4]);
    v5 = this->f0x14_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_14120a580)(&local_48, v3,   &v6);
        if (local_48 != v5) {
            return 0;
        }
    }
    v7 = this->f0x18_32;
    if (v7 != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_14120a580)(&local_48, v4,   &v6);
        if (local_48 != v7) {
            return 0;
        }
    }
    v8 = this->f0x28_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x20_64;
        v10 = 0;
        for (;;) {
            v11 = ((char *)(v9)) + (v10 << 2);
            if (*(uint32_u *)v11 != 0) {
                sub_14120a580(&local_48, v4);
                v12 = local_48;
                if (v12 == *(uint32_u *)v11) {
                    v6 = (struct s_14120a580_1 *)(uint64_t)v12;
                    break;
                }
            }
            v10 = v10 + 1;
            if (v10 >= v8) {
                return 0;
            }
        }
    }
    v13 = *(uint8_t *)&local_44[9];
    if ((this->f0x30_8 & ((v13 & 0x20) == 0)) != 0) {
        return 0;
    }
    if (this->f0x31_8 != 1 || v13 <= -1) {
        v14 = this->f0x34_32;
        if ((int32_t)v14 >= 0) {
            v15 = (uint32_t)(uint8_t)v13 & 0x1f;
            if (v14 > v15) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_140d322b0(uint32_t a1, struct s_140d322b0_1 *a2)
{
    struct s_140d322b0_32 *v1;
    uint64_t v2, v6, v8;
    int32_t v3, v7;
    uint8_t v4;
    struct s_140d322b0_33 *v5;

    v1 = (struct s_140d322b0_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 13);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = v1->f0x28c_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = ((struct s_140330c10_32 *)(((char *)((void *)v1)) + 656));
    v6 = v3;
    do {
        if ((v5->f0x0_32 ^ (uint32_t)v2) > 255) goto continue_140d32322;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x4dfc6a63) goto continue_140d32322;
        if (v7 < 0) {
            v8 = v5->f0x10_64;
        } else {
            a2->f0x8_32 = v5->f0x10_32;
            v8 = v5->f0x8_64;
        }
        a2->f0x0_64 = v8;
        return v4;
    continue_140d32322:
        v5 = ((struct s_140330c10_32 *)(((char *)((void *)v5)) + 24));
        v6 = v6 - 1;
    } while (v6 != 0);
    return v4;
}
