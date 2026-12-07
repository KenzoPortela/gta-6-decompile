#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a4630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_143f58080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420a4630(struct s_1420a4630_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v19, *v38;
    uint8_t v2;
    struct s_1420a4630_34 *v3;
    uint64_t v4, v7, v12, v18, v22, v29, v34, v41;
    struct s_1420a4630_41 *v5;
    uint32_t v6, v8, v9, v10, v13, v15, v16, v21, v23, v25, v26, v28, v30, v31, v32, v35, v36, v37, v40,
        v42, v44, v45;
    struct s_1420a4630_40 *v11;
    int32_t v14, v24, v43;
    struct s_144e98dd0_0 *v17;
    struct s_1420a4630_43 *v20;
    struct s_1420a4630_35 *v27;
    struct s_1420a4630_37 *v33;
    struct s_1420a4630_39 *v39;
    uint8_t local_58[17];
    uint8_t local_40[32];

    v1 = (void *)a1 + 2272;
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a3 != 3) {
        if (a3 != 1) {
            if (v2 == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (v3->f0x10a9_8 != 1) {
                *(ptr_u *)local_58 = v1;
                *(ptr_u *)&local_58[8] = a2;
                *(uint8_t *)&local_58[16] = 0;
                v4 = (uint64_t)local_58;
                goto L_b39;
            }
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
            v7 = a1->f0x8f0_64 + ((uint64_t)((v6 >> 5) & 0x7ff) << 2);
            v8 = v6 & 0x1f;
            if (!(lshr32(*(uint32_u *)v7, v8) & 1)) goto L_b40;
            v9 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v9 & ~shl32(1, v8);
            if (!(lshr32(v9, v8) & 1)) goto L_b40;
            v10 = atomic_add32((uint64_t)&a1->f0x900_32, 0xffffffff);
        } else {
            if (v2 == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (v3->f0x10a9_8 != 1) {
                *(ptr_u *)local_58 = v1;
                *(ptr_u *)&local_58[8] = a2;
                *(uint8_t *)&local_58[16] = 1;
                v4 = (uint64_t)local_58;
                goto L_b39;
            }
            v11 = *(ptr_u *)&g_14abbe8c8;
            v6 = ((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32;
            v12 = a1->f0x8f0_64 + ((uint64_t)((v6 >> 5) & 0x7ff) << 2);
            if ((*(uint32_u *)v12 >> (v6 & 0x1f)) & 1) goto L_b40;
            v13 = atomic_add32((uint64_t)&a1->f0x900_32, 1);
            v14 = v13 + 1;
            if (v14 > (int32_t)a1->f0x904_32) {
                v15 = atomic_add32((uint64_t)&a1->f0x900_32, 0xffffffff);
                goto L_b40;
            }
            v16 = atomic_or32(v12, (uint32_t)1 << ((uint8_t)v6 & 0x1f));
        }
        sub_144e98dd0(v1, v6, 0);
        goto L_b40;
    L_b39:
        *(uint64_u *)local_40 = v4;
        *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    L_b40:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = (void *)a1 + 2312;
        if (v3->f0x10a9_8 != 1) {
            *(ptr_u *)local_58 = v17;
            *(ptr_u *)&local_58[8] = a2;
            *(uint8_t *)&local_58[16] = 1;
            v18 = (uint64_t)local_58;
            v19 = (void *)v3 + 4265;
            goto L_b15;
        }
        v20 = *(ptr_u *)&g_14abbe8c8;
        v21 = ((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32;
        v22 = a1->f0x918_64 + ((uint64_t)((v21 >> 5) & 0x7ff) << 2);
        if ((*(uint32_u *)v22 >> (v21 & 0x1f)) & 1) {
            v19 = (void *)v3 + 4265;
            goto L_b16;
        }
        v23 = atomic_add32((uint64_t)&a1->f0x928_32, 1);
        v24 = v23 + 1;
        if (v24 > (int32_t)a1->f0x92c_32) {
            v25 = atomic_add32((uint64_t)&a1->f0x928_32, 0xffffffff);
            v19 = (void *)v3 + 4265;
            goto L_b16;
        }
        v26 = atomic_or32(v22, (uint32_t)1 << ((uint8_t)v21 & 0x1f));
        v19 = (void *)v3 + 4265;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265);
        if (*(uint8_t *)v19 != 1) {
            *(ptr_u *)local_40 = local_58;
            *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
            *(ptr_u *)local_58 = v1;
            *(ptr_u *)&local_58[8] = a2;
            *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
            *(uint8_t *)&local_58[16] = 0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        } else {
            v27 = *(ptr_u *)&g_14abbe8c8;
            v28 = ((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32;
            v29 = a1->f0x8f0_64 + ((uint64_t)((v28 >> 5) & 0x7ff) << 2);
            v30 = v28 & 0x1f;
            if (lshr32(*(uint32_u *)v29, v30) & 1) {
                v31 = *(uint32_u *)v29;
                *(uint32_u *)v29 = v31 & ~shl32(1, v30);
                if (lshr32(v31, v30) & 1) {
                    v32 = atomic_add32((uint64_t)&a1->f0x900_32, 0xffffffff);
                    sub_144e98dd0(v1, v28, 0);
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = (void *)a1 + 2312;
        if (*(uint8_t *)v19 != 1) {
            *(ptr_u *)local_58 = v17;
            *(ptr_u *)&local_58[8] = a2;
            *(uint8_t *)&local_58[16] = 0;
            v18 = (uint64_t)local_58;
            goto L_b15;
        }
        v33 = *(ptr_u *)&g_14abbe8c8;
        v21 = ((uint64_t)a2 - v33->f0x0_64) / v33->f0x8_32;
        v34 = a1->f0x918_64 + ((uint64_t)((v21 >> 5) & 0x7ff) << 2);
        v35 = v21 & 0x1f;
        if (!(lshr32(*(uint32_u *)v34, v35) & 1)) goto L_b16;
        v36 = *(uint32_u *)v34;
        *(uint32_u *)v34 = v36 & ~shl32(1, v35);
        if (!(lshr32(v36, v35) & 1)) goto L_b16;
        v37 = atomic_add32((uint64_t)&a1->f0x928_32, 0xffffffff);
    }
    sub_144e98dd0(v17, v21, 0);
    goto L_b16;
L_b15:
    *(uint64_u *)local_40 = v18;
    *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_40);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = (void *)a1 + 2432;
    if (*(uint8_t *)v19 != 1) {
        *(ptr_u *)local_58 = v38;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_143f58080;
        *(ptr_u *)&local_58[8] = a2;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(uint8_t *)&local_58[16] = 1;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    } else {
        v39 = *(ptr_u *)&g_14abbe8c8;
        v40 = ((uint64_t)a2 - v39->f0x0_64) / v39->f0x8_32;
        v41 = a1->f0x990_64 + ((uint64_t)((v40 >> 5) & 0x7ff) << 2);
        if (!((*(uint32_u *)v41 >> (v40 & 0x1f)) & 1)) {
            v42 = atomic_add32((uint64_t)&a1->f0x9a0_32, 1);
            v43 = v42 + 1;
            if (v43 > (int32_t)a1->f0x9a4_32) {
                v44 = atomic_add32((uint64_t)&a1->f0x9a0_32, 0xffffffff);
            } else {
                v45 = atomic_or32(v41, (uint32_t)1 << ((uint8_t)v40 & 0x1f));
                ((void (*)(FD_ANYARGS))sub_144e98dd0)(v38, v40, 0, __noarg);
            }
        }
    }
    return;
}
