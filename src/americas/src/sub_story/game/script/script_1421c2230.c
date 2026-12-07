#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c2230.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"

uint64_t sub_1421c2230(void *a1)
{
    struct s_1421c2230_32 *v1;
    struct s_1421c2230_33 *v2;
    uint16_t v3, v4, v5, v9, v11, v13;
    uint64_t v6, v7, v8, v10;
    bool v12;

    v1 = (struct s_1421c2230_32 *)VCALL(a1, 16)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1421c2230_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x10_16;
    v4 = v2->f0x14_16;
    v5 = v4;
    v6 = v3;
    for (;;) {
        if (v3 == v5) {
            v1 = (struct s_1421c2230_32 *)(uint64_t)v4;
            break;
        }
        v7 = v2->f0x0_64 + (uint64_t)(uint16_t)v6 * 168;
        ((fn_t)*(uint64_u *)(v7 + 144))((v7 + 15) & 0xfffffffffffffff0, v6);
        v8 = v2->f0x16_16;
        v9 = v2->f0x10_16;
        for (;;) {
            v10 = v9;
            v6 = (v10 + 1) % v8;
            v11 = atomic_cas16((uint64_t)&v2->f0x10_16, v9, (uint16_t)v6);
            v12 = v9 == v11;
            v13 = v12 ? v10 : (uint64_t)v11;
            if (v9 != v13) {
                v9 = v13;
            } else {
                break;
            }
        }
        v4 = v2->f0x14_16;
        v3 = v4;
        v5 = v6;
    }
    return (uint64_t)v1;
}
