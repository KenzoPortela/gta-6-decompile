#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139c0d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_14139c0d0(struct s_14139c0d0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14139c0d0_32 *v1, *v8, *v15, *v20;
    uint8_t v2, v5, v9, v12;
    struct s_14139c0d0_35 *v3, *v10;
    void *v4, *v11;
    uint64_t v6, v7, v13, v14, v23;
    int32_t v16;
    uint32_t v17, v18, v19, v22;
    struct s_14139c0d0_42 *v21;
    struct s_145010070_2 *v24;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[12];
    uint8_t local_118[26];
    uint8_t local_f8[26];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[12];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_14139c0d0_32 *)a1->f0x20_64;
    local_130 = a4;
    local_138 = a3;
    v2 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 74);
    *(ptr_u *)&local_f8[8] = v1;
    *(uint8_t *)&local_f8[16] = v2;
    *(ptr_u *)local_f8 = (void *)&g_14669edf0;
    *(uint16_u *)&local_f8[24] = 0;
    v3 = *(ptr_u *)v1->f0x3b30_64;
    v4 = (void *)v3->f0x68_64;
    v5 = v3->f0x7c_8;
    if (*(uint8_t *)(sub_141209310(v4, v5) + 12) != 1) {
        v6 = 0;
        v7 = v_eq32x4(xmm7, xmm7);
    } else {
        sub_14505efe0(local_f8, local_118, (uint32_t)*(uint8_t *)(sub_141209310(v4, v5) + 12) | 2);
        v6 = *(uint64_u *)local_118;
        v7 = *(uint64_u *)&local_118[8];
    }
    v8 = (struct s_14139c0d0_32 *)a1->f0x20_64;
    v9 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(v8->f0x3b30_64 + 8)) + 75);
    *(ptr_u *)&local_118[8] = v8;
    *(uint8_t *)&local_118[16] = v9;
    *(ptr_u *)local_118 = (void *)&g_14669edf0;
    *(uint16_u *)&local_118[24] = 1;
    v10 = *(ptr_u *)v8->f0x3b30_64;
    v11 = (void *)v10->f0x68_64;
    v12 = v10->f0x7c_8;
    if (*(uint8_t *)(sub_141209310(v11, v12) + 12) != 1) {
        v13 = 0;
        v14 = v_eq32x4(xmm6, xmm6);
    } else {
        sub_14505efe0(local_118, local_88, (uint32_t)*(uint8_t *)(sub_141209310(v11, v12) + 12) | 2);
        v13 = *(uint64_u *)local_88;
        v14 = *(uint64_u *)&local_88[8];
    }
    sub_14139c3b0(a1, local_98, 0);
    sub_14139c3b0(a1, local_a8, 1);
    v15 = (struct s_14139c0d0_32 *)a1->f0x20_64;
    v16 = *(uint32_u *)(sub_14139c410(*(uint64_u *)(v15->f0x3b30_64 + 8)) + 80);
    if (v16 == -1) {
        v17 = 0;
    } else {
        v17 = *(uint32_u *)(g_146698ff8 + ((int64_t)v16 << 2));
    }
    v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15, v17);
    if (__builtin_expect(!!(v18 == -1), 0)) {
        v15 = NULL;
    }
    *(ptr_u *)local_128 = v15;
    *(uint32_u *)&local_128[8] = v18;
    v19 = a5;
    v20 = (struct s_14139c0d0_32 *)a1->f0x20_64;
    v21 = (struct s_14139c0d0_42 *)sub_14139c410(*(uint64_u *)(v20->f0x3b30_64 + 8));
    v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 4))(v20, v21->f0x50_32 == -1 ? (uint32_t)0 : 0x405767fb);
    if (v22 == -1) {
        v20 = NULL;
    }
    v23 = local_130;
    v24 = (struct s_145010070_2 *)local_138;
    *(ptr_u *)local_b8 = v20;
    *(uint32_u *)&local_b8[8] = v22;
    *(uint64_u *)local_d8 = v6;
    *(uint64_u *)&local_d8[8] = v7;
    *(uint64_u *)local_c8 = v13;
    *(uint64_u *)&local_c8[8] = v14;
    sub_145010070(a1, a2, v24, v23, v19, local_d8, local_c8, local_98, local_a8, local_b8, local_128);
    return;
}

struct s_14139c3b0_1 *sub_14139c3b0(struct s_14139c3b0_0 *a1, struct s_14139c3b0_1 *a2, uint32_t a3)
{
    struct s_14139c3b0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_14139c3b0_32 *)a1->f0x20_64;
    v2 = a3 != 0;
    sub_14139c410(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v3 = sub_14139c410(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, *(uint32_u *)(v3 + (v2 << 2) + 48));
    a2->f0x0_64 = v4 != -1 ? (uint64_t)v1 : 0;
    a2->f0x8_32 = v4;
    return a2;
}
