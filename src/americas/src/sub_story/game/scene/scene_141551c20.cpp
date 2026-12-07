#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141551c20(struct s_141551c20_0 *a1, void *a2, struct s_141551c20_2 *a3, struct s_145072400_1 *a4)
{
    struct s_141551c20_33 *v1, *v24;
    uint32_t v2, v3, v6, v7, v9, v10, v12, v15, v17, v19, v20, v21, v22, v25, v26, v29, v32, v33;
    uint64_t v4, v8, v14, v34;
    uint8_t v5;
    void *v11, *v16, *v23, *v27, *v28, *v30;
    bool v13, v18;
    struct class_14652f3a0 *v31;

    v1 = (struct s_141551c20_33 *)a1->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v1->f0xc_32;
    if (v2 == 0) {
        v4 = a3->f0x0_64;
        if (v3 != 0) {
            v5 = 0;
            v6 = 1;
            v7 = v1->f0x0_64 == v4;
        } else {
            v5 = 1;
            v6 = 0;
            v7 = 0;
        }
        v8 = 68;
        v9 = 0;
        v10 = 1;
        do {
            v11 = ((char *)((void *)v1)) + v8;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                if (v12 == -1 || v12 > *(uint32_u *)&g_14abbef40) {
                    v6 = v6 + 1;
                    v7 = v7 + (*(uint64_u *)(((char *)(v11)) - 12) == v4);
                    goto continue_b18;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(((char *)(v11)) - 12) = 0;
            }
            v13 = (v5 & 1) == 0;
            v5 = v13 ? 1 : (uint32_t)v5;
            v9 = v13 ? v10 : v9;
        continue_b18:
            v8 = v8 + 56;
            v10 = v10 + 1;
        } while (v8 != 1804);
    } else {
        v5 = 1;
        if (v3 != 0) {
            if (v3 == -1 || v3 > v2) {
                v5 = 0;
                v6 = 1;
                v7 = v1->f0x0_64 == a3->f0x0_64;
            } else {
                v1->f0xc_32 = 0;
                v1->f0x0_64 = 0;
                v6 = 0;
                v7 = 0;
            }
        } else {
            v6 = v3;
            v7 = v3;
        }
        v4 = a3->f0x0_64;
        v14 = 68;
        v9 = 0;
        v15 = 1;
        do {
            v16 = ((char *)((void *)v1)) + v14;
            v17 = *(uint32_u *)v16;
            if (v17 != 0) {
                if (v17 == -1 || v17 > v2) {
                    v6 = v6 + 1;
                    v7 = v7 + (*(uint64_u *)(((char *)(v16)) - 12) == v4);
                    goto continue_b6;
                }
                *(uint32_u *)v16 = 0;
                *(uint64_u *)(((char *)(v16)) - 12) = 0;
            }
            v18 = (v5 & 1) == 0;
            v5 = v18 ? 1 : (uint32_t)v5;
            v9 = v18 ? v15 : v9;
        continue_b6:
            v14 = v14 + 56;
            v15 = v15 + 1;
        } while (v14 != 1804);
    }
    if ((v5 & 1) == 0 || (a3->f0x10_8 == 0 && (a3->f0x8_32 <= v7 || a3->f0xc_32 <= v6))) {
        v19 = 0;
    } else {
        v20 = v1->f0x700_32;
        v21 = v20 + 1 + (v20 == -1);
        v1->f0x700_32 = v21;
        v22 = (v21 << 22) | v9;
        v23 = ((char *)((void *)v1)) + (uint64_t)v9 * 56;
        *(uint32_u *)(((char *)(v23)) + 12) = 0xffffffff;
        *(uint64_u *)v23 = v4;
        *(uint32_u *)(((char *)(v23)) + 8) = v22;
        v19 = v22;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    *(uint32_u *)a2 = v19;
    v24 = (struct s_141551c20_33 *)a1->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v25 = *(uint32_u *)a2;
    v26 = v25 & 0x3fffff;
    if (v26 <= 31) {
        v27 = ((char *)((void *)v24)) + (uint64_t)v26 * 56;
        v28 = ((char *)(v27)) + 12;
        v29 = *(uint32_u *)v28;
        if (v29 != -1) {
            if (v29 == 0) goto L_141551f01;
            if (v29 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v28 = 0;
                *(uint64_u *)v27 = 0;
                goto L_141551f01;
            }
        }
        if (*(uint32_u *)(((char *)(v27)) + 8) == v25) {
            v30 = ((char *)(v27)) + 16;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_141680be0(((struct s_141680be0_0 *)(v30)));
            v31 = (struct class_14652f3a0 *)sub_144f97130(128);
            if (v31 != NULL) {
                ((struct class_1466c7160 *)((struct class_1466c7160 *)v31))->ctor();
                v31->vt = ((struct class_14652f3a0_vtbl *)((void *)&g_14652e540));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v31->f0x10_32 = 0;
                }
                v31->f0x14_8 = 0;
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v31)) + 32)), a4);
                v32 = *(uint32_u *)&g_1492981b8;
                v33 = *(uint32_u *)&g_1492981c4;
                v31->vt = ((struct class_14652f3a0_vtbl *)((void *)&g_14652f3a0));
                v34 = *(uint64_u *)&g_1492981bc;
                v31->f0x70_32 = 0;
                v31->f0x60_32 = v32;
                v31->f0x64_64 = v34;
                v31->f0x6c_32 = v33;
            }
            *(ptr_u *)(((char *)(v27)) + 24) = v31;
            *(uint8_t *)(((char *)(v27)) + 53) = 1;
            return (void *)v31;
        }
    }
L_141551f01:
    *(uint32_u *)a2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    return NULL;
}
