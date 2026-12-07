#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_142cdc690.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145d08840.h"

uint64_t class_14635d300::vf19(struct s_14055b390_1 *a2)
{
    struct s_142cdc710_32 *v1;
    struct s_142cdc710_33 *v2;
    uint32_t v3, v5, v8;
    uint16_t v4;
    void *v6, *v10;
    uint64_t v7, v9;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cdc710_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_14abbef40 + this->f0x8_32;
    v4 = v2->f0x1590_16;
    v5 = (uint32_t)this->f0xd_8 << 5;
    if (v4 != 0) {
        v6 = (void *)v2->f0x1588_64;
        v7 = v4;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 4) == v5) {
                v8 = *(uint32_u *)v6;
                *(uint32_u *)v6 = v8 > v3 ? v8 : v3;
                return v8;
            }
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v4 != v2->f0x1592_16) {
        v9 = v4;
    } else {
        sub_145d08840(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 5512)), (uint64_t)v4 + 16, v4);
        v9 = v2->f0x1590_16;
    }
    v10 = (void *)v2->f0x1588_64;
    v2->f0x1590_16 = v9 + 1;
    v2 = (struct s_142cdc710_33 *)(uint64_t)(uint16_t)v9;
    *(uint32_u *)(((char *)(v10)) + ((uint64_t)v2 << 3)) = v3;
    *(uint32_u *)(((char *)(v10)) + ((uint64_t)v2 << 3) + 4) = v5;
    return (uint64_t)v2;
}
