#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140999230(struct s_140999230_0 *a1)
{
    struct s_140b9dbd0_0 *v1, *v3;
    struct s_140b9dbd0_0 *v2, *v14;
    struct s_140999230_34 *v4;
    uint32_t v5, v6, v7, v9, v11, v16, v17, v18, v20, v22, v26;
    uint64_t v8, v10, v12, v19, v21, v23, v28;
    bool v13, v24;
    struct s_140999230_32 *v15;
    struct s_140999230_33 *v25;
    struct s_144d9c190_0 *v27;

    v1 = (struct s_140b9dbd0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140b9dbd0(v1);
    }
    v2 = (struct s_140b9dbd0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_140b9dbd0(v2);
    }
    v3 = (struct s_140b9dbd0_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        sub_140b9dd30(v3);
        v4 = *(ptr_u *)&g_1499fee20;
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v7 & 0x1ffff;
        v11 = v7 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v10);
            v13 = v8 == v12;
            if (v8 != v12) {
                v8 = v13 ? v8 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0x20_64 = 0;
    v14 = (struct s_140b9dbd0_0 *)a1->f0x28_64;
    if (v14 != NULL) {
        sub_140b9dd30(v14);
        v15 = *(ptr_u *)&g_1499fee20;
        v16 = ((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32;
        v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
        v19 = v15->f0x20_64;
        v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        v21 = v18 & 0x1ffff;
        v22 = v18 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
            v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v19 : v23;
            } else {
                break;
            }
        }
        if (v15->f0x18_64 != 0) {
            sub_140189080(v15, v14);
        }
    }
    a1->f0x28_64 = 0;
    v25 = (struct s_140999230_33 *)a1->f0x58_64;
    if (v25 == NULL) {
        return;
    }
    sub_1409980c0(v25);
    v26 = v25->f0x14_32;
    if (v26 != 0) {
        v27 = (void *)v25 + 24;
        v28 = (uint64_t)v26 << 4;
        do {
            sub_144d9c180(v27);
            v27 = (void *)v27 + 16;
            v28 = v28 - 16;
        } while (v28 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 64);
    a1->f0x58_64 = 0;
    return;
}
