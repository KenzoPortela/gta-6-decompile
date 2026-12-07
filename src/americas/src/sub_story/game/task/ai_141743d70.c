#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/task/ai_143c8c300.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_141743d70(struct s_141743dc0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_141743da0(*(uint64_u *)&g_14abb6910 + 8, a2) != 0), 0)) {
        sub_141743dc0(a1); return;
    }
    return;
}

int8_t sub_141743da0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 149), 0)) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 80) >> (a2 & 0x1f)) & 1;
}

void sub_141743dc0(struct s_141743dc0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v11, v12, v13, v16, v18;
    struct s_141743ee0_0 *v2;
    struct s_141743dc0_32 *v3;
    uint8_t v4;
    struct s_141743dc0_33 *v7;
    uint64_t v10, v15;
    void *v14;
    struct s_141743f00_0 *v17;
    struct s_14199e8e0_0 *v19;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141743ee0_0 *)sub_144f01400(v1);
    v3 = (struct s_141743dc0_32 *)sub_144f3aef0(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141743ee0(v2) != 0), 1)) {
        return;
    }
    v4 = atomic_or8((uint64_t)&v3->f0xa68_8, 1);
    v5 = atomic_add32((uint64_t)&g_147c2e008, 1);
    v6 = v5 + 1;
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = ((uint64_t)(v6 & 0xf) << 2) + (uint64_t)g_147c2dfc8;
    v11 = atomic_xchg32(v10, v9);
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = v11 & 0x1ffff;
    v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        return;
    }
    v14 = (void *)v7->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = (uint64_t)v14 + v12 * v7->f0x8_32 + 156;
    v16 = *(uint32_u *)v15;
    v17 = (struct s_141743f00_0 *)sub_144f3aef0(v16);
    if (v17 == NULL) {
        v18 = v16;
    } else {
        sub_141743f00(v17);
        v18 = *(uint32_u *)v15;
    }
    v19 = (struct s_14199e8e0_0 *)sub_144f01400(v18);
    if (v19 != NULL) {
        sub_14199e8e0(v19, 2); return;
    }
    return;
}

int8_t sub_141743ee0(struct s_141743ee0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint8_t v2;
    bool v3;

    v1 = (rax & 0xffffffffffffff00) | a1->f0x3280_8;
    for (;;) {
        v2 = atomic_cas8((uint64_t)&a1->f0x3280_8, (uint8_t)v1, (uint8_t)v1 | 2);
        v3 = (uint8_t)v1 == v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffffff00) | v2;
        if ((uint8_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    return ((uint8_t)v4 & 2) >> 1;
}

void sub_141743f00(struct s_141743f00_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint8_t local_c[4];

    v1 = atomic_and8((uint64_t)&a1->f0xa68_8, 254);
    if (a1->f0xa68_8 == 0) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (__builtin_expect(!!((uint8_t)sub_14506d5a0(*(uint32_u *)(v2 + 156)) == 0), 0)) {
            sub_143c8c3c0(*(uint64_u *)&g_14ab56e30, local_c, v2);
        }
    }
    return;
}
