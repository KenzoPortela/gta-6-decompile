#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbb640.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void class_1465a74d0::sub_141cbb640()
{
    uint32_t v1, v6, v11, v13, v15, v17, v19;
    struct s_144e510e0_0 *v2, *v3;
    uint64_t v4, v7, v9;
    struct s_144e510e0_0 *v5, *v8;
    void *v10, *v12, *v14, *v16, *v18, *v20;
    uint8_t local_80[37];

    v1 = this->f0x11ac_32;
    v2 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 4528));
    if (v1 != 0) {
        v3 = v2;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    this->f0x11ac_32 = 0;
    v5 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 4656));
    v6 = this->f0x122c_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v5;
        v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
        do {
            sub_144e510e0(v8);
            v8 = ((struct class_1463708a0 *)(((char *)((void *)v8)) + 40));
            v9 = v9 - 40;
        } while (v9 != 0);
        v7 = this->f0x11ac_32;
    }
    this->f0x122c_32 = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0x30ffffffff;
    *(uint32_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[36] = 0;
    this->f0x11ac_32 = v7 + 1;
    v10 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v7 * 40;
    *(uint64_u *)(((char *)(v10)) + 16) = 0;
    *(uint128_u *)v10 = 0;
    *(uint64_u *)(((char *)(v10)) + 24) = 0x30ffffffff;
    *(uint32_u *)(((char *)(v10)) + 32) = 0;
    *(uint8_t *)(((char *)(v10)) + 36) = 0;
    *(uint64_u *)local_80 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0x40ffffffff;
    *(uint32_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[36] = 0;
    v11 = this->f0x122c_32;
    this->f0x122c_32 = v11 + 1;
    v12 = ((char *)((void *)v5)) + (uint64_t)v11 * 40;
    *(uint64_u *)(((char *)(v12)) + 16) = 0;
    *(uint128_u *)v12 = 0;
    *(uint64_u *)(((char *)(v12)) + 24) = 0x40ffffffff;
    *(uint32_u *)(((char *)(v12)) + 32) = 0;
    *(uint8_t *)(((char *)(v12)) + 36) = 0;
    *(uint64_u *)local_80 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0x30ffffffff;
    *(uint32_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[36] = 0;
    v13 = this->f0x11ac_32;
    this->f0x11ac_32 = v13 + 1;
    v14 = ((char *)((void *)v2)) + (uint64_t)v13 * 40;
    *(uint64_u *)(((char *)(v14)) + 16) = 0;
    *(uint128_u *)v14 = 0;
    *(uint64_u *)(((char *)(v14)) + 24) = 0x30ffffffff;
    *(uint32_u *)(((char *)(v14)) + 32) = 0;
    *(uint8_t *)(((char *)(v14)) + 36) = 0;
    *(uint64_u *)local_80 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0x40ffffffff;
    *(uint32_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[36] = 0;
    v15 = this->f0x122c_32;
    this->f0x122c_32 = v15 + 1;
    v16 = ((char *)((void *)v5)) + (uint64_t)v15 * 40;
    *(uint64_u *)(((char *)(v16)) + 16) = 0;
    *(uint128_u *)v16 = 0;
    *(uint64_u *)(((char *)(v16)) + 24) = 0x40ffffffff;
    *(uint32_u *)(((char *)(v16)) + 32) = 0;
    *(uint8_t *)(((char *)(v16)) + 36) = 0;
    *(uint64_u *)local_80 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0x30ffffffff;
    *(uint32_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[36] = 0;
    v17 = this->f0x11ac_32;
    this->f0x11ac_32 = v17 + 1;
    v18 = ((char *)((void *)v2)) + (uint64_t)v17 * 40;
    *(uint64_u *)(((char *)(v18)) + 16) = 0;
    *(uint128_u *)v18 = 0;
    *(uint64_u *)(((char *)(v18)) + 24) = 0x30ffffffff;
    *(uint32_u *)(((char *)(v18)) + 32) = 0;
    *(uint8_t *)(((char *)(v18)) + 36) = 0;
    *(uint64_u *)local_80 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0x40ffffffff;
    *(uint32_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[36] = 0;
    v19 = this->f0x122c_32;
    this->f0x122c_32 = v19 + 1;
    v20 = ((char *)((void *)v5)) + (uint64_t)v19 * 40;
    *(uint64_u *)(((char *)(v20)) + 16) = 0;
    *(uint128_u *)v20 = 0;
    *(uint64_u *)(((char *)(v20)) + 24) = 0x40ffffffff;
    *(uint32_u *)(((char *)(v20)) + 32) = 0;
    *(uint8_t *)(((char *)(v20)) + 36) = 0;
    *(uint64_u *)local_80 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(local_80)));
    return;
}
