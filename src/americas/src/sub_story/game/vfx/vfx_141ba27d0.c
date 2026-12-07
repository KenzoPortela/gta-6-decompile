#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba27d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_14095c460.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142510130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141ba27d0(struct s_141ba27d0_0 *a1, struct class_1461f8760 *a2, struct s_141ba2820_1 *a3)
{
    uint64_t rbx;
    int32_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = a1->f0xac_32;
    v2 = (a2 != NULL) & (v1 < 7);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 64) = a2;
        sub_141ba2820((void *)a1 + 136, a3);
        a1->f0xac_32 = a1->f0xac_32 + 1;
    }
    return v3;
}

void sub_141ba2820(struct s_141ba2820_0 *a1, struct s_141ba2820_1 *a2)
{
    uint32_t v1, v4, v5, v17;
    uint64_t v2, v7, v10, v11, v14, v15;
    struct s_142510130_0 *v3, *v6, *v8, *v9;
    void *v12, *v13, *v16, *v18, *v19;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_142510130_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_142510130_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_142510130_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            local_60 = (uint64_t)v6;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    *(uint128_u *)v8 = 0;
                    sub_142510130(v8, v9);
                }
                v8 = (void *)v8 + 16;
                v9 = (void *)v9 + 16;
                v10 = v10 - 16;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = (void *)v6 + v11;
                *(uint32_u *)(v12 + 4) = 0;
                v13 = v12 + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 16;
            } while (v7 != v11);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v16 = (void *)v3 + ((uint64_t)(uint32_t)v2 << 4);
    *(uint128_u *)v16 = 0;
    v17 = a2->f0x4_32;
    if (v17 != 0) {
        v18 = (void *)a2->f0x8_64;
        v19 = (void *)sub_144d9c140(1, v17);
        *(ptr_u *)(v16 + 8) = v19;
        if (v19 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v16 = v17;
        memcpy(v19, v18, v17);
        *(uint32_u *)(v16 + 4) = v17;
    }
    return;
}
