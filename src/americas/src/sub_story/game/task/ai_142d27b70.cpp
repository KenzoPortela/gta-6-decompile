#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d27b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"
#include "americas/src/sub_story/game/task/ai_142d279b0.h"
#include "americas/src/sub_story/game/task/ai_142d27a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636cb60 *class_14636cb60::vf4()
{
    struct class_14636cb60 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    uint64_t v4;
    struct s_142d27b70_32 *v5;
    struct s_142d27a10_3 *v6;
    uint128_t local_28;

    v1 = (struct class_14636cb60 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636cb60 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0xf7d9cfff)   != 0 ? (uint64_t)v2 : 0)));
    }
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v3 = this->f0x38_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_142d27a10_3 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    sub_142d27a10(v1, this->f0x20_32, this->f0x24_32, v6, ((uint64_t)(&local_28)));
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
