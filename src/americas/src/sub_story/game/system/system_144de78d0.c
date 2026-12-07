#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018740.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_14055e350.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/system/system_144de7c10.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144de78d0(struct s_144de78d0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12, v15, v16, v24, v31;
    bool v2, v5;
    uint64_t v6, v10, v13, v27, v28, v29, v30, v33;
    struct s_144de78d0_32 *v8;
    struct s_144de78d0_33 *v14;
    void *v17, *v18, *v19, *v20, *v32;
    struct s_144de78d0_34 *v21;
    uint8_t v22, v25;
    int32_t v23;
    struct s_14055e360_0 *v26;
    uint8_t local_1338[52];

    __chkstk();
    v1 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)&local_1338[48] = 0;
            for (;;) {
                if (*(uint32_u *)&local_1338[48] >= v3) break;
                *(uint32_u *)&local_1338[48] = *(uint32_u *)&local_1338[48] + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    v6 = 0;
    do {
        ((struct s_144de7c00_0 * (*)(FD_ANYARGS))sub_144de7c00)(local_1338 + v6 + 48, 1);
        v6 = v6 + 12;
    } while (v6 != 4800);
    v7 = a1->f0x4_32;
    if (v7 == 0) {
        *(uint32_u *)&g_14929bbc8 = 0;
        return;
    }
    v8 = (void *)a1 + 8;
    *(ptr_u *)&local_1338[40] = v8;
    v9 = 0;
    v10 = 0;
    v11 = v7;
    do {
        v12 = v8->f0x0_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b23;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) goto continue_b23;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b23;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_b23;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b23;
        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
        v19 = v18 + 48;
        v20 = v18 + 156;
        v21 = (struct s_144de78d0_34 *)sub_1451041c0(*(uint8_t *)v19, *(uint32_u *)v20);
        if (v21 == NULL) goto continue_b23;
        if (v21->f0xed_8 == 0) goto continue_b23;
        if ((int32_t)v21->f0x8c_32 < 0) goto continue_b23;
        v22 = v8->f0x4_8;
        if (v22 == 0) {
            (void)(atomic_xchg8((uint64_t)&v21->f0xed_8, 0));
            if ((uint8_t)sub_1409fc980(v21) == 0) goto L_b29;
            v21->f0x8c_32 = 0xffffffff;
        } else if (v22 != 2) {
            if (v22 != 1) {
                v21->f0xed_8 = 0;
                v21->f0x8c_32 = 0xffffffff;
            } else {
                v21->f0xed_8 = 0;
                sub_144de7c10(sub_1452669f0(*(uint64_u *)*(uint64_u *)&g_149975a58), v18);
                sub_141067160(v21);
                sub_14098ba10(v21);
                v21->f0x8c_32 = 0xffffffff;
            }
        } else {
            v23 = v8->f0x8_32;
            v24 = *(uint32_u *)&g_14abbef40;
            if (v23 != 0) {
                if ((int32_t)(v24 - v21->f0x90_32) < v23) goto L_b29;
            }
            v21->f0xed_8 = 0;
            v21->f0x90_32 = v24;
            sub_14098ba10(v21);
            v25 = *(uint8_t *)v19;
            if (v25 != 2) {
                if (v25 != 4) {
                    v21->f0x8c_32 = 0xffffffff;
                    goto L_b22;
                }
                v26 = (struct s_14055e360_0 *)sub_14501d700(*(uint64_u *)*(uint64_u *)&g_149975a58);
            } else {
                v26 = (struct s_14055e360_0 *)sub_14055e350(*(uint64_u *)*(uint64_u *)&g_149975a58);
            }
            if ((uint8_t)sub_14055e730(v26, *(uint32_u *)v20) != 0) {
                v21->f0x8c_32 = 0xffffffff;
            } else {
                sub_14055e360(v26, v18);
                v21->f0x8c_32 = 0xffffffff;
            }
        }
    L_b22:
        sub_140018740(v8);
        v11 = a1->f0x4_32;
        goto continue_b23;
    L_b29:
        v27 = (uint64_t)local_1338 + (int64_t)(int32_t)v9 * 12;
        *(uint32_u *)(v27 + 56) = v8->f0x8_32;
        *(uint64_u *)(v27 + 48) = v8->f0x0_64;
        v21->f0x8c_32 = v9;
        v9 = v9 + 1;
        sub_140018740(v8);
        v11 = a1->f0x4_32;
    continue_b23:
        v10 = v10 + 1;
        v8 = (void *)v8 + 12;
    } while (v10 < v11);
    a1->f0x4_32 = 0;
    if ((int32_t)v9 > 0) {
        v28 = v9;
        v29 = (v28 << 2) + (v28 << 3);
        v30 = 0;
        for (;;) {
            v31 = a1->f0x4_32;
            v32 = (void *)(*(uint64_u *)&local_1338[40] + (uint64_t)v31 * 12);
            a1->f0x4_32 = v31 + 1;
            sub_144de7c00(v32);
            v33 = (uint64_t)local_1338 + v30;
            *(uint64_u *)v32 = *(uint64_u *)(v33 + 48);
            v30 = v30 + 12;
            *(uint32_u *)(v32 + 8) = *(uint32_u *)(v33 + 56);
            if (v29 == v30) break;
        }
    }
    *(uint32_u *)&g_14929bbc8 = 0;
    return;
}

struct s_144de7c00_0 *sub_144de7c00(struct s_144de7c00_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_8 = 3;
    return a1;
}
