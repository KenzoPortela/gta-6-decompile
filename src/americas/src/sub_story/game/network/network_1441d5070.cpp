#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d5070.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_141287830.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/control/control_141611cd0.h"
#include "americas/src/sub_story/game/network/network_1417cb3c0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"
#include "americas/src/sub_story/game/stats/stats_141ba2cb0.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_141de8eb0.h"
#include "americas/src/sub_story/game/network/network_1420b6be0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d3e90.h"
#include "americas/src/sub_story/game/network/network_1441d4170.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d210.h"
#include "americas/src/sub_story/game/network/network_14571d500.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c880.h"
#include "americas/src/sub_story/game/network/network_145df04c0.h"
#include "americas/src/sub_story/game/network/network_145f05070.h"

uint64_t sub_1441d5070(struct s_1441d5070_0 *a1, uint64_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v4, v8, v9, v17, v21, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v40, v41,
        v43, v45, v46, v47, v50, v51, v58, v59, v60, v63, v72;
    uint8_t v2, v19, v38, v42, v48, v52, v53, v56, v69;
    void *v3, *v5, *v54, *v67;
    struct s_1441d5070_32 *v6, *v7;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v18, v20, v22, v23, v57, v61, v62, v64, v65, v66, v70,
        v71, v73, v74, v75;
    bool v32, v33;
    struct s_1441d5070_33 *v34;
    struct s_1441d5070_34 *v39;
    struct s_1441d5070_35 *v44;
    struct s_1441d5070_36 *v49;
    struct class_1465b59e0 *v55;
    struct class_1465b59e0 *v68;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_c4;
    uint8_t local_c0[41];
    uint8_t local_90[80];

    a1->f0x1ec8_32 = a4;
    v1 = sub_14551d210(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1e08_8, a1->f0x1e09_8);
    if (a1->f0x1ee8_32 == 1) {
        sub_1441d57f0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 7912)));
    }
    if (a1->f0x1f2c_32 == 1) {
        sub_143da14e0(((char *)((void *)a1)) + 7980);
    }
    sub_145df04c0(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 7992)));
    v2 = a1->f0x1f89_8 & 0x20;
    local_c4 = a4;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 7960;
        sub_1441d5a10(((struct s_140301520_0 *)(v3)));
        sub_141499b90(((struct s_140301520_0 *)(v3)));
    } else if ((uint8_t)sub_1450aae20(a1->f0x1eac_32) != 0) {
        sub_1441d3e90(((struct s_14110a560_0 *)(((char *)((void *)a1)) + 7776)), __noarg, __noarg);
    }
    if (a1->f0x20_64 != 0) {
        sub_1441d5a20(a1);
        a1->f0x20_64 = 0;
    }
    v4 = a1->f0x18_64;
    v5 = ((char *)((void *)a1)) + 16;
    while (v4 != 0) {
        v6 = (struct s_1441d5070_32 *)a1->f0x8_64;
        if (v6 != NULL) {
            a1->f0x8_64 = v6->f0x98_64;
            v6->f0x98_64 = 0;
            v7 = (struct s_1441d5070_32 *)a1->f0x8_64;
            *(uint64_u *)(v7 == NULL ? (uint64_t)v5 : (uint64_t)v7 + 160) = 0;
            a1->f0x18_64 = v4 - 1;
        }
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v6)));
        v4 = a1->f0x18_64;
    }
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v8)));
        a1->f0x0_64 = 0;
    }
    if (a1->f0x1e04_32 != -1) {
        sub_141287830(a1);
        sub_1441d4170(a1->f0x1e04_32);
        a1->f0x1e04_32 = 0xffffffff;
    }
    v9 = a1->f0x1ed8_64;
    if (v9 != 0) {
        a1->f0x18de_16 = a3;
        sub_145f05070(((struct s_140005030_32 *)(v9)), (uint32_t)a2, a3);
        a1->f0x1ed8_64 = 0;
    }
    if ((uint8_t)v1 != 0) {
        a1->f0x1e08_16 = 1805;
    }
    v10 = (uint32_t)sub_144e4ba80();
    v11 = a1->f0x1df8_32;
    v13 = a1->f0x1dc4_32;
    v12 = a1->f0x1dd0_32;
    v14 = v11 == 0 ? v11 : (v10 <= v11 ? 0 : v10 - v11);
    v15 = a1->f0x1dfc_32;
    v16 = v15 == 0 ? v15 : (v10 <= v15 ? 0 : v10 - v15);
    v17 = sub_144db6ef0(a1->f0x74_32);
    v18 = a1->f0x1e58_32;
    v19 = a1->f0x1e54_8;
    v20 = v13 + (uint32_t)v17;
    v21 = ((uint64_t)(sub_141de8eb0(a1)));
    v22 = local_c4;
    sub_141ba2cb0(v21, v12, v20, v14, v16, a3, v22, v19, v18);
    v23 = a1->f0x18d8_32;
    ((struct class_1465b5230 *)((struct class_1465b5230 *)local_90))->ctor(a1->f0x1e10_64);
    *(ptr_u *)local_90 = (void *)&g_1465b59e0;
    *(uint32_u *)&local_90[72] = v23;
    *(uint32_u *)&local_90[76] = v22;
    sub_141611cd0(a1);
    if (__builtin_expect(!!(*(uint8_t *)&g_149a3cc68 == 2), 0)) {
        v24 = (uint64_t)&g_146dd5b58;
        v25 = 5;
        v26 = 362;
        v27 = 0xc95574d4;
    } else {
        v28 = sub_14512a480(0);
        v29 = sub_14512a480(1);
        v30 = *(uint64_u *)&g_149a3cc80;
        v31 = *(uint64_u *)&g_149a3cca0;
        v32 = v30 == 0;
        v33 = v31 == 0;
        if (((v30 != 0) & (uint8_t)v28) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
            v34 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a3cc70));
            *(ptr_u *)&local_c0[8] = v34;
            *(ptr_u *)&local_c0[16] = (void *)&g_149a3cc70;
            *(uint64_u *)&local_c0[24] = 0;
            *(ptr_u *)&local_c0[32] = (void *)&g_149a3cc70;
            v35 = *(uint64_u *)&g_149a3cc88;
            *(uint8_t *)&local_c0[40] = 255;
            *(ptr_u *)&g_149a3cc88 = local_c0;
            *(uint64_u *)local_c0 = v35;
            if (v34 != NULL) {
                do {
                    v36 = v34->f0x0_64;
                    v37 = v34->f0x8_64;
                    if (v36 == 0) {
                        ((fn_t)v37)(local_90);
                    } else {
                        ((fn_t)v37)(v36, local_90);
                    }
                    v38 = *(uint8_t *)&local_c0[40];
                    if ((v38 & 1) == 0) {
                        *(uint8_t *)&local_c0[40] = v38 | 1;
                        v34 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c0[8]));
                    } else {
                        v39 = ((struct s_1441d5070_34 *)(*(ptr_u *)&local_c0[8]));
                        if (v39 == NULL) {
                            v40 = *(uint64_u *)&local_c0[16];
                            if (__builtin_expect(!!(((((uint8_t)v40 & 1) == 0) | (v40 < 2)) != 0), 0)) {
                                v34 = NULL;
                                continue;
                            }
                            v41 = v40 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_c0[16] = v41;
                            v34 = ((struct s_140007b80_0 *)(*(ptr_u *)v41));
                        } else {
                            v34 = (struct s_1441d5070_33 *)v39->f0x10_64;
                        }
                        *(ptr_u *)&local_c0[8] = v34;
                    }
                } while ((uint64_t)v34 != *(uint64_u *)&local_c0[24]);
                v35 = *(uint64_u *)*(uint64_u *)&g_149a3cc88;
            }
            *(uint64_u *)&g_149a3cc88 = v35;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40)));
            v31 = *(uint64_u *)&g_149a3cca0;
        }
        v42 = (v31 != 0) & (uint8_t)v29;
        if (__builtin_expect(!!(v42 != 1), 0)) {
            v43 = (v31 & 0xffffffffffffff00) | v42;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
            v44 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a3cc90));
            *(ptr_u *)&local_c0[8] = v44;
            *(ptr_u *)&local_c0[16] = (void *)&g_149a3cc90;
            *(uint64_u *)&local_c0[24] = 0;
            *(ptr_u *)&local_c0[32] = (void *)&g_149a3cc90;
            v45 = *(uint64_u *)&g_149a3cca8;
            *(uint8_t *)&local_c0[40] = 255;
            *(ptr_u *)&g_149a3cca8 = local_c0;
            *(uint64_u *)local_c0 = v45;
            if (v44 != NULL) {
                do {
                    v46 = v44->f0x0_64;
                    v47 = v44->f0x8_64;
                    if (v46 == 0) {
                        ((fn_t)v47)(local_90);
                    } else {
                        ((fn_t)v47)(v46, local_90);
                    }
                    v48 = *(uint8_t *)&local_c0[40];
                    if ((v48 & 1) == 0) {
                        *(uint8_t *)&local_c0[40] = v48 | 1;
                        v44 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c0[8]));
                    } else {
                        v49 = ((struct s_1441d5070_36 *)(*(ptr_u *)&local_c0[8]));
                        if (v49 == NULL) {
                            v50 = *(uint64_u *)&local_c0[16];
                            if (__builtin_expect(!!(((((uint8_t)v50 & 1) == 0) | (v50 < 2)) != 0), 0)) {
                                v44 = NULL;
                                continue;
                            }
                            v51 = v50 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_c0[16] = v51;
                            v44 = ((struct s_140007b80_0 *)(*(ptr_u *)v51));
                        } else {
                            v44 = (struct s_1441d5070_35 *)v49->f0x10_64;
                        }
                        *(ptr_u *)&local_c0[8] = v44;
                    }
                } while ((uint64_t)v44 != *(uint64_u *)&local_c0[24]);
                v45 = *(uint64_u *)*(uint64_u *)&g_149a3cca8;
            }
            *(uint64_u *)&g_149a3cca8 = v45;
            v43 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40)))));
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_149a3cc6c != -1), 1)) {
            v52 = (uint8_t)v28 | v32;
            v53 = (uint8_t)v29 | v33;
            if (__builtin_expect(!!(v52 == 0), 0)) {
                v54 = *(ptr_u *)&g_149a3cc60;
                if (v54 != NULL) {
                    v55 = (struct class_1465b59e0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v54, 80, 0);
                    if (__builtin_expect(!!(v55 != NULL), 0)) {
                        v56 = 1;
                        goto L_b77;
                    }
                }
                v55 = (struct class_1465b59e0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v55 == NULL), 0)) {
                    v57 = *(uint32_u *)&g_149a36c9c;
                    local_e0 = 80;
                    local_f0 = 83;
                    local_f8 = 0xc52ca8ea;
                    v58 = (uint64_t)&g_146dd5b58;
                    v59 = 4;
                    v60 = 406;
                    goto L_b70;
                }
                v56 = 0;
            L_b77:
                ((struct class_1465b5218 *)((struct class_1465b5218 *)v55))->ctor(*(uint64_u *)&local_90[16]);
                v55->f0x40_64 = (uint64_t)v55;
                v55->vt = ((struct class_1465b59e0_vtbl *)((void *)&g_1465b59e0));
                v55->f0x48_64 = *(uint64_u *)&local_90[72];
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v61 = *(uint32_u *)&g_149a3cc6c;
                v62 = *(uint32_u *)&g_149a43524;
                if (__builtin_expect(!!(v62 == *(uint32_u *)&g_149a43520), 0)) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v62 > 1 ? v62 >> 1 : 1) + v62);
                }
                v63 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v63 = v55;
                *(uint32_u *)(v63 + 8) = v61;
                *(uint8_t *)(v63 + 12) = v56;
                v65 = *(uint32_u *)&g_149a43520;
                v64 = *(uint32_u *)&g_149a4352c;
                v66 = v64 + 1;
                *(uint32_u *)&g_149a4352c = v64 + (uint64_t)-(v66 >= v65 ? v65 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v43 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v66)));
            } else {
                v56 = v52;
            }
            if (v53 != 0) {
                return v43;
            }
            v67 = *(ptr_u *)&g_149a3cc60;
            if (v67 != NULL) {
                v68 = (struct class_1465b59e0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v67, 80, 0);
                if (__builtin_expect(!!(v68 != NULL), 0)) {
                    v69 = 1;
                    goto L_b81;
                }
            }
            v68 = (struct class_1465b59e0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v68 == NULL), 1)) {
                v57 = *(uint32_u *)&g_149a36c9c;
                local_e0 = 80;
                local_f0 = 83;
                local_f8 = 0xeb968b3f;
                v58 = (uint64_t)&g_146dd5b58;
                v59 = 4;
                v60 = 421;
                goto L_b70;
            }
            v69 = 0;
        L_b81:
            ((struct class_1465b5218 *)((struct class_1465b5218 *)v68))->ctor(*(uint64_u *)&local_90[16]);
            v68->f0x40_64 = (uint64_t)v68;
            v68->vt = ((struct class_1465b59e0_vtbl *)((void *)&g_1465b59e0));
            v68->f0x48_64 = *(uint64_u *)&local_90[72];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v70 = *(uint32_u *)&g_149a3cc6c;
            v71 = *(uint32_u *)&g_149a4353c;
            if (__builtin_expect(!!(v71 == *(uint32_u *)&g_149a43538), 0)) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v71 > 1 ? v71 >> 1 : 1) + v71);
            }
            v72 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v72 = v68;
            *(uint32_u *)(v72 + 8) = v70;
            *(uint8_t *)(v72 + 12) = v69;
            v74 = *(uint32_u *)&g_149a43538;
            v73 = *(uint32_u *)&g_149a43544;
            v75 = v73 + 1;
            *(uint32_u *)&g_149a43544 = v73 + (uint64_t)-(v75 >= v74 ? v74 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            v43 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v75)));
            return v43;
        }
        v24 = (uint64_t)&g_146cb4828;
        v25 = 1;
        v26 = 400;
        v27 = 0xeb46f5a0;
    }
    v43 = sub_1457d1ec0(((struct s_1400554e0_0 *)(v24)), v25, v26, v27);
    return v43;
L_b70:
    local_e8 = v57;
    v43 = sub_1402675a0(v58, v59, __noarg, v60, local_f8, local_f0);
    return v43;
}

void sub_1441d57f0(struct s_1441d57f0_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d120)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d268)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d3b0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d4f8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d640)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d788)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d8d0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3da18)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3db60)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3dca8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ddf0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3df38)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e080)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e1c8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e310)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e458)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e5a0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e6e8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e830)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e978)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3eac0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ec08)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ed50)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ee98)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3efe0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f128)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f270)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f3b8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f500)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f648)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f790)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f8d8)), a1);
    if (a1 != NULL && a1->f0x0_32 == 1) {
        sub_1441d4360(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0))); return;
}

void sub_1441d5a10(struct s_1441d5a10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1441d5b00(v1); return;
    }
    return;
}

void sub_1441d5a20(struct s_1441d5a20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v1)));
        a1->f0x20_64 = 0;
    }
    return;
}

struct class_1465b5230 *class_1465b5230::ctor(uint64_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->ctor(a2);
    this->vt = ((struct class_1465b5230_vtbl *)((void *)&g_1465b5230));
    this->f0x40_64 = (uint64_t)this;
    return this;
}

struct class_1465b59e0 *class_1465b59e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t class_1465b59e0__vf2(void)
{
    return *(uint32_u *)&g_149a36c9c;
}

struct class_1465b5230 *class_1465b5230::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_1465b5230__vf2(void)
{
    return *(uint32_u *)&g_149a36c64;
}

void sub_1441d5b00(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 416;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1417cb3c0(((struct s_1402671c0_32 *)(a1)), 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1441d5b30(struct s_1441d5b30_0 *a1, struct s_1441d5b30_1 *a2)
{
    void *v1;
    struct s_1441d5b30_32 *v2, *v3, *v4, *v7;
    struct s_1441d5b30_33 *v5, *v6;
    struct s_1441d5b30_34 *v8;
    uint32_t v9;

    v1 = ((char *)((void *)a1)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1441d5b30_32 *)a1->f0x128_64;
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    do {
        if (v2->f0x0_64 != (uint64_t)a2) goto continue_b16;
        *(uint128_u *)v2 = 0;
        v3 = (struct s_1441d5b30_32 *)a1->f0x128_64;
        if (v3 == v2) {
            a1->f0x128_64 = v3->f0x10_64;
            v2->f0x10_64 = 0;
            v4 = (struct s_1441d5b30_32 *)a1->f0x128_64;
            if (v4 == NULL) {
                a1->f0x130_64 = 0;
            } else {
                v4->f0x18_64 = 0;
            }
        } else {
            v5 = (struct s_1441d5b30_33 *)a1->f0x130_64;
            if ((void *)v5 == v2) {
                a1->f0x130_64 = v5->f0x18_64;
                v2->f0x18_64 = 0;
                v6 = (struct s_1441d5b30_33 *)a1->f0x130_64;
                if (v6 != NULL) {
                    v6->f0x10_64 = 0;
                }
            } else {
                v7 = (struct s_1441d5b30_32 *)v2->f0x10_64;
                *(ptr_u *)(v2->f0x18_64 + 16) = v7;
                v7->f0x18_64 = v2->f0x18_64;
                *(uint128_u *)&v2->f0x10_64 = 0;
            }
        }
        a1->f0x138_64 = a1->f0x138_64 - 1;
        v8 = ((struct s_1441d5b30_34 *)(*(ptr_u *)&g_149a3d108));
        if (v8 == NULL) {
            *(ptr_u *)&g_149a3d108 = v2;
            *(ptr_u *)&g_149a3d100 = v2;
        } else {
            v8->f0x10_64 = (uint64_t)v2;
            v2->f0x18_64 = (uint64_t)v8;
            *(ptr_u *)&g_149a3d108 = v2;
            if (*(uint64_u *)&g_149a3d100 == 0) {
                *(ptr_u *)&g_149a3d100 = v2;
            }
        }
        *(uint64_u *)&g_149a3d110 = *(uint64_u *)&g_149a3d110 + 1;
        a2->f0x4_32 = 0xffffffff;
        v9 = atomic_cas32((uint64_t)a2, 1, 4);
    continue_b16:
        v2 = (struct s_1441d5b30_32 *)v2->f0x10_64;
    } while (v2 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
