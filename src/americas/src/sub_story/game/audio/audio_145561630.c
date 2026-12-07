#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145561630.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"

void sub_145561630(struct class_146567010 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    uint16_t v5, v9;
    struct s_145561630_34 *v7;
    uint8_t v8;
    uint8_t local_ac0[16];
    uint8_t local_ab0[976];
    uint8_t local_6e0[136];
    uint8_t local_658[528];
    uint8_t local_448[528];
    uint8_t local_238[529];

    v1 = a2 + 1;
    if (v1 >= (int32_t)a1->f0xc_32) {
        v2 = (void *)a1->f0x10_64;
        v3 = a1->f0x3c_32;
    } else {
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint16_u *)(*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v1 << 3)) + 160);
    }
    v4 = a1->f0xb8_64;
    v5 = *(uint16_u *)(*(uint64_u *)(v2 + ((uint64_t)(uint32_t)a2 << 3)) + 160);
    *(ptr_u *)&local_ac0[8] = local_ab0;
    *(uint64_u *)local_ac0 = 120;
    *(ptr_u *)&local_ab0[968] = local_6e0;
    *(uint64_u *)&local_ab0[960] = 120;
    *(ptr_u *)&local_6e0[128] = local_658;
    *(uint64_u *)&local_6e0[120] = 64;
    *(ptr_u *)&local_658[520] = local_448;
    *(uint64_u *)&local_658[512] = 64;
    *(ptr_u *)&local_448[520] = local_238;
    *(uint64_u *)&local_448[512] = 64;
    *(uint64_u *)&local_238[512] = 0;
    *(uint64_u *)&local_238[520] = v4;
    *(uint8_t *)&local_238[528] = 0;
    if ((int32_t)v3 > v5) {
        v6 = v5;
        do {
            v7 = *(ptr_u *)(a1->f0x40_64 + (v6 << 3));
            v8 = v7->f0xe0_8;
            if (v8 != 0) {
                if ((v7->f0xf6_8 & 1) == 0) {
                    v9 = atomic_add16((uint64_t)&v7->f0x70_16, 0xffff);
                    if (v9 != 1) goto continue_b6;
                    if (v8 == 1) {
                        sub_144e53a10(a1, v7, local_ac0);
                        goto continue_b6;
                    }
                }
            }
            if (v7->f0xf0_32 == 1) {
                sub_14509b890(a1, v7, local_ac0);
            }
        continue_b6:
            v6 = v6 + 1;
        } while (v3 != v6);
    }
    sub_1400560b0(local_ac0, 0, 7, 4);
    sub_144e547d0(local_ac0);
    return;
}
