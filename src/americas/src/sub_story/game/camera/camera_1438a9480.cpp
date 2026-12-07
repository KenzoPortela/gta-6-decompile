#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438a9480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/peds/peds_142062650.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void sub_1438a9480(struct class_146519000 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1438a9480_33 *v1;
    struct s_1438a9480_34 *v2;
    struct s_1438a9480_35 *v3, *v11, *v18;
    uint8_t v4, v9, v34;
    uint64_t v5, v12, v13, v20, v21, v22, v23, v26, v35, v37, v38, v39, v40, v43;
    uint32_t v6, v8, v10, v15, v16, v17, v25, v28, v30, v31, v32, v42;
    struct s_1438a9480_36 *v7;
    struct s_1438a9480_37 *v14;
    struct s_1438a9480_38 *v19;
    bool v24, v41;
    void *v27, *v44, *v45;
    struct s_1438a9480_39 *v29;
    struct s_141292f10_2 *v33;
    struct s_1438a9480_41 *v36;

    v1 = (struct s_1438a9480_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438a9480_34 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    sub_142062650(a1, __noarg, __noarg, a4);
    v3 = (struct s_1438a9480_35 *)a1->f0x138_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = VCALL(v3, 67)(v3, 0);
        v4 = v5 == 0;
    }
    v6 = a1->f0x198_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v8 ^ v6) > 0x1ffff) {
            v9 = 0;
        } else {
            v10 = v7->f0x30_32;
            if ((v8 & v10) != v10) {
                v9 = 0;
            } else {
                v9 = v7->f0x0_64 != 0;
            }
        }
    } else {
        v9 = 0;
    }
    if ((v4 | v9) != 1) {
        return;
    }
    v11 = (struct s_1438a9480_35 *)a1->f0x138_64;
    if (v11 != NULL && (v11->f0xd0_32 & 0x7ff) == 122) {
        v12 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v11))->vf67(0)));
        if (v6 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v15 = v6 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((v6 ^ v16) > 0x1ffff) {
                v13 = 0;
            } else {
                v17 = v14->f0x30_32;
                if ((v16 & v17) != v17) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
        }
        if (v12 == v13 && v11->f0x110_16 == a1->f0x1c8_16) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v18 = (struct s_1438a9480_35 *)a1->f0x138_64;
            if (v18 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v18)), ((char *)((void *)a1)) + 312);
            }
            a1->f0x138_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            goto L_b36;
        }
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v11 = ((struct class_1463fbe50 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v11);
            }
            v28 = a1->f0x198_32;
            if (v28 != 0x1ffff) {
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v30 = v28 & 0x1ffff;
                v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                if ((v28 ^ v31) > 0x1ffff || (v32 = v29->f0x30_32, (v31 & v32) != v32)) {
                    v33 = NULL;
                } else {
                    v33 = (struct s_141292f10_2 *)(v30 * v29->f0x8_32 + v29->f0x0_64);
                }
            } else {
                v33 = NULL;
            }
            ((struct class_1463fd650 *)((struct class_1463fd650 *)v11))->ctor(a1->f0x1c8_16, v33, 4);
            goto L_b36;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
L_b36:
    v34 = v2->f0xfa_8;
    if (v34 <= 6 && ((uint32_t)98 >> ((uint32_t)v34 & 0x1f)) & 1) {
        v2->f0xec_8 = v2->f0xec_8 & 0xbf;
        v35 = ((uint64_t)(((char *)(sub_144db7a10(v2->f0x9c_32))) + 546));
        *(uint8_t *)v35 = *(uint8_t *)v35 & 0x7f;
    }
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v37 = v36->f0x20_64;
    for (;;) {
        if ((uint32_t)v37 == 0x1fffe) break;
        v38 = (uint64_t)(uint32_t)v37 << 2;
        v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
        v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
        v41 = v37 == v40;
        if (v37 == v40) {
            v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
            v43 = v36->f0x28_64 + v38;
            *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
            v44 = (void *)v36->f0x0_64;
            if (v44 == NULL) break;
            v45 = ((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37;
            if (v36->f0x18_64 != 0) {
                sub_14004c030(v36, v45);
            }
            ((struct class_1463fc780 *)((struct class_1463fc780 *)v45))->ctor(((struct class_1463ca1c0 *)(v11)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v45)), 0);
            sub_140c3b150(a1); return;
        }
        v37 = v41 ? v37 : v40;
    }
    __trap("bp");
}
