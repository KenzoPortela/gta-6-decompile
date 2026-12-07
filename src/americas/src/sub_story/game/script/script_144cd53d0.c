#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cd53d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/physics/physics_141c754c0.h"
#include "americas/src/sub_story/game/script/script_144cb38f0.h"
#include "americas/src/sub_story/game/script/script_144cb3990.h"
#include "americas/src/sub_story/game/script/script_144cb3a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144cd53d0(void)
{
    sub_144cd53e0(); return;
}

void sub_144cd53e0(void)
{
    uint32_t v1, v6, v7, v10, v15, v16, v19, v24, v25;
    uint64_t v2, v9, v11, v18, v20, v27;
    void *v3, *v8, *v12, *v17, *v21, *v26;
    struct s_144cd53e0_32 *v4;
    struct s_144cd53e0_33 *v5;
    struct s_144cd53e0_34 *v13;
    struct s_144cd53e0_35 *v14;
    struct s_144cd53e0_36 *v22;
    struct s_144cd53e0_37 *v23;

    v1 = *(uint32_u *)&g_14abbd88c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = NULL;
        do {
            v4 = *(ptr_u *)(g_14abbd8a0 + (uint64_t)v3);
            if (v4 != NULL) {
                v5 = (struct s_144cd53e0_33 *)v4->f0x18_64;
                v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
                if (v5 != NULL) {
                    v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v5, 0)(v5, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd890 + (uint64_t)v3);
            v8 = (void *)g_14abbd898 + (uint64_t)v3;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)v8 = 0;
            v3 = v3 + 32;
        } while (v2 != (uint64_t)v3);
    }
    v10 = *(uint32_u *)&g_14abbdc74;
    *(uint64_u *)&g_14abbd888 = 31;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 5;
        v12 = NULL;
        do {
            v13 = *(ptr_u *)(g_14abbdc88 + (uint64_t)v12);
            if (v13 != NULL) {
                v14 = (struct s_144cd53e0_35 *)v13->f0x18_64;
                v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 0)(v13, 1);
                }
                if (v14 != NULL) {
                    v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v14, 0)(v14, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbdc78 + (uint64_t)v12);
            v17 = (void *)g_14abbdc80 + (uint64_t)v12;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)v17 = 0;
            v12 = v12 + 32;
        } while (v11 != (uint64_t)v12);
    }
    v19 = *(uint32_u *)&g_14abbdd1c;
    *(uint64_u *)&g_14abbdc70 = 5;
    if (v19 == 0) {
        *(uint64_u *)&g_14abbdd18 = 6;
        return;
    }
    v20 = (uint64_t)v19 << 5;
    v21 = NULL;
    do {
        v22 = *(ptr_u *)(g_14abbdd30 + (uint64_t)v21);
        if (v22 != NULL) {
            v23 = (struct s_144cd53e0_37 *)v22->f0x18_64;
            v24 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v23 != NULL) {
                v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                if (v25 == 1) {
                    VCALL(v23, 0)(v23, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14abbdd20 + (uint64_t)v21);
        v26 = (void *)g_14abbdd28 + (uint64_t)v21;
        v27 = *(uint64_u *)v26;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint64_u *)v26 = 0;
        v21 = v21 + 32;
    } while (v20 != (uint64_t)v21);
    *(uint64_u *)&g_14abbdd18 = 6;
    return;
}
