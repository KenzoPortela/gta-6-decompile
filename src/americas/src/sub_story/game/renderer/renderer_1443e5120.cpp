#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443e5120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/animation/animation_1443e5090.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146621af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e5120_32 *v1;
    void *v2, *v4, *v6;
    struct s_1443e5120_33 *v3;
    uint32_t v5, v7, v10, v11;
    uint64_t v8, v9;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (struct s_1443e5120_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443e5120_33 *)sub_144f3a100(v2, 0, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x28_64;
    v5 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x5c66421b;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149fefb00;
    v7 = v5 - 1;
    v8 = v7 & 0x5c66421b;
    for (;;) {
        v9 = v8 << 3;
        v10 = *(uint32_u *)(((char *)(v6)) + v9);
        if (v10 == 0) break;
        if (v10 != 0x5c66421b) goto continue_1443e51a9;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
        v11 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v11 < 0) break;
        return ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1);
    continue_1443e51a9:
        v8 = (uint32_t)((v9 + 8) >> 3) & v7;
    }
    return 0;
}
