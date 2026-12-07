#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

void sub_144e3f360(struct s_144e3f360_0 *a1)
{
    void *v1;

    if (a1->f0x3c_8 == 1) {
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL) {
            a1->f0x0_64 = 0;
            sub_140370630(v1);
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x10_64 = 0;
    sub_144e3f3b0(a1, 0); return;
}

void sub_144e3f3b0(struct s_144e3f3b0_0 *a1, struct s_144e3f3b0_1 *a2)
{
    struct s_144e3f3b0_1 *v1, *v10;
    uint32_t v2, v4, v5, v6, v11, v12, v14, v15, v16, v19;
    bool v3, v7, v13, v17;
    void *v8;
    struct s_144e3f3b0_0 *v9, *v18;
    uint32_t local_20;

    v1 = (struct s_144e3f3b0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_cas32((uint64_t)&v1->f0x24_32, 0, 1);
        v3 = v2 == 0;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            for (;;) {
                local_20 = 0;
                v5 = 0;
                for (;;) {
                    if (v5 >= v4) break;
                    v5 = v5 + 1;
                    local_20 = v5;
                }
                v6 = atomic_cas32((uint64_t)&v1->f0x24_32, 0, 1);
                v7 = v6 == 0;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
                if ((uint32_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
            }
        }
        v8 = (void *)a1->f0x18_64;
        v9 = (struct s_144e3f3b0_0 *)a1->f0x20_64;
        if (v9 != NULL) {
            v9->f0x18_64 = (uint64_t)v8;
        }
        *(ptr_u *)v8 = v9;
        *(uint32_u *)(a1->f0x8_64 + 36) = 0;
        v10 = (struct s_144e3f3b0_1 *)a1->f0x8_64;
        v11 = atomic_add32((uint64_t)&v10->f0x20_32, 0xffffffff);
        if (v11 == 1) {
            sub_14521d280(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 72);
        }
    }
    if (a2 != NULL) {
        v12 = atomic_cas32((uint64_t)&a2->f0x24_32, 0, 1);
        v13 = v12 == 0;
        if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
            v14 = 8;
            for (;;) {
                v15 = 0;
                for (;;) {
                    if (v15 >= v14) break;
                    v15 = v15 + 1;
                }
                v16 = atomic_cas32((uint64_t)&a2->f0x24_32, 0, 1);
                v17 = v16 == 0;
                v14 = shl32(v14, (uint8_t)(v14 < 1024));
                if ((uint32_t)(v17 ? 0 : (uint64_t)v16) != 1) break;
            }
        }
        v18 = (struct s_144e3f3b0_0 *)a2->f0x18_64;
        a1->f0x20_64 = (uint64_t)v18;
        a1->f0x18_64 = (uint64_t)&a2->f0x18_64;
        if (v18 != NULL) {
            v18->f0x18_64 = (uint64_t)&a1->f0x20_64;
        }
        a2->f0x18_64 = (uint64_t)a1;
        a2->f0x24_32 = 0;
        a1->f0x28_64 = a2->f0x28_64;
        a1->f0x34_32 = a2->f0x30_32;
        v19 = atomic_add32((uint64_t)&a2->f0x20_32, 1);
    } else {
        a1->f0x34_32 = 0;
        a1->f0x28_64 = 0;
        *(uint128_u *)&a1->f0x18_64 = 0;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
