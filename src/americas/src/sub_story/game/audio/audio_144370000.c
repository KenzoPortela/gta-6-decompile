#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144370000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/audio/audio_1420caf70.h"
#include "americas/src/sub_story/game/audio/audio_1420cb010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144370000(struct s_144370000_0 *a1, uint32_t a2, struct s_144370000_2 *a3, uint8_t a4)
{
    void *v1, *v7, *v10;
    uint64_t v2, v8, v9;
    uint8_t v3;
    struct s_144370000_32 *v4;
    struct s_144370000_33 *v5;
    uint32_t v6;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[20];

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v1 = (void *)a3->f0x18_64;
    v2 = VCALL(v1, 3)(v1);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x9c_32 == 0) {
        VCALL(v1, 2)(v1);
        sub_1404f9e40();
    }
    *(ptr_u *)&local_68[8] = local_58;
    *(uint64_u *)local_68 = 3;
    *(uint32_u *)&local_58[16] = 0;
    v5 = (struct s_144370000_33 *)a3->f0x48_64;
    if (v5 != NULL) {
        if ((void *)v5 != local_68) {
            v6 = v5->f0x4_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x8_64;
                v8 = (uint64_t)v6 << 2;
                if (v6 < 4) {
                    v9 = (uint64_t)local_58;
                } else {
                    local_78 = (uint64_t)v7;
                    v9 = sub_144d9c140(4, v8);
                    if (__builtin_expect(!!(v9 == 0), 0)) {
                        v9 = (uint64_t)local_58;
                    }
                    v7 = (void *)local_78;
                    *(uint64_u *)&local_68[8] = v9;
                    *(uint32_u *)local_68 = v6;
                }
                memcpy(v9, v7, v8);
                *(uint32_u *)&local_68[4] = v6;
            }
        }
        *(uint32_u *)&local_58[16] = v5->f0x20_32;
        if (a4 == 0) {
            sub_1420cb010(v5);
        } else {
            sub_1420caf70(v5, VCALL(v1, 8)(v1));
        }
    }
    sub_14115bb90(local_68, a2);
    sub_1443701b0(&local_6c, v1);
    sub_140092f40(a1, local_6c, v1);
    *(uint32_u *)&local_68[4] = 0;
    v10 = *(ptr_u *)&local_68[8];
    if (((v10 == NULL) | ((void *)local_58 == v10)) == 0) {
        sub_144d9c130(v10);
    }
    return;
}

void sub_1443701b0(uint64_t a1, void *a2)
{
    VCALL(a2, 18)(a2, a1); return;
}
