#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_141b3e6b0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1464b1840::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6;
    struct s_1436b4260_32 *v4;
    void *v7, *v8;
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

    v1 = class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0xf0_8 = 1;
    a2->f0xf8_64 = 0x800c150;
    a2->f0x108_32 = 0x40000000;
    v2 = a2->f0x30_32;
    if (v2 == 0) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
        return v1;
    }
    v3 = a2->f0x28_32;
    v1 = (uint64_t)v3 & 0x1ffff;
    if (v1 == 0x1ffff) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
        return v1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
        return v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v1 << 2));
    if (((v5 >> 17) & 0x3ff) == v3 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)((void *)a2)) + 24;
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 224);
            sub_1400ff690(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v1 * v4->f0x8_32)), v2, &local_68);
            *(uint128_t *)a2 = *(uint128_t *)local_58;
            a2->f0xd_64 = *(uint64_u *)&local_58[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(v8)), ((struct s_1400028d0_0 *)(local_40)));
            v1 = *(uint64_u *)&local_40[24];
            a2->f0x30_64 = v1;
        }
    }
    a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
    return v1;
}
