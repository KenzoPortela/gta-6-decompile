#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143606df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/camera/camera_140f63ca0.h"
#include "americas/src/sub_story/game/audio/audio_1411769e0.h"
#include "americas/src/sub_story/game/network/network_1416e7250.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd39e0.h"
#include "americas/src/sub_story/game/physics/physics_141c6e730.h"
#include "americas/src/sub_story/game/stats/stats_141cc64d0.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"
#include "americas/src/sub_story/game/system/system_141f87ec0.h"
#include "americas/src/sub_story/game/scene/scene_141fdbfa0.h"
#include "americas/src/sub_story/game/camera/camera_142037620.h"
#include "americas/src/sub_story/game/peds/peds_1420c6a20.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/audio/audio_143606ac0.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"
#include "americas/src/sub_story/game/audio/audio_144340fa0.h"
#include "americas/src/sub_story/game/control/control_1449917e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"
#include "americas/src/sub_story/game/animation/animation_145d656e0.h"

void class_146479f50__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143606df0_32 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    v1 = (struct s_143606df0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v2 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a3;
            sub_143606e50(v1, ((struct s_143606e50_1 *)(v2 + 1600)), ((uint64_t)(local_38)), 0);
        }
    }
    return;
}

void sub_143606e50(struct s_143606e50_0 *a1, struct s_143606e50_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v8, v11, v14, v17, v18, v21, v22, v27, v33, v35, v36, v39, v40, v42, v43, v44, v46;
    uint64_t v2, v4, v5, v6, v7, v15, v16, v19, v23, v25, v29, v30, v32, v34, v37, v41, v48;
    struct s_143606e50_32 *v3;
    struct s_143606e50_33 *v9;
    struct s_143606e50_35 *v10;
    struct s_143606e50_36 *v12;
    struct s_143606e50_37 *v13;
    void *v20, *v24, *v26, *v28, *v31, *v47;
    uint8_t v38, v45;
    uint8_t local_148[64];
    uint8_t local_108[16];
    uint8_t local_f4[20];
    uint8_t local_e0[20];
    uint8_t local_c8[24];
    uint8_t local_ac[40];
    uint8_t local_68[32];

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_f4[12] = a3;
    v2 = sub_140cdaa40(v1, a4);
    v3 = (struct s_143606e50_32 *)a2->f0x28_64;
    *(uint8_t *)&local_148[59] = v2;
    v4 = v3->f0x8_64;
    if (a4 == 0) {
        sub_141f87ec0(v4, ((struct s_140003340_34 *)(local_e0)));
    } else {
        sub_140daa1b0(v4, ((struct s_140003340_34 *)(local_e0)));
    }
    v5 = *(uint64_u *)local_e0;
    if (v5 != 0) {
        v6 = *(uint64_u *)&local_e0[8];
        if (v6 != 0) {
            if (v6 != *(uint64_u *)&g_14ab6c9d0) goto L_b7;
            *(uint32_u *)&local_148[60] = 0x3863ae7b;
            if (v5 == *(uint64_u *)&g_14ab6c9c8) goto L_b11;
            goto L_b7;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(*(uint32_u *)&local_e0[16]) != 0 && (*(uint64_u *)&g_14ab6c9c8 == 0 || *(uint64_u *)&g_14ab6c9d0 == 0)), 0)) {
        v7 = sub_144fc2ca0(*(uint32_u *)&g_14ab6c9d8);
        *(uint32_u *)&local_148[60] = 0x3863ae7b;
        if ((uint8_t)v7 != 0) goto L_b11;
    }
L_b7:
    v8 = *(uint32_u *)&local_e0[16];
    if ((uint8_t)sub_144fc2ca0(v8) == 0) {
        *(uint32_u *)&local_148[60] = 0x3863ae7b;
        if (v8 == *(uint32_u *)&g_14ab6c9d8) goto L_b11;
    }
    v9 = (struct s_143606e50_33 *)sub_141fdbfa0(a1, ((struct s_1401eb240_34 *)(local_e0)));
    if (v9 == NULL) {
        *(uint32_u *)&local_148[60] = 0x3863ae7b;
    } else {
        *(uint32_u *)&local_148[60] = *(uint32_u *)(v9->f0x10_64 + 52);
    }
L_b11:
    v10 = (struct s_143606e50_35 *)sub_144fd5b80(*(uint64_u *)(a2->f0x28_64 + 8), a4);
    if (v10 == NULL) {
        v11 = 0x3863ae7b;
    } else {
        v12 = (struct s_143606e50_36 *)v10->f0x28_64;
        if (v12 == NULL) {
            v11 = 0x3863ae7b;
        } else {
            v13 = (struct s_143606e50_37 *)v12->f0x28_64;
            if (v13 == NULL) {
                v11 = 0x3863ae7b;
            } else {
                v11 = *(uint32_u *)(v13->f0x10_64 + 52);
            }
        }
    }
    *(uint128_t *)local_c8 = 0;
    sub_140f63ca0(a1, a4, ((struct s_140003fc0_0 *)(local_c8)));
    if (*(uint32_u *)&local_c8[4] != 0) {
        *(uint64_u *)local_ac = 15;
        sub_14255ff70(((struct s_14255ff70_0 *)(a2)), ((struct s_14255ff70_1 *)(local_ac)));
        v14 = *(uint32_u *)&local_ac[4];
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            v16 = 0;
            while (*(uint32_u *)(local_148 + v16 + 164) == 0) {
                v16 = v16 + 4;
                if (v15 == v16) goto L_b67;
            }
            v17 = *(uint32_u *)&local_ac[8];
            *(uint128_t *)local_108 = 0;
            if (a4 == 0) {
                sub_1449917e0(v17, a1, ((struct s_140003fc0_0 *)(local_108)));
            }
            if (!(v17 == 0x77f4b616 || v17 == 0x9b59e553)) {
                v18 = v17;
            } else {
                v18 = 0xf5a638b9;
            }
            v19 = ((uint64_t)(sub_1451e0ce0(a1, 0x579ffac8, 0)));
            v20 = *(ptr_u *)&local_108[8];
            v21 = *(uint32_u *)&local_108[4];
            *(uint64_u *)&local_f4[4] = v19;
            if (v21 == 0) {
                v22 = *(uint32_u *)local_108;
            } else {
                v23 = (uint64_t)v21 << 2;
                v24 = ((char *)(v20)) + v23;
                v25 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v20)) + v25) == v18) goto L_b38;
                    v25 = v25 + 4;
                } while (v23 != v25);
                v22 = *(uint32_u *)local_108;
                if (v21 != 0) {
                    if (__builtin_expect(!!(v21 != v22), 1)) {
                        v26 = v20;
                    } else {
                        v27 = (v21 != 1 ? v21 >> 1 : 1) + v21;
                        v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                        memcpy(v26, v20, v23);
                        if (v20 != NULL) {
                            sub_144d9c130(((uint64_t)(v20)));
                        }
                        *(ptr_u *)&local_108[8] = v26;
                        *(uint32_u *)local_108 = v27;
                    }
                    v28 = ((char *)(v26)) + v23;
                    v29 = v23 - 4;
                    *(uint32_u *)v28 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(v21 - 1) << 2));
                    memmove(((char *)(v28)) - v29, v26, v29);
                    v30 = v21 + 1;
                    *(uint32_u *)v26 = v18;
                    if (__builtin_expect(!!(v21 != -1), 0)) {
                        v20 = v26;
                        v24 = ((char *)(v26)) + (v30 << 2);
                        goto L_b38;
                    }
                    *(uint32_u *)&local_108[4] = 0;
                    sub_144d9c130(((uint64_t)(v26)));
                    goto L_b67;
                }
            }
            if (v21 == v22) {
                v31 = (void *)sub_144d9c140(4, 4);
                if (v20 != NULL) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                *(ptr_u *)&local_108[8] = v31;
                *(uint32_u *)local_108 = 1;
                *(uint32_u *)(((char *)(v31)) + ((uint64_t)v21 << 2)) = v18;
                v20 = v31;
                v24 = ((char *)(v31)) + 4;
            } else {
                *(uint32_u *)(((char *)(v20)) + ((uint64_t)v21 << 2)) = v18;
                v24 = ((char *)(v20)) + 4;
            }
        L_b38:
            v32 = *(uint64_u *)&local_f4[4];
            *(ptr_u *)&local_c8[16] = v20;
            if (v32 == 0) {
                do {
                    v33 = *(uint32_u *)v20;
                    if (v18 != 0xf5a638b9 || v33 != 0x9b59e553) {
                        if (v18 != 0x579ffac8 || v33 != 0x77f4b616) {
                            v34 = v33;
                        } else {
                            v35 = 0x1bbbad68;
                            v34 = 0xf5a638b9;
                            *(uint32_u *)&local_ac[32] = v35;
                        }
                    } else {
                        v36 = 0;
                        v34 = 0x579ffac8;
                        *(uint32_u *)&local_ac[32] = v36;
                    }
                    *(uint32_u *)&local_ac[8] = v34;
                    v37 = sub_1452dd750(v34);
                    *(uint32_u *)&local_ac[36] = 0;
                    if ((uint8_t)v37 == 0) {
                        v38 = *(uint8_t *)&local_148[59];
                        v39 = *(uint32_u *)&local_148[60];
                        *(v256_u *)local_68 = *(v256_u *)*(uint64_u *)&local_f4[12];
                        sub_1436073a0(a1, ((struct s_142e7c110_34 *)(local_ac)), ((struct s_1400095e0_32 *)(local_c8)), local_68, v39, v11, v38);
                    }
                    v20 = ((char *)(v20)) + 4;
                } while (v20 != v24);
            } else {
                do {
                    v40 = *(uint32_u *)v20;
                    if (v18 != 0xf5a638b9 || v40 != 0x9b59e553) {
                        if (v18 != 0x579ffac8 || v40 != 0x77f4b616) {
                            v41 = v40;
                        } else {
                            v42 = 0x1bbbad68;
                            v41 = 0xf5a638b9;
                            *(uint32_u *)&local_ac[32] = v42;
                        }
                    } else {
                        v43 = 0;
                        v41 = 0x579ffac8;
                        *(uint32_u *)&local_ac[32] = v43;
                    }
                    *(uint32_u *)&local_ac[8] = v41;
                    if ((uint8_t)sub_1452dd750(v41) == 0) {
                        *(uint32_u *)&local_ac[36] = 0;
                    } else {
                        sub_140323f60(local_f4, a1, ((struct s_140323f60_2 *)(*(uint64_u *)&local_f4[4])));
                        v44 = *(uint32_u *)local_f4;
                        *(uint32_u *)&local_ac[36] = v44;
                        if (v44 == 0) goto continue_b52;
                    }
                    v45 = *(uint8_t *)&local_148[59];
                    v46 = *(uint32_u *)&local_148[60];
                    *(v256_u *)local_68 = *(v256_u *)*(uint64_u *)&local_f4[12];
                    sub_1436073a0(a1, ((struct s_142e7c110_34 *)(local_ac)), ((struct s_1400095e0_32 *)(local_c8)), local_68, v46, v11, v45);
                continue_b52:
                    v20 = ((char *)(v20)) + 4;
                } while (v20 != v24);
            }
            v47 = *(ptr_u *)&local_c8[16];
            *(uint32_u *)&local_108[4] = 0;
            if (v47 != NULL) {
                sub_144d9c130(((uint64_t)(v47)));
            }
        }
    }
L_b67:
    v48 = *(uint64_u *)&local_c8[8];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    return;
}

void sub_1436073a0(struct s_143607600_0 *a1, struct s_143607590_0 *a2, struct s_1436073a0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v7;
    uint8_t v2, v3, v4, v5;
    uint64_t v6;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a6;
    v2 = a7;
    v3 = v2 ^ 1;
    v4 = v1 != 0x3863ae7b;
    if ((v4 | v3) == 0) {
        *(v256_u *)local_48 = *(v256_u *)a4;
        sub_143607590(a2, a3->f0x4_32, ((void *)(a3->f0x8_64)), ((struct s_140007b80_0 *)(local_48)));
        *(v256_u *)local_68 = *(v256_u *)a4;
        sub_143607600(a1, a2, a3->f0x4_32, ((void *)(a3->f0x8_64)), ((uint64_t)(local_68)));
        *(v256_u *)local_88 = *(v256_u *)a4;
        sub_1436076a0(a1, a2, a3, ((uint64_t)(local_88)));
    } else {
        v5 = v1 == 0x3863ae7b;
        if ((v5 | v3) == 0) {
            *(v256_u *)local_a8 = *(v256_u *)a4;
            v6 = a3->f0x4_32;
            sub_143607a40(v1, a2, v6, ((void *)(a3->f0x8_64)), ((uint64_t)(local_a8)));
            *(v256_u *)local_c8 = *(v256_u *)a4;
            sub_143607ac0(v1, a2, a3, ((uint64_t)(local_c8)));
        } else {
            v7 = a5;
            if ((v4 | v2) == 0) {
                *(v256_u *)local_e8 = *(v256_u *)a4;
                sub_143607bd0(a1, v7, a2, ((struct s_140007b80_0 *)(local_e8)));
                *(v256_u *)local_108 = *(v256_u *)a4;
                sub_143607c50(v7, a2, a3, ((struct s_140007b80_0 *)(local_108)));
            } else if ((v5 | v2) == 0) {
                *(v256_u *)local_128 = *(v256_u *)a4;
                sub_143607bd0(a1, v7, a2, ((struct s_140007b80_0 *)(local_128)));
                *(v256_u *)local_148 = *(v256_u *)a4;
                sub_143607d50(v7, v1, a2, a3, ((uint64_t)(local_148)));
            }
        }
    }
    return;
}

void sub_143607590(struct s_143607590_0 *a1, uint32_t a2, void *a3, struct s_143607590_3 *a4)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    a1->f0x28_32 = 0x2da8d93a;
    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a3)) + v2);
        if (v3 == 0x3863ae7b) goto continue_b6;
        a1->f0x18_32 = v3;
        v4 = a4->f0x0_64;
        v5 = a4->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)();
        } else {
            ((fn_t)v5)(v4, a1);
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_143607600(struct s_143607600_0 *a1, struct s_143607600_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_143607600_32 *v1;
    uint64_t v2, v3, v5, v6, v7;
    uint32_t v4;

    v1 = (struct s_143607600_32 *)a5;
    a2->f0x28_32 = 0xb8a68946;
    if (a3 == 0) {
        return;
    }
    v2 = (uint64_t)a3 << 3;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a4)) + v3);
        if ((uint8_t)sub_14255e900(v4) == 0) goto continue_b8;
        v5 = sub_144e6ea40(a1->f0x9c_32);
        if (v5 != 0) {
            sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x4f542fc7);
        }
        a2->f0x18_32 = v4;
        v6 = v1->f0x0_64;
        v7 = v1->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(a2);
        } else {
            ((fn_t)v7)(v6, a2);
        }
    continue_b8:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_1436076a0(struct s_1436076a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4, v6, v10, v12, v17, v18, v21, v26, v27, v29, v32, v33, v38, v39, v40, v43;
    uint64_t v2, v3, v5, v13, v15, v23, v24, v25, v34, v36, v46, v47;
    struct s_1436076a0_32 *v7;
    struct s_1436076a0_33 *v8;
    struct s_1436076a0_34 *v9;
    void *v11, *v14, *v16, *v19, *v28, *v31, *v35, *v37;
    struct s_1436076a0_38 *v20;
    struct s_1436076a0_39 *v22;
    struct s_1436076a0_43 *v30;
    struct s_1436076a0_46 *v41;
    struct s_1436076a0_47 *v42;
    struct s_1436076a0_48 *v44;
    struct s_1436076a0_49 *v45;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[52];
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_8c[36] = a4;
    local_98 = (uint64_t)a3;
    *(ptr_u *)&local_8c[28] = a2;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_1411769e0()));
    *(uint64_u *)&local_8c[44] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = sub_1418b50a0(a1);
    v4 = a1->f0x9c_32;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = sub_144f68bd0(&local_58, v4, 22);
    if ((uint8_t)sub_144340fa0((uint32_t)v3) == 0) {
        return;
    }
    if ((uint8_t)v5 == 0) {
        if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
            return;
        }
        v6 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) {
            return;
        }
    }
    v7 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_8c[28]));
    v8 = (struct s_1436076a0_33 *)local_98;
    v9 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_8c[36]));
    *(uint32_u *)&local_8c[4] = v3;
    *(ptr_u *)&local_8c[12] = a1;
    v7->f0x28_32 = 0;
    v10 = v8->f0x4_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)(local_98 + 8);
        *(ptr_u *)&local_8c[20] = ((char *)(v11)) + ((uint64_t)v10 << 3);
        do {
            if ((uint8_t)sub_14255e900(*(uint32_u *)v11) == 0) goto continue_b19;
            v12 = *(uint32_u *)(local_98 + 4);
            if (v12 == 0) goto continue_b19;
            v13 = (uint64_t)v12 << 3;
            v14 = *(ptr_u *)(local_98 + 8);
            v15 = 0;
            do {
                v16 = ((char *)(v14)) + v15;
                v17 = *(uint32_u *)v16;
                v18 = *(uint32_u *)v11;
                if (v17 == v18 && *(int32_u *)(((char *)(v16)) + 4) < 2) goto continue_b16;
                v19 = (void *)sub_144d9c140(4, 8);
                if (v19 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v19 = v18;
                *(uint32_u *)(((char *)(v19)) + 4) = v17;
                sub_143607fe0(local_8c, 2, v19);
                v20 = ((struct s_1405e8300_33 *)(*(ptr_u *)&local_8c[44]));
                v21 = *(uint32_u *)local_8c;
                sub_143608050(v20->f0x18_32, ((void *)(v20->f0x20_64)), &local_90, v21);
                v22 = ((struct s_140003730_35 *)(*(ptr_u *)&local_8c[28]));
                v22->f0x18_32 = local_90;
                v23 = v9->f0x0_64;
                v24 = v9->f0x8_64;
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    ((fn_t)v24)(v22, v22, &local_90, v21);
                } else {
                    ((fn_t)v24)(v23, v22, &local_90, v21);
                }
                sub_144d9c130(((uint64_t)(v19)));
            continue_b16:
                v15 = v15 + 8;
            } while (v13 != v15);
        continue_b19:
            v11 = ((char *)(v11)) + 8;
        } while ((uint64_t)v11 != *(uint64_u *)&local_8c[20]);
    }
    v25 = sub_1450a0e20(((struct s_1400016d0_33 *)(*(uint64_u *)&local_8c[12])), 0);
    v26 = *(uint32_u *)&local_8c[4];
    if ((uint8_t)v25 == 0 || (v26 != 0x77f4b616 && v26 != 0x9b59e553)) {
        return;
    }
    v27 = *(uint32_u *)(local_98 + 4);
    if (v27 == 0) {
        return;
    }
    v28 = *(ptr_u *)(local_98 + 8);
    *(ptr_u *)&local_8c[4] = ((char *)(v28)) + ((uint64_t)v27 << 3);
    do {
        if ((uint8_t)sub_14255e900(*(uint32_u *)v28) == 0) goto continue_b47;
        v29 = *(uint32_u *)(local_98 + 4);
        if (v29 == 0) goto continue_b47;
        v30 = (struct s_1436076a0_43 *)local_98;
        *(ptr_u *)&local_8c[20] = v28;
        v31 = (void *)v30->f0x8_64;
        *(ptr_u *)&local_8c[12] = ((char *)(v31)) + ((uint64_t)v29 << 3);
        do {
            v32 = *(uint32_u *)v31;
            if ((uint8_t)sub_14255e900(v32) == 0 || (v32 == *(uint32_u *)v28 && *(int32_u *)(((char *)(v31)) + 4) < 2)) goto continue_b46;
            v33 = *(uint32_u *)(local_98 + 4);
            if (v33 == 0) goto continue_b46;
            v34 = (uint64_t)v33 << 3;
            v35 = *(ptr_u *)(local_98 + 8);
            v36 = 0;
            do {
                v37 = ((char *)(v35)) + v36;
                v38 = *(uint32_u *)v37;
                if ((uint8_t)sub_14255e900(v38) != 0) goto continue_b43;
                v39 = *(uint32_u *)v31;
                if (v38 == v39 && *(int32_u *)(((char *)(v37)) + 4) < 2) goto continue_b43;
                v40 = *(uint32_u *)v28;
                if (v38 == v40 && *(int32_u *)(((char *)(v37)) + 4) < 2) goto continue_b43;
                v41 = (struct s_1436076a0_46 *)sub_144d9c140(4, 12);
                if (v41 == NULL) {
                    __trap("bp");
                }
                v41->f0x0_32 = v40;
                v41->f0x4_32 = v39;
                v41->f0x8_32 = v38;
                sub_143607fe0(local_8c, 3, v41);
                v42 = ((struct s_1405e8300_33 *)(*(ptr_u *)&local_8c[44]));
                v43 = *(uint32_u *)local_8c;
                sub_143608050(v42->f0x18_32, ((void *)(v42->f0x20_64)), &local_90, v43);
                v44 = ((struct s_140003730_35 *)(*(ptr_u *)&local_8c[28]));
                v45 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_8c[36]));
                v44->f0x18_32 = local_90;
                v46 = v45->f0x0_64;
                v47 = v45->f0x8_64;
                if (v46 == 0) {
                    ((fn_t)v47)(v44, v44, v45, v43);
                } else {
                    ((fn_t)v47)(v46, v44, v45, v43);
                }
                sub_144d9c130(((uint64_t)(v41)));
                v28 = *(ptr_u *)&local_8c[20];
            continue_b43:
                v36 = v36 + 8;
            } while (v34 != v36);
        continue_b46:
            v31 = ((char *)(v31)) + 8;
        } while ((uint64_t)v31 != *(uint64_u *)&local_8c[12]);
    continue_b47:
        v28 = ((char *)(v28)) + 8;
    } while ((uint64_t)v28 != *(uint64_u *)&local_8c[4]);
    return;
}

void sub_143607a40(uint32_t a1, struct s_143607a40_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_143607a40_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;

    v1 = (struct s_143607a40_32 *)a5;
    a2->f0x28_32 = 0x2da8d93a;
    if (a3 == 0) {
        return;
    }
    v2 = (uint64_t)a3 << 3;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a4)) + v3);
        if (((v4 != a1) & (uint8_t)sub_14255e900(v4)) != 0) goto continue_b6;
        a2->f0x18_32 = v4;
        v5 = v1->f0x0_64;
        v6 = v1->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(a2);
        } else {
            ((fn_t)v6)(v5, a2);
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_143607ac0(uint32_t a1, struct s_143607ac0_1 *a2, struct s_143607ac0_2 *a3, uint64_t a4)
{
    struct s_143607ac0_32 *v1;
    uint32_t v2, v7, v9;
    void *v3, *v6, *v8;
    uint64_t v4, v5, v11, v12;
    struct s_143607ac0_33 *v10;
    uint32_t local_58;
    uint8_t local_54[20];

    *(uint64_u *)&local_54[12] = a4;
    v1 = (struct s_143607ac0_32 *)sub_1411769e0();
    if (v1 == NULL) {
        return;
    }
    a2->f0x28_32 = 0;
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    *(uint64_u *)&local_54[4] = a1;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)v6;
        if ((uint8_t)sub_14255e900(v7) == 0 || (v7 == a1 && *(int32_u *)(((char *)(v6)) + 4) < 2)) goto continue_b11;
        v8 = (void *)sub_144d9c140(4, 8);
        if (v8 == NULL) {
            __trap("bp");
        }
        *(uint64_u *)v8 = ((uint64_t)v7 << 32) + *(uint64_u *)&local_54[4];
        sub_143607fe0(local_54, 2, v8);
        v9 = *(uint32_u *)local_54;
        sub_143608050(v1->f0x18_32, ((void *)(v1->f0x20_64)), &local_58, v9);
        v10 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_54[12]));
        a2->f0x18_32 = local_58;
        v11 = v10->f0x0_64;
        v12 = v10->f0x8_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            ((fn_t)v12)(a2, v10, &local_58, v9);
        } else {
            ((fn_t)v12)(v11, a2, &local_58, v9);
        }
        sub_144d9c130(((uint64_t)(v8)));
    continue_b11:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_143607bd0(struct s_143607bd0_0 *a1, uint32_t a2, struct s_143607bd0_2 *a3, struct s_143607bd0_3 *a4)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    a3->f0x28_32 = 0xca21928e;
    a3->f0x18_32 = a2;
    if ((uint8_t)sub_1420c6a20(a1->f0x9c_32) == 0) {
        v1 = a4->f0x0_64;
        v2 = a4->f0x8_64;
        if (v1 == 0) {
            ((fn_t)v2)(a3); return;
        }
        ((fn_t)v2)(v1, a3); return;
    }
    v3 = a3->f0x10_32;
    if (v3 == 0x1dc8247e) {
        v1 = a4->f0x0_64;
        v2 = a4->f0x8_64;
        if (v1 == 0) {
            ((fn_t)v2)(a3); return;
        }
        ((fn_t)v2)(v1, a3); return;
    }
    a3->f0x10_32 = 0x1dc8247e;
    v4 = a4->f0x0_64;
    v5 = a4->f0x8_64;
    if (v4 == 0) {
        ((fn_t)v5)(a3);
    } else {
        ((fn_t)v5)(v4, a3);
    }
    a3->f0x10_32 = v3;
    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(a3); return;
    }
    ((fn_t)v2)(v1, a3); return;
}

void sub_143607c50(uint32_t a1, struct s_143607c50_1 *a2, struct s_143607c50_2 *a3, struct s_143607c50_3 *a4)
{
    struct s_143607c50_32 *v1;
    uint32_t v2, v5, v7;
    void *v3, *v4, *v6;
    uint64_t v8, v9;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_143607c50_32 *)sub_1411769e0();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    a2->f0x28_32 = 0;
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    *(uint64_u *)&local_4c[4] = a1;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == a1 && *(uint32_u *)(((char *)(v3)) + 4) == 1) goto continue_b10;
        v6 = (void *)sub_144d9c140(4, 8);
        if (v6 == NULL) {
            __trap("bp");
        }
        *(uint64_u *)v6 = ((uint64_t)v5 << 32) + *(uint64_u *)&local_4c[4];
        sub_143607fe0(local_4c, 2, v6);
        v7 = *(uint32_u *)local_4c;
        sub_143608050(v1->f0x18_32, ((void *)(v1->f0x20_64)), &local_50, v7);
        a2->f0x18_32 = local_50;
        v8 = a4->f0x0_64;
        v9 = a4->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(a2, __noarg, &local_50, v7);
        } else {
            ((fn_t)v9)(v8, a2, &local_50, v7);
        }
        sub_144d9c130(((uint64_t)(v6)));
    continue_b10:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}

void sub_143607d50(uint32_t a1, uint64_t a2, struct s_143607d50_2 *a3, struct s_143607d50_3 *a4, uint64_t a5)
{
    struct s_143607d50_32 *v1;
    void *v2, *v8, *v11, *v13, *v20, *v23;
    uint32_t v3, v7, v12, v14, v19, v24, v26, v27;
    struct s_143607d50_33 *v4;
    uint64_t v5, v6, v9, v10, v16, v17, v21, v22, v29, v30;
    struct s_143607d50_34 *v15;
    struct s_143607d50_35 *v18;
    struct s_143607d50_36 *v25;
    struct s_143607d50_37 *v28;
    uint32_t local_60;
    uint8_t local_5c[28];

    *(uint64_u *)&local_5c[4] = a2;
    v1 = (struct s_143607d50_32 *)sub_1411769e0();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    a3->f0x28_32 = 0;
    *(uint64_u *)&local_5c[12] = a1;
    if (a1 != 0x3863ae7b) {
        v2 = (void *)sub_144d9c140(4, 8);
        if (v2 == NULL) {
            __trap("bp");
        }
        *(uint64_u *)v2 = (*(uint64_u *)&local_5c[4] << 32) + *(uint64_u *)&local_5c[12];
        sub_143607fe0(local_5c, 2, v2);
        v3 = *(uint32_u *)local_5c;
        sub_143608050(v1->f0x18_32, ((void *)(v1->f0x20_64)), &local_60, v3);
        v4 = (struct s_143607d50_33 *)a5;
        a3->f0x18_32 = local_60;
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(a3, v4, &local_60, v3);
        } else {
            ((fn_t)v6)(v5, a3, &local_60, v3);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v7 = a4->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a4->f0x8_64;
    v9 = (uint64_t)v7 << 3;
    *(ptr_u *)&local_5c[20] = a4;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        v12 = *(uint32_u *)v11;
        if ((uint8_t)sub_14255e900(v12) != 0 || (v12 == a1 && *(int32_u *)(((char *)(v11)) + 4) < 2)) goto continue_b17;
        v13 = (void *)sub_144d9c140(4, 8);
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint64_u *)v13 = ((uint64_t)v12 << 32) + *(uint64_u *)&local_5c[12];
        sub_143607fe0(local_5c, 2, v13);
        v14 = *(uint32_u *)local_5c;
        sub_143608050(v1->f0x18_32, ((void *)(v1->f0x20_64)), &local_60, v14);
        v15 = (struct s_143607d50_34 *)a5;
        a3->f0x18_32 = local_60;
        v16 = v15->f0x0_64;
        v17 = v15->f0x8_64;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            ((fn_t)v17)(a3, v15, &local_60, v14);
        } else {
            ((fn_t)v17)(v16, a3, &local_60, v14);
        }
        sub_144d9c130(((uint64_t)(v13)));
    continue_b17:
        v10 = v10 + 8;
    } while (v9 != v10);
    v18 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_5c[20]));
    v19 = v18->f0x4_32;
    if (v19 == 0) {
        return;
    }
    v21 = (uint64_t)v19 << 3;
    v20 = (void *)v18->f0x8_64;
    v22 = 0;
    do {
        v23 = ((char *)(v20)) + v22;
        v24 = *(uint32_u *)v23;
        if ((uint8_t)sub_14255e900(v24) == 0 || (v24 == *(uint32_u *)&local_5c[4] && *(int32_u *)(((char *)(v23)) + 4) < 2)) goto continue_b29;
        v25 = (struct s_143607d50_36 *)sub_144d9c140(4, 12);
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = *(uint64_u *)&local_5c[4];
        v25->f0x0_32 = a1;
        v25->f0x4_32 = v26;
        v25->f0x8_32 = v24;
        sub_143607fe0(local_5c, 3, v25);
        v27 = *(uint32_u *)local_5c;
        sub_143608050(v1->f0x18_32, ((void *)(v1->f0x20_64)), &local_60, v27);
        v28 = (struct s_143607d50_37 *)a5;
        a3->f0x18_32 = local_60;
        v29 = v28->f0x0_64;
        v30 = v28->f0x8_64;
        if (v29 == 0) {
            ((fn_t)v30)(a3, v28, &local_60, v27);
        } else {
            ((fn_t)v30)(v29, a3, &local_60, v27);
        }
        sub_144d9c130(((uint64_t)(v25)));
    continue_b29:
        v22 = v22 + 8;
    } while (v21 != v22);
    return;
}

void sub_143607fe0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = sub_144dd1920(a3, 4, 0);
    if (a2 >= 2) {
        v2 = ((char *)(a3)) + 4;
        v3 = (uint64_t)a2 - 1;
        do {
            v1 = sub_144dd1920(v2, 4, (uint32_t)v1);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = v1 * 9;
    *(uint32_u *)a1 = ((v4 >> 11) ^ v4) * 0x8001;
    return;
}

void sub_143608050(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v20, v21, v22;
    uint128_t v7, v8, v12;
    void *v11, *v17;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v2;
        v11 = ((char *)(a2)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a4) goto continue_1436080cd;
                if ((v15 | (v10 << 4)) == -1) {
                    v1 = 0;
                    *(uint32_u *)a3 = v1;
                    return;
                }
                for (;;) {
                    v16 = v6 & v2;
                    v17 = ((char *)(a2)) + (uint64_t)v16 * 144;
                    v18 = movemask8x16(v_eq8x16(v8, *(uint128_u *)v17));
                    if (v18 == 0) goto continue_143608125;
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v20 << 3) + 16) == a4) {
                            v1 = *(uint32_u *)(((char *)(a2)) + (uint64_t)(((v16 << 4) | v20) >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                            *(uint32_u *)a3 = v1;
                            return;
                        }
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                continue_143608125:
                    v6 = v16 + 1;
                }
            continue_1436080cd:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v1 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_143608150(uint64_t a1, struct class_146479f20 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464854c0 *)((struct class_1464854c0 *)a2))->ctor();
        a2->vt = ((struct class_146479f20_vtbl *)((void *)&g_146479f20));
    }
    return;
}

uint64_t class_146479f20__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143608180_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint8_t local_38[32];

    v1 = (struct s_143608180_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_143608180_32 *)sub_144e238f0(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143608180_32 *)sub_144d9f7c0(v2);
    if (v1 != NULL) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
        if (v1 != NULL) {
            v3 = *(ptr_u *)(((char *)((void *)v1)) + 32);
            if (v3 != NULL) {
                v4 = (uint8_t)sub_145272f60(((char *)(v3)) + 24, 4, 2) != 0 ? (uint32_t)0x6fa34840 : 0xb8ccc339;
                *(v256_u *)local_38 = *(v256_u *)a3;
                v1 = (struct s_143608180_32 *)sub_143608220(a2, ((struct s_140007b80_0 *)(local_38)), v4);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_143608220(struct s_14004dc20_0 *a1, struct s_143608220_1 *a2, uint32_t a3)
{
    struct s_143608220_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_44[52];

    v1 = (struct s_143608220_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_44 = 0xb0000000b;
    *(v256_u *)&local_44[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_44[48] = 0;
    v1 = (struct s_143608220_32 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0, 1, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)(((char *)((void *)v1)) + 16);
    if (*(int8_t *)(((char *)(v2)) + 849) >= 0 && (*(uint8_t *)(((char *)(v2)) + 847) & 0x20) == 0) {
        *(uint32_u *)&local_44[8] = 0x12110fe4;
        *(uint32_u *)&local_44[12] = *(uint32_u *)&v1->f0x20_64;
        *(uint32_u *)&local_44[20] = a3;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v1 = (struct s_143608220_32 *)((fn_t)v4)(local_44);
        } else {
            v1 = (struct s_143608220_32 *)((fn_t)v4)(v3, local_44);
        }
    }
    return (uint64_t)v1;
}

void sub_1436082d0(uint64_t a1, struct class_146479ef0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464856f0 *)((struct class_1464856f0 *)a2))->ctor();
        a2->vt = ((struct class_146479ef0_vtbl *)((void *)&g_146479ef0));
    }
    return;
}

uint64_t class_146479ef0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143608300_2 *a3)
{
    struct s_143608300_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_69;
    uint8_t local_68[80];

    v1 = (struct s_143608300_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_68 = 0x1200000012;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[72] = 0;
    local_69 = 0;
    v2 = sub_143606ac0(a2, ((struct s_143606ac0_1 *)(local_68)), &local_69);
    if ((uint8_t)v2 == 0 || *(uint32_u *)&local_68[8] != 0xf5a638b9) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0), 1)) {
        v3 = *(uint32_u *)&local_68[16];
        if (__builtin_expect(!!(v3 < 927835876), 0)) {
            if (v3 == -1340199114 || v3 == 520125456) {
                *(uint32_u *)&local_68[16] = 0x5da46b68;
            } else {
                *(uint32_u *)&local_68[16] = 0xb01e2f36;
            }
        } else if (v3 == 927835876) {
            *(uint32_u *)&local_68[16] = 0xae2016c6;
        } else if (v3 == 1469987067) {
            *(uint32_u *)&local_68[16] = 0x844a54e;
        } else if (v3 != 1750771149) {
            *(uint32_u *)&local_68[16] = 0xb01e2f36;
        } else {
            *(uint32_u *)&local_68[16] = 0x4a79916b;
        }
    } else if (local_69 != 1) {
        *(uint32_u *)&local_68[32] = *(uint32_u *)&local_68[32] != 0x1bbbad68 ? (uint32_t)0x1bbbad68 : 0xe6612d14;
    } else {
        *(uint32_u *)&local_68[16] = 0;
        *(uint32_u *)&local_68[32] = *(uint32_u *)&local_68[32] != 0x1bbbad68 ? (uint32_t)0x1bbbad68 : 0xe6612d14;
    }
    v4 = a3->f0x0_64;
    v5 = a3->f0x8_64;
    if (v4 == 0) {
        v1 = (struct s_143608300_32 *)((fn_t)v5)(local_68);
    } else {
        v1 = (struct s_143608300_32 *)((fn_t)v5)(v4, local_68);
    }
    return (uint64_t)v1;
}

void sub_143608440(uint64_t a1, struct class_146479ec0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146485380 *)((struct class_146485380 *)a2))->ctor();
        a2->vt = ((struct class_146479ec0_vtbl *)((void *)&g_146479ec0));
    }
    return;
}

uint64_t class_146479ec0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143608470_2 *a3)
{
    struct s_143608470_32 *v1;
    void *v2, *v10;
    struct s_143608470_33 *v3;
    bool v4;
    struct s_143608470_34 *v5;
    uint32_t v6, v8, v9, v16;
    struct s_143608470_35 *v7;
    struct s_143608470_36 *v11;
    struct s_143608470_37 *v12;
    uint64_t v13, v14, v15, v17, v19, v20;
    struct s_143608470_38 *v18;
    uint8_t local_154[36];
    uint8_t local_130[258];

    v1 = (struct s_143608470_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_1416e7250();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint64_u *)local_154 = 0x700000007;
    *(uint128_u *)&local_154[8] = 0;
    *(uint128_u *)&local_154[20] = 0;
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, v1);
    v3 = (struct s_143608470_33 *)sub_1450e1520(v1->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = (struct s_143608470_34 *)v3->f0x90_64;
        if (v5 != NULL) {
            v6 = v5->f0x18_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_143608470_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                            if (v11 != NULL) {
                                sub_144ed0120(local_130, 1, ((void *)(v11->f0x340_64)));
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14365f790(((struct class_146485360 *)(((char *)(v2)) + 80)), ((struct s_1400763f0_34 *)(local_130)), ((struct s_140001550_33 *)(local_154)));
    v12 = (struct s_143608470_37 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0, 1, 1);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    *(uint32_u *)&local_154[12] = v12->f0x20_32;
    *(uint32_u *)&local_154[24] = (uint32_t)sub_1450e18b0(v1);
    *(uint32_u *)&local_154[16] = 0;
    *(uint32_u *)&local_154[32] = 0;
    v13 = a3->f0x0_64;
    v14 = a3->f0x8_64;
    if (v13 == 0) {
        v15 = ((fn_t)v14)(local_154);
    } else {
        v15 = ((fn_t)v14)(v13, local_154);
    }
    if (v4) {
        return v15;
    }
    v16 = v1->f0x9c_32;
    v17 = sub_144e238f0(v16);
    if ((uint8_t)v17 == 0) {
        return v17;
    }
    v1 = (struct s_143608470_32 *)sub_145268800(v1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143608470_32 *)sub_1450ab0d0(v16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v18 = (struct s_143608470_38 *)((struct class_14632faf0 *)((struct class_14632faf0 *)((uint64_t)v1 + 400)))->sub_140d5c590();
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(((char *)((void *)v3)) + 88)), v18->f0x0_64, v18->f0x8_64, 0))) + 8)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143608470_32 *)v1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
    if (v1 != NULL) {
        *(uint32_u *)&local_154[12] = *(uint32_u *)&v1->f0x20_64;
        v19 = a3->f0x0_64;
        v20 = a3->f0x8_64;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v1 = (struct s_143608470_32 *)((fn_t)v20)(local_154);
        } else {
            v1 = (struct s_143608470_32 *)((fn_t)v20)(v19, local_154);
        }
    }
    return (uint64_t)v1;
}

void sub_1436086d0(uint64_t a1, struct class_146479e90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146485600 *)((struct class_146485600 *)a2))->ctor();
        a2->vt = ((struct class_146479e90_vtbl *)((void *)&g_146479e90));
    }
    return;
}

void class_146479e90__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143608700_32 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    v1 = (struct s_143608700_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v2 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a3;
            sub_143606e50(v1, ((struct s_143606e50_1 *)(v2 + 1600)), ((uint64_t)(local_38)), 1);
        }
    }
    return;
}

void sub_143608760(uint64_t a1, struct class_146479e60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464854c0 *)((struct class_1464854c0 *)a2))->ctor();
        a2->vt = ((struct class_146479e60_vtbl *)((void *)&g_146479e60));
    }
    return;
}

uint64_t class_146479e60__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143608790_32 *v1;
    uint32_t v2, v6, v8, v9;
    struct s_143608790_33 *v3;
    struct s_143608790_34 *v4;
    void *v5;
    struct s_1436088e0_3 *v7;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_143608790_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143608790_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = (struct s_143608790_34 *)v3->f0x1eb0_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x20_64;
            if (v5 != NULL) {
                v6 = (uint8_t)sub_145272f60(((char *)(v5)) + 24, 4, 2) != 0 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
                *(v256_u *)local_48 = *(v256_u *)a3;
                sub_143608220(a2, ((struct s_140007b80_0 *)(local_48)), v6);
                local_b0 = 0;
                v1 = (struct s_143608790_32 *)sub_141bd39e0(a2, &local_b0);
                if ((uint8_t)(uint64_t)v1 == 0) {
                    return (uint64_t)v1;
                }
                v7 = (struct s_1436088e0_3 *)local_b0;
                *(v256_u *)local_68 = *(v256_u *)a3;
                v1 = (struct s_143608790_32 *)sub_1436088e0(a2, ((struct s_140007b80_0 *)(local_68)), v6, v7);
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_143608790_32 *)sub_144eda820(v2);
    if (v1 != NULL) {
        v8 = (*(uint8_t *)(((char *)((void *)v1)) + 16) & 0x40) == 0 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
        *(v256_u *)local_88 = *(v256_u *)a3;
        sub_1436089b0(a2, ((struct s_140007b80_0 *)(local_88)), v8);
        v9 = (*(uint8_t *)(((char *)((void *)v1)) + 16) & 0x40) == 0 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
        *(v256_u *)local_a8 = *(v256_u *)a3;
        v1 = (struct s_143608790_32 *)sub_143608a60(a2, ((struct s_140007b80_0 *)(local_a8)), v9);
    }
    return (uint64_t)v1;
}

uint64_t sub_1436088e0(struct s_14004dc20_0 *a1, struct s_1436088e0_1 *a2, uint32_t a3, struct s_1436088e0_3 *a4)
{
    struct s_1436088e0_32 *v1;
    struct s_1436088e0_35 *v2;
    uint64_t v3, v4;
    uint8_t local_4c[52];

    v1 = (struct s_1436088e0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1436088e0_32 *)sub_144e238f0(v1->f0x9c_32);
    if (a4 == NULL || (uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1436088e0_32 *)a4->f0x78_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_1436088e0_35 *)(*(ptr_u *)(((char *)((void *)v1)) + 16)));
    if ((int8_t)v2->f0x34a_8 <= -1 && v2->f0x70_32 != 0x3631e242) {
        *(uint64_u *)local_4c = 0xb0000000b;
        *(v256_u *)&local_4c[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_4c[48] = 0;
        *(uint32_u *)&local_4c[8] = 0x12110fe4;
        *(uint32_u *)&local_4c[12] = *(uint32_u *)(((char *)((void *)v1)) + 32);
        *(uint32_u *)&local_4c[20] = a3;
        *(uint32_u *)&local_4c[24] = 0x76e39996;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v1 = (struct s_1436088e0_32 *)((fn_t)v4)(local_4c);
        } else {
            v1 = (struct s_1436088e0_32 *)((fn_t)v4)(v3, local_4c);
        }
    }
    return (uint64_t)v1;
}

void sub_1436089b0(struct s_14004dc20_0 *a1, struct s_1436089b0_1 *a2, uint32_t a3)
{
    struct s_1436089b0_32 *v1;
    struct s_1436089b0_33 *v2;
    struct s_1436089b0_34 *v3;
    struct s_1436089b0_35 *v4;
    struct s_1436089b0_36 *v5;
    uint64_t v6, v7;
    uint8_t local_44[52];

    v1 = (struct s_1436089b0_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_44 = 0xb0000000b;
    *(v256_u *)&local_44[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_44[48] = 0;
    v2 = (struct s_1436089b0_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436089b0_34 *)v2->f0x90_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1436089b0_35 *)v3->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1436089b0_36 *)v4->f0x28_64;
    if (v5 != NULL) {
        *(uint32_u *)&local_44[8] = 0x12110fe4;
        *(uint32_u *)&local_44[12] = v5->f0x20_32;
        *(uint32_u *)&local_44[20] = a3;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(local_44);
        } else {
            ((fn_t)v7)(v6, local_44);
        }
    }
    return;
}

uint64_t sub_143608a60(struct s_14004dc20_0 *a1, struct s_143608a60_1 *a2, uint32_t a3)
{
    struct s_143608a60_32 *v1;
    struct s_143608a60_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_4c[52];

    v1 = (struct s_143608a60_32 *)sub_144e6ea00(a1, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_4c = 0xb0000000b;
    *(v256_u *)&local_4c[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4c[48] = 0;
    v2 = (struct s_143608a60_33 *)sub_142037620(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v1->f0x9c_32;
    v1 = (struct s_143608a60_32 *)sub_145d656e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v3, v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        *(uint32_u *)&local_4c[8] = 0x12110fe4;
        *(uint32_u *)&local_4c[12] = v2->f0x20_32;
        *(uint32_u *)&local_4c[20] = a3;
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        if (v4 == 0) {
            v1 = (struct s_143608a60_32 *)((fn_t)v5)(local_4c, v3, v2);
        } else {
            v1 = (struct s_143608a60_32 *)((fn_t)v5)(v4, local_4c, v2);
        }
    }
    return (uint64_t)v1;
}
