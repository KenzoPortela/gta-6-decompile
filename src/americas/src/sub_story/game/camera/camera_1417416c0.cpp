#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417416c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142faf8a0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"

int8_t class_1463b4f30::vf58()
{
    this->sub_1417416d0();
    return 1;
}

void class_1463b4f30::sub_1417416d0()
{
    uint64_t v1, v3;
    struct s_1417416d0_32 *v2;
    struct s_1417416d0_33 *v4;
    struct s_142faf8a0_2 *v5;
    v256_t v6;
    uint8_t local_58[64];

    v1 = this->f0x18_64;
    if (!((v1 >> 34) & 1)) {
        return;
    }
    v2 = (struct s_1417416d0_32 *)sub_144e74840();
    v3 = ((uint64_t)(sub_1441656b0(((void *)(v2->f0x278_64)), v2->f0x280_32, this->f0x27e0_64)));
    if (v3 == 0) {
        this->f0x18_64 = v1 & 0xfffffffbffffffff;
        return;
    }
    v4 = (struct s_1417416d0_33 *)this->f0x2298_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_142faf8a0_2 *)v4->f0x200_64;
    }
    sub_142faf8a0(local_58, ((struct s_140380920_0 *)(((char *)((void *)this)) + 0x27f0)), v5);
    v6 = *(v256_u *)local_58;
    *(v256_u *)(v3 + 768) = *(v256_u *)&local_58[32];
    *(v256_u *)(v3 + 736) = v6;
    v1 = this->f0x18_64;
    this->f0x18_64 = v1 & 0xfffffffbffffffff;
    return;
}
