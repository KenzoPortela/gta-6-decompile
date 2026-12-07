#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_142cecc80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_1463564a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b020_32 *v1;
    uint64_t v2, v3, v8, v9, v17;
    struct s_144f01450_0 *v4;
    struct s_14373b020_33 *v5;
    uint32_t v6, v7, v11, v12, v14;
    struct s_14373b020_34 *v10;
    struct s_14373b020_35 *v13;
    uint16_t v15;
    void *v16;
    uint8_t local_1a[2];

    v1 = (struct s_14373b020_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v4 = (struct s_144f01450_0 *)(v3 + 16);
    v5 = (struct s_14373b020_33 *)sub_144f01450(v4);
    if (v5 == NULL) {
        v6 = 0;
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return v6;
    }
    if (this->f0x30_8 == 1) {
        v7 = v5->f0x68_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
            }
        }
        if (v9 != v2) {
            v6 = 0;
            sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
            return v6;
        }
    }
    v13 = (struct s_14373b020_35 *)v5->f0x1018_64;
    if (v13 == NULL) {
        v6 = 0;
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return v6;
    }
    v14 = v13->f0x34_32;
    v15 = this->f0x28_16;
    if (v15 != 0) {
        v16 = (void *)this->f0x20_64;
        v17 = 0;
        while (v14 != *(uint32_u *)(((char *)(v16)) + (v17 << 2))) {
            v17 = v17 + 1;
            if (v15 == v17) {
                sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                return 0;
            }
        }
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return v6;
    }
    if (v14 == this->f0x18_32) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return v6;
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return 0;
}
