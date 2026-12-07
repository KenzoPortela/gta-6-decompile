#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b7490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1433b7420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145d08840.h"

int32_t class_1463fe570::vf4(struct s_14004dc20_0 *a2)
{
    uint8_t v1;
    uint32_t v2, v5, v9, v10;
    struct s_1433b7490_32 *v3;
    struct s_1433b7490_33 *v4;
    uint16_t v6;
    void *v7, *v13;
    uint64_t v8, v11, v12;

    v1 = this->f0xc_8;
    v2 = v1 == 0 ? (uint32_t)0 : 40;
    if (v1 != 1) {
        return 0;
    }
    v3 = (struct s_1433b7490_32 *)sub_144e6ea00(a2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1433b7490_33 *)sub_144fa1860(v3->f0x9c_32);
    v5 = *(uint32_u *)&g_14abbef40 + this->f0x8_32;
    v6 = v4->f0x1590_16;
    if (v6 != 0) {
        v7 = (void *)v4->f0x1588_64;
        v8 = v6;
        do {
            if (*(uint32_u *)(((char *)(v7)) + 4) == v2) {
                v9 = *(uint32_u *)v7;
                v10 = v9 > v5 ? v9 : v5;
                *(uint32_u *)v7 = v10;
                v11 = v10;
                return (v11 & 0xffffffffffffff00) | 1;
            }
            v7 = ((char *)(v7)) + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v6 != v4->f0x1592_16) {
        v12 = v6;
    } else {
        sub_145d08840(((struct s_140145b90_0 *)(((char *)((void *)v4)) + 5512)), (uint64_t)v6 + 16, v6);
        v12 = v4->f0x1590_16;
    }
    v13 = (void *)v4->f0x1588_64;
    v4->f0x1590_16 = v12 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3)) = v5;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3) + 4) = v2;
    v11 = v5;
    return (v11 & 0xffffffffffffff00) | 1;
}
