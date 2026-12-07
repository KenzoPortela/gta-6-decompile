#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409510a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/network/network_14542a280.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/audio/audio_1458f96f0.h"

void sub_1409510a0(void)
{
    if ((uint8_t)sub_14542a280() == 0) {
        sub_1402675a0(&g_146c69a78, 1, __noarg, 540, 0xac3032bb, 0);
        return;
    }
    sub_1409510f0(*(uint64_u *)&g_1498fa218); return;
}

void sub_1409510f0(struct s_1409510f0_0 *a1)
{
    uint32_t v1, v2, v3, v6, v8, v10, v37, v41, v42, v44, v45, v46, v50, v51, v53, v54, v55;
    bool v4, v7, v12, v16, v31, v32;
    uint64_t v5, v19, v20, v21, v25, v26, v27, v28, v29, v30, v38, v39, v40, v43, v52;
    int64_t v9, v11, v13, v14, v15, v24;
    uint16_t v17;
    void *v18, *v34, *v47;
    uint8_t v22, v33, v36, v49;
    struct s_1457d1ec0_0 *v23;
    struct class_14655da68 *v35;
    struct class_14655da68 *v48;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint32_t)sub_144e4ba80() | 1;
    if (v1 > a1->f0xe0_32 + 1000) {
        sub_145206a00(&local_48, 0);
        v2 = *(uint32_u *)&g_1498fa128;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_1498fa128, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_1498fa128, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_1498fa138 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_1498fa138;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_1498fa138;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_1498fa138;
                do {
                    local_50 = v14;
                    for (; v14 <= 4294967295; v14 = local_50) {
                        if ((uint8_t)sub_140006180(&g_1498fa138, 1, &local_50) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_1498fa138, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_50 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        v17 = a1->f0x88_16;
        if (v17 != 0) {
            v18 = (void *)a1->f0x80_64;
            v19 = local_48;
            v20 = (uint32_t)v17 << 3;
            v21 = 0;
            do {
                sub_143ec9820(*(uint64_u *)(v18 + v21), v19);
                v21 = v21 + 8;
            } while (v20 != v21);
        }
        a1->f0xe0_32 = v1;
        sub_140465670(&g_1498fa128);
    }
    if (a1->f0xe5_8 != 1) {
        return;
    }
    sub_143eca9f0();
    v22 = *(uint8_t *)&g_1498fa0e0;
    local_50 = (uint64_t)&g_14655da68;
    if (v22 == 2) {
        v23 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v24 = 5;
        v25 = 362;
        v26 = 0xc95574d4;
    } else {
        v27 = sub_14512a480(0);
        v28 = sub_14512a480(1);
        v29 = *(uint64_u *)&g_1498fa0f8;
        v30 = *(uint64_u *)&g_1498fa118;
        v31 = v29 == 0;
        v32 = v30 == 0;
        if (((v29 != 0) & (uint8_t)v27) == 1) {
            sub_140004b40(&g_1498fa0b8);
            sub_1458f96f0(&g_1498fa0e8, &local_50);
            sub_144d9dab0(&g_1498fa0b8);
            v30 = *(uint64_u *)&g_1498fa118;
        }
        if (((v30 != 0) & (uint8_t)v28) == 1) {
            sub_140004b40(&g_1498fa0b8);
            sub_1458f96f0(&g_1498fa108, &local_50);
            sub_144d9dab0(&g_1498fa0b8);
        }
        if (*(uint32_u *)&g_1498fa0e4 != -1) {
            v33 = (uint8_t)v28 | v32;
            if (((uint8_t)v27 | v31) == 0) {
                v34 = *(ptr_u *)&g_1498fa0d8;
                if (v34 != NULL) {
                    v35 = (struct class_14655da68 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v34, 8, 0);
                    if (v35 != NULL) {
                        v36 = 1;
                        goto L_b33;
                    }
                }
                v35 = (struct class_14655da68 *)sub_144f97130(8);
                if (v35 == NULL) {
                    v37 = *(uint32_u *)&g_1498fa084;
                    local_60 = 8;
                    local_70 = 83;
                    local_78 = 0xc52ca8ea;
                    v38 = (uint64_t)&g_146dd5b58;
                    v39 = 4;
                    v40 = 406;
                    goto L_b45;
                }
                v36 = 0;
            L_b33:
                v35->vt = (void *)&g_14655da68;
                sub_140004b40(&g_149a434f0);
                v41 = *(uint32_u *)&g_1498fa0e4;
                v42 = *(uint32_u *)&g_149a43524;
                if (v42 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(&g_149a43520, (v42 > 1 ? v42 >> 1 : 1) + v42);
                }
                v43 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v43 = v35;
                *(uint32_u *)(v43 + 8) = v41;
                *(uint8_t *)(v43 + 12) = v36;
                v44 = *(uint32_u *)&g_149a4352c;
                v45 = *(uint32_u *)&g_149a43520;
                v46 = v44 + 1;
                *(uint32_u *)&g_149a4352c = v44 + (uint64_t)-(v46 >= v45 ? v45 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v46);
            }
            if (v33 != 0) {
                a1->f0xe5_8 = 0;
                return;
            }
            v47 = *(ptr_u *)&g_1498fa0d8;
            if (v47 != NULL) {
                v48 = (struct class_14655da68 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v47, 8, 0);
                if (v48 != NULL) {
                    v49 = 1;
                    goto L_b41;
                }
            }
            v48 = (struct class_14655da68 *)sub_144f97130(8);
            if (v48 == NULL) {
                v37 = *(uint32_u *)&g_1498fa084;
                local_60 = 8;
                local_70 = 83;
                local_78 = 0xeb968b3f;
                v38 = (uint64_t)&g_146dd5b58;
                v39 = 4;
                v40 = 421;
                goto L_b45;
            }
            v49 = 0;
        L_b41:
            v48->vt = (void *)&g_14655da68;
            sub_140004b40(&g_149a434f0);
            v50 = *(uint32_u *)&g_1498fa0e4;
            v51 = *(uint32_u *)&g_149a4353c;
            if (v51 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(&g_149a43538, (v51 > 1 ? v51 >> 1 : 1) + v51);
            }
            v52 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v52 = v48;
            *(uint32_u *)(v52 + 8) = v50;
            *(uint8_t *)(v52 + 12) = v49;
            v53 = *(uint32_u *)&g_149a43544;
            v54 = *(uint32_u *)&g_149a43538;
            v55 = v53 + 1;
            *(uint32_u *)&g_149a43544 = v53 + (uint64_t)-(v55 >= v54 ? v54 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v55);
            a1->f0xe5_8 = 0;
            return;
        }
        v23 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v24 = 1;
        v25 = 400;
        v26 = 0xeb46f5a0;
    }
    sub_1457d1ec0(v23, v24, v25, v26);
    a1->f0xe5_8 = 0;
    return;
L_b45:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v38, v39, __noarg, v40, local_78, local_70, v37);
    a1->f0xe5_8 = 0;
    return;
}
