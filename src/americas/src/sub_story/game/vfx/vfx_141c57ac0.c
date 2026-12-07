#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_14593a580.h"

void sub_141c57ac0(void)
{
    int32_t v1, v7, v8;
    uint32_t v2, v11, v13;
    void *v3, *v9, *v12, *v14;
    uint64_t v4;
    struct s_141c57ac0_32 *v5, *v6;
    int64_t v10;
    struct s_141c57ac0_33 *v15, *v16;

    v1 = *(uint32_u *)&g_14a951b38;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(ptr_u *)&g_14a951b30;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return;
        }
    }
    for (;;) {
        v6 = (struct s_141c57ac0_32 *)v5->f0x140_64;
        if (v6 == NULL) {
            v7 = *(uint32_u *)&g_14a951b38;
            v8 = v4 + 1;
            if (v8 < v7) {
                v9 = *(ptr_u *)&g_14a951b30;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                    if (((v6 == NULL) & (v10 < v7)) != 0) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v10 - 1;
            }
        }
        v11 = v5->f0x0_32;
        if (v5->f0x138_32 == 0) {
            sub_14593a580(v11);
        } else {
            v12 = (void *)v5->f0x10_64;
            if (v12 == NULL) {
                sub_14593a580(v11);
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 19))(v12)   == 0) {
                    if (VCALL(v12, 1)(v12)   == 0) {
                        sub_14593a580(v11);
                        goto L_b14;
                    }
                }
                if (v2 - v5->f0x138_32 > 2000) {
                    v13 = *(uint32_u *)&g_14a951b38;
                    if (v13 != 0) {
                        v14 = (void *)(*(uint64_u *)&g_14a951b30 + ((uint64_t)(v11 % v13) << 3));
                        v15 = *(ptr_u *)v14;
                        if (v15 != NULL) {
                            if (v11 != v15->f0x0_32) {
                                for (;;) {
                                    v16 = (struct s_141c57ac0_33 *)v15->f0x140_64;
                                    if (v16 == NULL) goto L_b14;
                                    if (v11 == v16->f0x0_32) {
                                        v14 = (void *)v15 + 320;
                                        v15 = v16;
                                        break;
                                    }
                                    v15 = v16;
                                }
                            }
                            *(uint64_u *)v14 = v15->f0x140_64;
                            sub_141c57c10(v15);
                            *(uint32_u *)&g_14a951b40 = *(uint32_u *)&g_14a951b40 - 1;
                        }
                    }
                }
            }
        }
    L_b14:
        if (v6 == NULL) break;
        v5 = v6;
    }
    return;
}

void sub_141c57c10(struct s_141c57c10_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_144e510e0((void *)a1 + 272);
    sub_144e510e0((void *)a1 + 232);
    sub_144e510e0((void *)a1 + 192);
    sub_144e510e0((void *)a1 + 152);
    sub_144e510e0((void *)a1 + 112);
    sub_144e510e0((void *)a1 + 72);
    sub_144e510e0((void *)a1 + 32);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 16);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72); return;
}
