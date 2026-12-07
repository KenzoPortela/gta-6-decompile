#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142701dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/system/system_1408b9200.h"
#include "americas/src/sub_story/game/network/network_142701cb0.h"

int32_t class_14623fe80::vf7(struct s_1400095e0_35 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v10, v11, v15;
    struct s_1408b9200_0 *v2;
    struct s_142701dc0_32 *v3;
    uint64_t v7, v13;
    struct s_1408b9200_0 *v8;
    struct s_142701dc0_33 *v9;
    void *v12, *v14;

    v1 = this->f0xc8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1408b9200_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = this->f0xcc_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_1408b9200_0 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = ((char *)((void *)this)) + 160;
    if ((uint8_t)sub_1408b9200(v2) == 0) {
        *(uint128_u *)v12 = 0;
    } else {
        sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(v12)), 2);
    }
    v13 = sub_1408b9200(v8);
    v14 = ((char *)((void *)this)) + 176;
    if ((uint8_t)v13 == 0) {
        *(uint128_u *)v14 = 0;
    } else {
        sub_1402a6520(v8, ((struct s_14007c4d0_32 *)(v14)), 2);
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if (a3 != 40) {
        v15 = 2;
    } else {
        a2->f0x20_64 = this->f0xc0_64;
        *(v256_u *)a2 = *(v256_u *)v12;
        v15 = 0;
    }
    return v15;
}
