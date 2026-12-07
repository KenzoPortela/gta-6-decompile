#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144734820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void *sub_144734820(uint32_t a1)
{
    struct s_144734820_32 *v1;
    struct s_144734820_33 *v2;
    struct s_144734820_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_144734820_35 *v6;

    v1 = (struct s_144734820_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144734820_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_144734820_34 *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL || v3->f0x2b58_32 != 1) {
        return NULL;
    }
    if ((uint32_t)sub_141021260(v3->f0x2ab8_64, v2->f0x40_32) == 2 && v3->f0xac9c_8 == 1) {
        v4 = v3->f0xac98_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                return (void *)((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
