#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139f440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_14139f5f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14652e0f0::vf60(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v17, v19;
    struct s_14139f440_32 *v2;
    struct s_14139f440_33 *v3;
    uint32_t v4, v5, v11, v13, v14, v18;
    void *v6, *v8, *v15;
    uint16_t v9, v10, v12;
    uint8_t v16;
    bool v20;

    v1 = sub_14139f5f0(this, ((void *)(a2)), 0, (a4 & 0xffffffffffffff00) | 1, 0);
    if (this->f0x8a8_64 == 0) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_14139f440_32 *)this->f0x8a8_64;
    if (v2 == NULL) {
        this->f0x8a8_64 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v4 = this->f0x8a0_16;
    v5 = v3->f0x8_32;
    v6 = (void *)v3->f0x28_64;
    v7 = v3->f0x0_64;
    v8 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v6)) + (v4 >> 3)) >> (v4 & 7)) & 1 ? v5 * v4 + v7 : 0);
    v9 = *(uint16_u *)(((char *)(v8)) + 8);
    if (v9 != 0xffff) {
        v10 = *(uint16_u *)(((char *)(v8)) + 10);
        *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v6)) + ((uint32_t)v9 >> 3)) >> ((uint32_t)v9 & 7)) & 1 ? v5 * v9 + v7 : 0) + 10) = v10;
        v11 = v10;
    } else {
        v12 = *(uint16_u *)(((char *)(v8)) + 10);
        v2->f0x8_16 = v12;
        v11 = v12;
    }
    if ((uint16_t)v11 != 0xffff) {
        v13 = (uint16_t)v11;
        *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v6)) + (v13 >> 3)) >> (v11 & 7)) & 1 ? v13 * v3->f0x8_32 + v3->f0x0_64 : 0) + 8) = v9;
    }
    v14 = ((uint64_t)v8 - v7) / v5;
    v15 = ((char *)(v6)) + (v14 >> 3);
    v16 = atomic_and8((uint64_t)v15, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7)));
    v17 = v3->f0x20_64;
    v18 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * v14) = v17;
        v19 = atomic_cas64((uint64_t)&v3->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v14) + 0x100000000);
        v20 = v17 == v19;
        if (v17 != v19) {
            v17 = v20 ? v17 : v19;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v8);
    }
    this->f0x8a8_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
}
