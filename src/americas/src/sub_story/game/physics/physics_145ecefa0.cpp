#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ecefa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/audio/audio_141d0a970.h"

uint64_t class_146396e20::vf2(struct s_141d0a970_1 *a2)
{
    struct s_145ecefa0_32 *v1;
    uint64_t v2, v8;
    void *v3, *v6, *v9;
    uint32_t v4, v5, v10;
    uint128_t v7;
    uint32_t local_1c;

    v1 = (struct s_145ecefa0_32 *)a2->f0x8_64;
    v2 = VCALL(v1, 0)(v1, 0xc5cafb2c);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_1408fa480(((struct s_1407bab10_1 *)(a2->f0x8_64)), &local_1c);
    if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), local_1c) != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = a2->f0x10_32;
        v2 = VCALL(v3, 1)(v3);
        if (v4 != (uint32_t)v2) {
            return v2;
        }
    }
    v5 = this->f0x14_32;
    if (v5 == 0) {
        return v5;
    }
    v6 = (void *)this->f0x18_64;
    v7 = *(uint128_u *)(a2->f0x8_64 + 32);
    v8 = 0;
    for (;;) {
        v9 = ((char *)(v6)) + (v8 << 3);
        if (v7 == *(uint128_u *)(*(uint64_u *)v9 + 32)) break;
        v8 = v8 + 1;
        if (v5 == v8) {
            return v5;
        }
    }
    v10 = v5 - 1;
    if (v10 == (uint32_t)v8) {
        v2 = v10;
    } else {
        v2 = *(uint64_u *)(((char *)(v6)) + ((uint64_t)v10 << 3));
        *(uint64_u *)v9 = v2;
        v8 = this->f0x14_32 - 1;
    }
    this->f0x14_32 = v8;
    return v2;
}
