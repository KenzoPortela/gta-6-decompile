#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143013f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/animation/animation_145a85580.h"

int32_t sub_143013f40(struct s_143013f40_0 *a1, struct s_143013f40_1 *a2)
{
    uint32_t v1, v3, v9, v28, v30, v31;
    uint64_t v2, v19, v20, v21, v22, v23, v34;
    void *v4, *v11, *v13, *v14, *v16, *v32, *v33;
    v256_t v5, v6, v7, v15, v17, v27;
    uint8_t v8, v10, v26;
    float v12, v18;
    uint16_t v24;
    bool v25;
    struct s_143013f40_32 *v29;
    struct s_14113ed40_0 *v35;
    uint16_t local_102;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[72];
    uint8_t local_a8[96];

    v1 = a1->f0xe0_64;
    v2 = ((uint8_t)v1 & 0x40) == 0 ? (uint32_t)(a2->f0xe0_8 >> 6) : 0;
    if (a1->f0x6c_8 != 0) {
        v3 = 1;
    } else {
        v3 = a2->f0x6c_32;
    }
    v4 = (void *)a1 + 16;
    v5 = *(v256_u *)v4;
    v6 = *(v256_u *)((void *)a1 + 48);
    v7 = *(v256_u *)((void *)a1 + 80);
    local_100 = v3;
    v8 = a1->f0x6d_8;
    v9 = a2->f0x6d_8;
    local_102 = a1->f0x158_16;
    v10 = v8 != 0 ? 1 : v9;
    *(v256_u *)&local_a8[64] = v7;
    *(v256_u *)&local_a8[32] = v6;
    *(v256_u *)local_a8 = v5;
    if ((uint8_t)sub_14164e310(a2->f0x68_32, ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x6e_8, a1->f0x68_32, a1->f0x6e_8) != 0) {
        v11 = (void *)a2 + 16;
        sub_141feea40(local_a8, v11);
        v12 = as_f32((uint32_t)sub_14037daf0(v11, v4));
        if (v12 != 1.0f) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v13 = (void *)a1 + 112;
    v14 = (void *)a2 + 112;
    *(uint64_u *)&local_f8[64] = a1->f0xb0_64;
    v15 = *(v256_u *)v13;
    v16 = (void *)a1 + 144;
    *(v256_u *)&local_f8[32] = *(v256_u *)v16;
    *(v256_u *)local_f8 = v15;
    if ((uint8_t)sub_14113ef70(v14, v13) != 0) {
        *(uint64_u *)&local_f8[64] = a2->f0xb0_64;
        v17 = *(v256_u *)v14;
        *(v256_u *)&local_f8[32] = *(v256_u *)((void *)a2 + 144);
        *(v256_u *)local_f8 = v17;
        v18 = as_f32((uint32_t)sub_14037d680(v14, v13));
        if (v18 != 1.0f) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
    }
    sub_145a855b0(a1, a2);
    v19 = (((uint32_t)a2->f0xe0_64 | v1) & 0x40000) | (a1->f0xe0_64 & 0xfffffffffffbffff);
    a1->f0xe0_64 = v19;
    v20 = (((uint32_t)a2->f0xe0_64 | v1) & 0x40) | (v19 & 0xffffffffffffffbf);
    a1->f0xe0_64 = v20;
    v21 = ((uint32_t)a2->f0xe0_64 | v1) & 4;
    v22 = (v20 & 0xfffffffffffffffb) | v21;
    a1->f0xe0_64 = v22;
    v23 = ((uint32_t)a2->f0xe0_64 | v1) & 2;
    a1->f0xe0_64 = (v22 & 0xfffffffffffffffd) | v23;
    if ((v23 | v21) != 0) {
        v24 = local_102;
    } else {
        v24 = a2->f0x158_16;
    }
    a1->f0x158_16 = v24;
    v25 = (uint8_t)sub_14164e310(*(uint32_u *)&local_a8[88], *(uint8_t *)&local_a8[94], a1->f0x68_32, a1->f0x6e_8) == 0;
    if (v25) {
        a1->f0x6c_8 = local_100;
        a1->f0x6d_8 = v10;
        if ((uint8_t)sub_14113ef70(local_f8, v13) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        sub_141feea40(v4, local_a8);
        a1->f0x6c_8 = local_100;
        a1->f0x6d_8 = v10;
        if ((uint8_t)sub_14113ef70(local_f8, v13) == 0) {
            v26 = 0;
            goto L_b18;
        }
    }
    a1->f0xb0_64 = *(uint64_u *)&local_f8[64];
    v27 = *(v256_u *)local_f8;
    *(v256_u *)v16 = *(v256_u *)&local_f8[32];
    *(v256_u *)v13 = v27;
    v26 = 1;
L_b18:
    v28 = a1->f0x100_32;
    if (v28 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v29 = *(ptr_u *)&g_14abb6918;
    v30 = v28 & 0x1ffff;
    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
    if ((~v31 & v29->f0x30_32) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v32 = (void *)v29->f0x0_64;
    if (v32 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v33 = v32 + v30 * v29->f0x8_32;
    v34 = sub_140d01e10(*(uint32_u *)(v33 + 156));
    if (v34 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_141c89ea0(&local_fc, a2->f0xb8_32, a2->f0x100_32);
    v35 = (struct s_14113ed40_0 *)sub_140081740(v34, local_fc);
    if (!v25) {
        sub_14113f060(v35, local_a8, v33);
    }
    if (v26 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14113ed40(v35, local_f8);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
