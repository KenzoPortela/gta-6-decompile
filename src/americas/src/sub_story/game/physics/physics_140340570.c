#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/system/system_144deb550.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"
#include "americas/src/sub_story/game/system/system_1452eb950.h"

void sub_140340570(struct s_140340570_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v16, v19;
    struct s_140340570_32 *v3;
    struct s_140340570_33 *v6;
    void *v7, *v22;
    struct s_140340570_34 *v8;
    struct s_140340570_35 *v9;
    uint8_t v10, v12, v13;
    struct s_144deb550_0 *v11;
    uint16_t v14;
    struct s_140340570_41 *v15;
    struct s_144deb550_0 *v17;
    uint64_t v18, v21;
    bool v20;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_146d82780;
    v2 = atomic_xchg32((uint64_t)&a1->f0x64_32, v1);
    if (v2 == v1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbf348;
    v4 = a1->f0x0_32;
    v5 = a1->f0x4_32;
    v6 = *(ptr_u *)&g_14a95dee0;
    v7 = (void *)v3->f0x28_64;
    local_70 = v5;
    v8 = *(ptr_u *)(v7 + ((v4 & 0xffff) << 4));
    v9 = *(ptr_u *)(v7 + ((v5 & 0xffff) << 4));
    v10 = v8->f0x18_8 & 2;
    v11 = *(ptr_u *)(v6->f0x20ec8_64 + 0xc0f8);
    local_78 = (uint64_t)v11;
    if (v10 != 0) {
        a1->f0x68_8 = a1->f0x68_8 | 2;
        v12 = 1;
    } else if ((v9->f0x18_8 & 2) != 0) {
        a1->f0x68_8 = a1->f0x68_8 | 2;
        v12 = 1;
    } else {
        v13 = a1->f0x68_8;
        if ((v13 & 2) != 0) {
            a1->f0x68_8 = a1->f0x68_8 | 2;
            v12 = 1;
        } else {
            if ((v13 & 1) == 0) {
                sub_144deb550(v11, v8, (uint16_t)v4);
                if ((void *)v8 == v9) {
                    return;
                }
                sub_144deb550(v11, v9, local_70); return;
            }
            v12 = 0;
        }
    }
    if (a1->f0x5f_8 == 1) {
        sub_1451e5050(a1);
    }
    if (a1->f0x60_8 == 1) {
        sub_1451c3650(a1);
    }
    if (a1->f0x5c_16 == 0xffff) {
        if ((uint8_t)sub_1452eb950(v3->f0x141a8_64, (uint16_t)v4, local_70, v12) == 0) {
            sub_1451e5110((void *)a1 + 8);
            sub_1451e5050(a1);
            a1->f0x68_8 = a1->f0x68_8 & 0xfb;
            v14 = (((uint32_t)(uint64_t)a1 - v3->f0x14188_32) >> 4) * 0xffff8e39;
            v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20ec8) + 0xc0e0);
            v16 = v15->f0x0_32;
            v17 = (struct s_144deb550_0 *)local_78;
            v18 = v15->f0x4_32;
            for (;;) {
                if ((uint32_t)v18 == v16) goto L_b20;
                v19 = atomic_cas32((uint64_t)&v15->f0x4_32, (uint32_t)v18, (uint32_t)(v18 + 1));
                v20 = (uint32_t)v18 == v19;
                v21 = v20 ? v18 : (uint64_t)v19;
                if ((uint32_t)v18 == v19) {
                    *(uint16_u *)(v15->f0x8_64 + ((uint64_t)(uint32_t)v21 << 1)) = v14;
                    goto L_b20;
                }
                v18 = v21;
            }
        }
        v6 = *(ptr_u *)&g_14a95dee0;
    }
    v22 = (void *)a1 + 8;
    *(uint128_t *)local_68 = 0;
    *(uint16_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    if ((uint8_t)sub_144437270(local_68, v8, v9, a2, v22, (void *)a1 + 72, a1, v6->f0x20ec8_64) == 0) {
        sub_1451e5110(v22);
        sub_1451e5050(a1);
        a1->f0x68_8 = a1->f0x68_8 & 0xfb;
        v17 = (struct s_144deb550_0 *)local_78;
    } else {
        if (*(uint8_t *)(*(uint64_u *)&local_68[32] + 34) != 0 || *(uint16_u *)*(uint64_u *)&local_68[24] != 0xffff) {
            sub_144439450(local_68, a1, v8, v9, *(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20ec8), 0);
            a1->f0x68_8 = a1->f0x68_8 | 4;
            return;
        }
        a1->f0x68_8 = a1->f0x68_8 | 4;
        v17 = (struct s_144deb550_0 *)local_78;
    }
L_b20:
    sub_144deb550(v17, v8, (uint16_t)v4);
    if ((void *)v8 != v9) {
        sub_144deb550(v17, v9, local_70);
    }
    return;
}
