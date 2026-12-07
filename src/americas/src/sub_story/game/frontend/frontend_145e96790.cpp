#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e96790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1417aa770.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_14597e490.h"

void class_146704d40::vf42(uint64_t a2, uint32_t a3)
{
    struct s_145e96790_32 *v1;
    void *v2;
    struct s_145e96790_33 *v3;
    uint32_t v4, v8, v11, v12, v14, v17, v18;
    uint8_t v5;
    uint64_t v6, v7, v9, v13, v15, v19;
    struct s_145e96790_34 *v10;
    struct s_145e96790_35 *v16;

    if (a3 != 0) {
        return;
    }
    if (this->f0xd0_8 == 0) {
        return;
    }
    v1 = (struct s_145e96790_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144e688c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e96790_33 *)this->f0x8_64;
    v4 = v3->f0x48_32;
    if (((uint8_t)v4 & 1) == 0) {
        v5 = v4;
    } else {
        v6 = sub_14597e640(0);
        if (v3->f0x4c_32 != 1) {
            v7 = 0;
        } else {
            v8 = this->f0xc8_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 != 0x1ffff), 1)) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = v10->f0x30_32;
                    v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    v7 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
                    goto L_b9;
                }
            }
            v7 = 0;
        }
    L_b9:
        VCALL(v2, 36)(v2, v7, (uint32_t)v6);
        v3 = (struct s_145e96790_33 *)this->f0x8_64;
        v5 = v3->f0x48_32;
    }
    if (__builtin_expect(!!((v5 & 2) == 0), 1)) {
        return;
    }
    v13 = sub_14597e640(1);
    if (v3->f0x4c_32 == 1) {
        v14 = this->f0xcc_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 != NULL) {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                v19 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
                VCALL(v2, 36)(v2, v19, (uint32_t)v13); return;
            }
        }
    }
    v19 = 0;
    VCALL(v2, 36)(v2, v19, (uint32_t)v13); return;
}
