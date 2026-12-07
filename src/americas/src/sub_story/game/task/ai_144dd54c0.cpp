#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd54c0.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9270.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89b60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce550.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf0c0.h"

int8_t class_146677cb0::vf2(struct s_140006c10_32 *a2)
{
    struct s_144dd54c0_33 *v1;
    uint16_t v2;
    uint32_t v3;

    sub_144dd5550(((struct s_144dd5550_0 *)(*(uint64_u *)(this->f0x28_64 + 16))), this->f0xc_32);
    ((struct class_14668bb60 *)((struct class_14668bb60 *)this))->vf2(a2);
    sub_144dd5810(((struct s_144dd5550_0 *)(*(uint64_u *)(this->f0x28_64 + 16))));
    v1 = (struct s_144dd54c0_33 *)this->f0x38_64;
    v2 = v1->f0xcc_16;
    v3 = v1->f0xc0_32;
    if ((uint16_t)(v3 ^ (v3 >> 16)) % v2 == v1->f0xce_16) {
        if (((uint16_t)(v3 >> 16) ^ this->f0xe0_16) % v2 != v1->f0xd0_16) {
            this->f0x8_8 = this->f0x8_8 | 8;
        }
    }
    return 1;
}

void sub_144dd5550(struct s_144dd5550_0 *a1, uint32_t a2)
{
    struct s_144dd5550_32 *v1;
    struct s_144dd5550_33 *v2;
    uint32_t v3, v7;
    void *v4, *v6;
    uint64_t v5;

    a1->f0x18_8 = 1;
    v1 = (struct s_144dd5550_32 *)sub_1450286b0();
    v1->f0x10_32 = a2;
    v2 = (struct s_144dd5550_33 *)v1->f0x8_64;
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return;
            }
            v6 = ((char *)(v6)) + 24;
        }
    }
    if ((uint32_t)v5 == v3) {
        return;
    }
    for (;;) {
        *(uint16_u *)(((char *)(v4)) + (uint64_t)(uint32_t)v5 * 24 + 16) = 0;
        for (;;) {
            v7 = (uint32_t)v5 + 1;
            if (v7 >= v3) {
                if (v7 == v3) {
                    return;
                }
                v5 = v7;
            } else {
                if (*(uint32_u *)(((char *)(v4)) + (uint64_t)v7 * 24) != 0) break;
                v5 = v7;
            }
        }
        v5 = v7;
    }
}

int8_t class_14668bb60::vf2(struct s_140006c10_32 *a2)
{
    uint128_t v1, v3;
    uint64_t v2, v4, v9;
    struct s_144dd55c0_32 *v5;
    uint8_t v6;
    struct class_146677d50 *v7, *v8, *v10, *v11;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[64];

    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[48] = 0;
    local_90 = (uint64_t)sub_1451cf040;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), this, 0, &local_90, 8);
    *(ptr_u *)&local_88[24] = (void *)sub_140b89b60;
    v1 = *(uint128_u *)local_88;
    v2 = *(uint64_u *)&local_88[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_88[16];
    *(uint64_u *)&local_68[24] = v2;
    *(uint128_u *)local_68 = v1;
    if (this->f0xd0_32 != 0) {
        local_90 = (uint64_t)sub_140004870;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), this, 0, &local_90, 8);
        *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_88;
        *(uint64_u *)&local_68[48] = *(uint64_u *)&local_88[16];
        v4 = *(uint64_u *)&local_88[24];
        *(uint128_u *)&local_68[32] = v3;
        *(uint64_u *)&local_68[56] = v4;
    }
    sub_140014650(((struct s_140014650_0 *)(((char *)((void *)this)) + 64)), a2->f0xc_32, ((struct s_140014650_2 *)(local_68)), &local_91, ((uint64_t)(&local_90)));
    if (local_91 != 1) {
        this->f0x8_16 = (this->f0x8_32 & 0xfffffff7) + ((uint64_t)(this->f0x40_64 == 0) << 3);
        return 1;
    }
    if (this->f0x9c_8 != 1) {
        v5 = (struct s_144dd55c0_32 *)this->f0x40_64;
        if (v5 == NULL) goto L_144dd5779;
        v6 = v5->f0x3c_8 & 1;
    } else {
        v6 = this->f0x9d_8;
    }
    if (v6 != 0) {
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 0xc0015;
        v7 = (struct class_146677d50 *)this->f0x30_64;
        if (v7 == NULL) {
            this->f0x8_16 = (this->f0x8_32 & 0xfffffff7) + ((uint64_t)(this->f0x40_64 == 0) << 3);
            return 1;
        }
        do {
            v8 = (struct class_146677d50 *)v7->f0x10_64;
            v9 = (uint64_t)v7->vt->vf2;
            if (v9 == (uint64_t)class_146677d50__vf2) {
                class_146677d50__vf2(v7, ((struct s_1451cf0c0_1 *)(local_88)));
            } else {
                ((fn_t)v9)(v7, local_88);
            }
            v7 = v8;
        } while (v7 != NULL);
        this->f0x8_16 = (this->f0x8_32 & 0xfffffff7) + ((uint64_t)(this->f0x40_64 == 0) << 3);
        return 1;
    }
L_144dd5779:
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0xc0016;
    v10 = (struct class_146677d50 *)this->f0x30_64;
    while (v10 != NULL) {
        v11 = (struct class_146677d50 *)v10->f0x10_64;
        v10->vt->vf2(v10, local_88);
        v10 = v11;
    }
    this->f0x8_16 = (this->f0x8_32 & 0xfffffff7) + ((uint64_t)(this->f0x40_64 == 0) << 3);
    return 1;
}
