#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_144ee0430(struct s_144ee0430_0 *a1, struct s_144ee0430_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_144ee0430_32 *v1, *v12;
    struct s_144ee0430_33 *v2;
    uint64_t v3;
    bool v4;
    struct s_144ee0430_34 *v5;
    uint32_t v6, v8, v9;
    struct s_144ee0430_35 *v7;
    uint8_t v10, v11;

    v1 = (struct s_144ee0430_32 *)a2->f0x40_64;
    v2 = (struct s_144ee0430_33 *)a2->f0x8_64;
    v3 = sub_144d9db40(v1);
    v4 = (uint8_t)v3 == 0;
    if (v4) {
        v5 = (struct s_144ee0430_34 *)a2->f0x10_64;
        v6 = v5->f0x8_32;
    } else {
        v6 = (v1->f0xa_32 & 0x7fffff) * 3;
        v5 = (struct s_144ee0430_34 *)a2->f0x10_64;
    }
    v7 = (struct s_144ee0430_35 *)v2->f0x40_64;
    v8 = v7->f0x138_32;
    v9 = v7->f0x0_32;
    a1->f0x0_8 = ((a3 << 1) | (a1->f0x0_8 & 0xf8)) + 1;
    a1->f0x8_64 = v2->f0x18_64;
    a1->f0x18_8 = 6;
    a1->f0x1a_16 = 12;
    a1->f0x24_32 = v9;
    a1->f0x1c_32 = v8 >> 10;
    a1->f0x20_32 = v6;
    v10 = v5 == NULL;
    if (!v4) {
        v10 = 1;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        a1->f0x10_64 = v5->f0x18_64;
        v11 = (v5->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    } else {
        a1->f0x10_64 = 0;
        v11 = 57;
    }
    a1->f0x19_8 = v11;
    a1->f0x28_64 = 0;
    if (a4 != 0) {
        a1->f0x18_8 = v7->f0x104_8;
        a1->f0x1a_16 = v7->f0xd0_8;
    }
    v12 = (struct s_144ee0430_32 *)a2->f0x40_64;
    if ((uint8_t)sub_144d9db40(v12) != 0) {
        a1->f0x10_64 = *(uint64_u *)(v12->f0x0_64 + 24);
        a1->f0x19_8 = 53;
    }
    a1->f0x28_64 = 0;
    return;
}
