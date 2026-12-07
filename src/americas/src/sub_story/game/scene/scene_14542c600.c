#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542c600.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1448a5900.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145441be0.h"

uint64_t sub_14542c600(struct s_14542c600_0 *a1, struct s_14542c600_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v9, v11;
    uint8_t v3, v13;
    uint32_t v5, v6, v7, v8, v10, v12;
    bool v14;
    uint8_t local_38[9];

    v1 = a3 ^ 1;
    v2 = (uint64_t)a2 + v1 + 197;
    v3 = *(uint8_t *)v2;
    if (v3 == 0) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4708;
    v5 = *(uint32_u *)v4;
    if (v5 == 32) {
        v6 = atomic_add32((uint64_t)&a1->f0x118_32, 1);
        v7 = v6 + 1;
        *(uint32_u *)v4 = v7;
        v8 = v7;
    } else {
        v8 = v5;
    }
    sub_1448a5900(a2->f0x98_64, local_38);
    v9 = *(uint64_u *)local_38;
    if (*(uint8_t *)v2 == 0) {
        if (*(uint8_t *)&local_38[8] == 1) {
            v9 = sub_144d9dab0(*(uint64_u *)local_38);
        }
    } else {
        *(uint8_t *)(v9 + 156) = 5;
        *(uint8_t *)(v9 + 332) = 5;
        *(uint8_t *)(v9 + 468) = 5;
        if (*(uint8_t *)&local_38[8] == 1) {
            sub_144d9dab0(*(uint64_u *)local_38);
        }
        sub_145441be0(*(uint64_u *)((void *)a1 + ((uint64_t)v8 << 3) + 24));
        v10 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        v11 = (uint64_t)a2 + (v1 << 2) + 168;
        v12 = atomic_or32(v11, v10);
        v13 = atomic_cas8(v2, 1, 2);
        v14 = v13 == 1;
        v9 = v14 ? ((uint64_t)v10 & 0xffffffffffffff00) | 1 : ((uint64_t)v10 & 0xffffffffffffff00) | v13;
        if ((uint8_t)v9 != 0) {
            return sub_1448b4be0(a1, v8);
        }
    }
    return v9;
}
