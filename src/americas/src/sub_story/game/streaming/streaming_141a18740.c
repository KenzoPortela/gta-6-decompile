#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a18740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_141951db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70ed0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_14580e8a0.h"
#include "americas/src/sub_story/game/audio/audio_1458d2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

int32_t sub_141a18740(struct s_141a18740_0 *a1, struct s_141a18740_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v5;
    struct s_144dd3390_0 *v4;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (void *)a1 + 480;
    v2 = 0;
    for (;;) {
        v3 = v1 - 8;
        if (*(uint64_u *)v3 != 0 || *(uint64_u *)v1 != 0) goto continue_b10;
        if ((uint32_t)sub_144e66270(a2->f0x4_32) != 0 && a1->f0x398_32 == -1) {
            sub_1410f5c40(a2->f0x4_32);
            sub_144dd3330(a2->f0x4_32, &local_5c);
            *(uint64_u *)v1 = sub_1404ce6c0(local_5c);
        }
        *(uint128_t *)local_58 = 0;
        if ((uint32_t)sub_144e66270(a2->f0x0_32) == 0) goto continue_b10;
        v4 = (struct s_144dd3390_0 *)sub_144ddb100(6);
        if ((uint8_t)sub_144ffdf80(v4, a2->f0x0_32, local_58) == 0) goto continue_b10;
        v5 = sub_144dd3460(*(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
        if ((uint32_t)sub_141a18870((uint32_t)v5) == 0) {
            sub_141a18890(local_58, a2->f0x0_32, *(uint64_u *)v1, v3, a1, a3);
            break;
        }
    continue_b10:
        if (v2 == 15) {
            v2 = 0xffffffff;
            break;
        }
        v1 = v1 + 16;
        v2 = v2 + 1;
    }
    return v2;
}

int32_t sub_141a18870(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 14;
    if (v1 > 27) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1461ff510 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_141a18890(struct s_141a18890_0 *a1, uint32_t a2, struct s_141a18890_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5, v6, v8, v9, v15, v16, v17, v20, v23, v25, v32, v38, v41, v43, v45;
    struct s_141a18890_32 *v2;
    struct s_141a18890_33 *v3;
    struct s_141a18890_34 *v7;
    bool v10, v42, v47, v51;
    uint64_t v11, v12, v19, v21, v26, v28, v33, v35, v37, v40;
    void *v13, *v14, *v22, *v24, *v27, *v31, *v34, *v39;
    struct s_141a18890_35 *v18;
    struct s_141a18890_37 *v29, *v30;
    struct s_141a18890_36 *v36;
    int64_t v44, v46, v48, v49, v50;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a6;
    v2 = (struct s_141a18890_32 *)a5;
    sub_140004b40(&g_149e68a20);
    v3 = *(ptr_u *)&g_149e58318;
    if (v3->f0xc_32 == v3->f0x10_32) {
        sub_144d9dab0(&g_149e68a20); return;
    }
    *(uint64_u *)local_68 = 0;
    v4 = v2->f0x398_32;
    if (v4 != -1) {
        v5 = v4;
    } else if (a3 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = (int16_t)a3->f0x18_16;
    }
    v6 = (uint32_t)sub_144dd3460(a1->f0x0_64, a1->f0x8_64) - 14;
    if (v6 > 27) {
        sub_144d9dab0(&g_149e68a20); return;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = (struct s_141a18890_34 *)sub_142420510((uint8_t)a2, local_68);
        local_6c = 0;
        break;
    case 1:
        v7 = (struct s_141a18890_34 *)sub_141951db0((uint8_t)a2, local_68);
        local_6c = 1;
        goto L_b26;
    case 2:
        v7 = (struct s_141a18890_34 *)sub_142420720((uint8_t)a2, local_68);
        local_6c = 4;
        break;
    case 3:
        v7 = (struct s_141a18890_34 *)sub_145ca9bb0((uint8_t)a2, local_68);
        local_6c = 2;
        break;
    case 4: case 19: case 21:
        sub_144d9dab0(&g_149e68a20); return;
    case 5:
        v7 = (struct s_141a18890_34 *)sub_142420800((uint8_t)a2, local_68);
        local_6c = 6;
        goto L_b26;
    case 6:
        v7 = (struct s_141a18890_34 *)sub_142420ac0((uint8_t)a2, local_68);
        local_6c = 7;
        break;
    case 7:
        v7 = (struct s_141a18890_34 *)sub_142420bb0((uint8_t)a2, local_68);
        local_6c = 8;
        goto L_b26;
    case 8:
        v7 = (struct s_141a18890_34 *)sub_145ca9c40((uint8_t)a2, local_68);
        local_6c = 9;
        break;
    case 9:
        v7 = (struct s_141a18890_34 *)sub_142420ca0((uint8_t)a2, local_68);
        local_6c = 10;
        break;
    case 10:
        v7 = (struct s_141a18890_34 *)sub_142420d90((uint8_t)a2, local_68);
        local_6c = 11;
        goto L_b26;
    case 11:
        v7 = (struct s_141a18890_34 *)sub_142421010((uint8_t)a2, local_68);
        local_6c = 12;
        break;
    case 12:
        v7 = (struct s_141a18890_34 *)sub_142421100((uint8_t)a2, local_68);
        local_6c = 13;
        goto L_b26;
    case 13:
        v7 = (struct s_141a18890_34 *)sub_1424211f0((uint8_t)a2, local_68);
        local_6c = 14;
        break;
    case 14:
        v7 = (struct s_141a18890_34 *)sub_145ca9cc0((uint8_t)a2, local_68);
        local_6c = 15;
        goto L_b26;
    case 15:
        v7 = (struct s_141a18890_34 *)sub_1424212f0((uint8_t)a2, local_68);
        local_6c = 16;
        goto L_b26;
    case 16:
        v7 = (struct s_141a18890_34 *)sub_141f70ed0((uint8_t)a2, local_68);
        local_6c = 17;
        goto L_b26;
    case 17:
        v7 = (struct s_141a18890_34 *)sub_1424213d0((uint8_t)a2, local_68);
        local_6c = 18;
        goto L_b26;
    case 18:
        v7 = (struct s_141a18890_34 *)sub_142420900((uint8_t)a2, local_68);
        local_6c = 5;
        goto L_b26;
    case 20:
        v7 = (struct s_141a18890_34 *)sub_145ca9d50((uint8_t)a2, local_68);
        local_6c = 19;
        goto L_b26;
    case 22:
        v7 = (struct s_141a18890_34 *)sub_142420630((uint8_t)a2, local_68);
        local_6c = 3;
        break;
    case 23:
        v7 = (struct s_141a18890_34 *)sub_14580e8a0((uint8_t)a2, local_68);
        local_6c = 20;
        goto L_b26;
    case 24:
        v7 = (struct s_141a18890_34 *)sub_1424214c0((uint8_t)a2, local_68);
        local_6c = 21;
        goto L_b26;
    case 25:
        v7 = (struct s_141a18890_34 *)sub_1458d2ba0((uint8_t)a2, local_68);
        local_6c = 22;
        goto L_b26;
    case 26:
        v7 = (struct s_141a18890_34 *)sub_142421590((uint8_t)a2, local_68);
        local_6c = 23;
        goto L_b26;
    case 27:
        v7 = (struct s_141a18890_34 *)sub_142421680((uint8_t)a2, local_68);
        local_6c = 24;
        goto L_b26;
    default:
        __unreachable();
    }
    v5 = 0xffffffff;
L_b26:
    if (v7 == NULL) {
        sub_144d9dab0(&g_149e68a20); return;
    }
    *(uint32_u *)&local_68[12] = a2;
    *(uint32_u *)&local_68[8] = v1;
    *(ptr_u *)&local_58[8] = a3;
    *(ptr_u *)&local_58[16] = a4;
    v8 = *(uint32_u *)&g_14ab7f560;
    for (;;) {
        if ((v8 & 0x10000ff) == 0) {
            v9 = atomic_cas32((uint64_t)&g_14ab7f560, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = sub_1406ffd20(v2->f0x398_32);
            v12 = (uint64_t)(uint32_t)v11 * 600 + (uint64_t)g_14ab7ef50 + (uint64_t)local_6c * 24;
            v13 = (void *)(v12 + 280);
            v14 = (void *)(v12 + 288);
            v15 = *(uint32_u *)v14;
            if (v15 == 0) {
                sub_141922710(v13);
                v16 = *(uint32_u *)v14;
                v17 = *(uint32_u *)&local_68[8];
            } else {
                v17 = *(uint32_u *)&local_68[8];
                v18 = *(ptr_u *)(*(uint64_u *)v13 + ((uint64_t)(v5 % v15) << 3));
                v19 = *(uint32_u *)&local_68[12];
                if (v18 != NULL) {
                    while (v5 != v18->f0x0_32) {
                        v18 = (struct s_141a18890_35 *)v18->f0x190_64;
                        if (v18 == NULL) {
                            v16 = v15;
                            goto L_b50;
                        }
                    }
                    v20 = v18->f0x188_32;
                    if (v20 != 48) {
                        v21 = v20;
                        goto L_b56;
                    }
                    sub_140465670(&g_14ab7f560);
                    sub_144d9dab0(&g_149e68a20); return;
                }
                v16 = v15;
            }
        L_b50:
            v22 = (void *)(v12 + 296);
            v23 = *(uint32_u *)v22 + 1;
            *(uint32_u *)v22 = v23;
            if (v23 != v16 || *(uint8_t *)(v12 + 303) == 0) {
                v24 = *(ptr_u *)v13;
            } else {
                v25 = (uint32_t)sub_1400f6200(v16);
                v26 = (uint64_t)v25 << 3;
                v24 = (void *)sub_144f97130((int32_t)v25 > -1 ? v26 : 0xffffffffffffffff);
                memset(v24, 0, v26);
                v27 = *(ptr_u *)v13;
                if (v16 != 0) {
                    v28 = 0;
                    do {
                        v29 = *(ptr_u *)(v27 + (v28 << 3));
                        while (v29 != NULL) {
                            v30 = (struct s_141a18890_37 *)v29->f0x190_64;
                            v31 = v24 + ((uint64_t)(v29->f0x0_32 % v25) << 3);
                            v29->f0x190_64 = *(uint64_u *)v31;
                            *(ptr_u *)v31 = v29;
                            v29 = v30;
                        }
                        v28 = v28 + 1;
                    } while (v28 != v16);
                }
                *(uint32_u *)v14 = v25;
                if (v27 == NULL) {
                    v32 = v25;
                } else {
                    sub_144d9c130(v27);
                    v32 = *(uint32_u *)v14;
                }
                v17 = *(uint32_u *)&local_68[8];
                *(ptr_u *)v13 = v24;
                v16 = v32;
            }
            v33 = (uint64_t)(v5 % v16) << 3;
            v34 = v24 + v33;
            v35 = *(uint64_u *)v34;
            v36 = (struct s_141a18890_36 *)sub_144f97130(408);
            if (v36 != NULL) {
                v36->f0x0_32 = v5;
                v36->f0x188_32 = 0;
                v36->f0x190_64 = v35;
            }
            *(ptr_u *)v34 = v36;
            v18 = *(ptr_u *)(*(uint64_u *)v13 + v33);
            v21 = v18->f0x188_32;
            v19 = *(uint32_u *)&local_68[12];
        L_b56:
            v18->f0x188_32 = v21 + 1;
            *(ptr_u *)((void *)v18 + ((int64_t)(int32_t)v21 << 3) + 8) = v7;
            v37 = sub_144e66270(v19);
            v38 = local_6c;
            v7->f0x28_32 = v37;
            VCALL(v7, 2)(v7, *(uint64_u *)local_68, *(uint64_u *)&local_58[8], v2->f0x398_32, v17, v38);
            v39 = *(ptr_u *)&local_58[16];
            if (v39 != NULL) {
                *(ptr_u *)v39 = v7;
                v7->f0xc0_64 = (uint64_t)v39;
            }
            VCALL(v7, 5)(v7, 1.0f, v2);
            sub_140465670(&g_14ab7f560);
            sub_144d9dab0(&g_149e68a20); return;
        }
        v40 = v8;
        v41 = atomic_cas32((uint64_t)&g_14ab7f560, v8, v8 + 0x10000);
        v42 = v8 == v41;
        if (v8 != v41) {
            v8 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_14ab7f570 >> 7) & 0xffffff;
        if (v43 != 0) {
            v44 = *(uint64_u *)&g_14ab7f570;
            v45 = v43;
            for (;;) {
                if (v44 < 4294967296) {
                    pause();
                    v44 = *(uint64_u *)&g_14ab7f570;
                } else {
                    v46 = atomic_cas64((uint64_t)&g_14ab7f570, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) goto L_b44;
                    v44 = v48;
                }
                if (v45 == 1) break;
                v45 = v45 - 1;
            }
        }
        v49 = *(uint64_u *)&g_14ab7f570;
        do {
            *(uint64_u *)local_58 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14ab7f570, 1, local_58) != 0) goto L_b44;
            }
            v50 = atomic_cas64((uint64_t)&g_14ab7f570, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_58 != (uint64_t)v49);
    L_b44:
        v8 = v40;
    }
}
