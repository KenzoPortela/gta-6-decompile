#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141698260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/frontend/frontend_1405ec130.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/scene/scene_141240160.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"
#include "americas/src/sub_story/game/frontend/frontend_1455bdc10.h"

void sub_141698260(uint64_t a1, struct s_141698460_1 *a2)
{
    struct s_141698260_32 *v1;
    uint32_t v2, v6, v7, v12, v19, v20, v21, v22, v23, v28;
    struct s_141698260_33 *v3;
    void *v4, *v5, *v8, *v9, *v15, *v16, *v24;
    uint64_t v10, v11, v17, v18, v25, v26, v27, v29;
    struct s_141698260_34 *v13;
    int32_t v14;
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint64_t local_460;

    local_460 = 256;
    *(uint128_t *)local_488 = 0;
    v1 = (struct s_141698260_32 *)sub_1403744e0(((void *)(a1)));
    v2 = v1->f0x4_32;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((v3 == NULL) | (v2 == 0)) == 0) {
        v4 = (void *)v1->f0x8_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
        do {
            if (v3 != NULL) {
                v6 = *(uint32_u *)v4;
                if (v6 == 0) goto continue_b22;
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v7 = v3->f0x14_32;
                    if (v7 == 0) goto continue_b22;
                    v8 = (void *)v3->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = (uint64_t)v7 << 2;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(((char *)(v8)) + v11);
                        v13 = ((struct s_140049890_34 *)(((char *)(v9)) + v12));
                        if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                        v11 = v11 + 4;
                        if (v10 == v11) goto continue_b22;
                    }
                } else {
                    v14 = v3->f0x14_32 - 1;
                    if (v14 < 0) goto continue_b22;
                    v15 = (void *)v3->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                        v13 = ((struct s_140049890_34 *)(((char *)(v16)) + v20));
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                        if (v21 == v6) break;
                        if (v21 > v6) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto continue_b22;
                    }
                }
                if (v13 != NULL && v13->f0x19_8 == 1) {
                    sub_141698460(((struct class_1463e2310 *)(v13)), a2, ((struct s_140005030_32 *)(&local_460)), ((uint64_t)(local_488)));
                    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                }
            }
        continue_b22:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
        v22 = *(uint32_u *)&local_488[4];
        v23 = v22;
        while (v23 != 0) {
            v24 = *(ptr_u *)&local_488[8];
            *(uint128_t *)local_478 = 0;
            v25 = (uint64_t)v23 << 3;
            v26 = 0;
            do {
                sub_141698460(((struct class_1463e2310 *)(*(uint64_u *)(((char *)(v24)) + v26))), a2, ((struct s_140005030_32 *)(&local_460)), ((uint64_t)(local_478)));
                v26 = v26 + 8;
            } while (v25 != v26);
            sub_141240160(((struct s_140058f30_0 *)(local_488)), ((struct s_140058f30_0 *)(local_478)));
            *(uint32_u *)&local_478[4] = 0;
            v27 = *(uint64_u *)&local_478[8];
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            v28 = *(uint32_u *)&local_488[4];
            v23 = v28;
        }
    }
    *(uint32_u *)&local_488[4] = 0;
    v29 = *(uint64_u *)&local_488[8];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    return;
}

void sub_141698460(struct s_141698460_0 *a1, struct s_141698460_1 *a2, struct s_141698460_2 *a3, uint64_t a4)
{
    struct s_141698460_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v13, v20, v21, v22, v23, v26, v27, v30, v33, v34, v40, v41, v46, v53,
        v54, v55;
    struct s_141698460_37 *v3;
    struct s_141698460_38 *v6;
    void *v9, *v10, *v16, *v17, *v25, *v28, *v32, *v42, *v43, *v49, *v50;
    uint64_t v11, v12, v18, v19, v24, v29, v31, v35, v44, v45, v51, v52;
    struct s_141698460_39 *v14;
    int32_t v15, v36, v48;
    int64_t v37;
    struct s_141698460_34 *v38;
    struct s_141698460_35 *v39;
    struct s_141698460_36 *v47;
    uint8_t local_d4[12];
    uint8_t local_c4[12];
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), &local_b4);
    if ((uint8_t)sub_1405ec130(a3, local_b4) != 0) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_118();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_78))) == 0) {
        v1 = (struct s_141698460_32 *)a1->f0x10_64;
        *(uint64_u *)&local_c4[4] = a4;
        sub_140019da0(v1->f0xc_32, local_b0);
        v2 = a3->f0x4_32;
        a3->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v2 << 2) + 8) = *(uint32_u *)local_b0;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_103();
        v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_c4[4]));
        for (;;) {
        continue_b27:
            if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
            v4 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
            if (v4 != 5) {
                if (v4 == 2) {
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_d4);
                    v5 = a3->f0x4_32;
                    a3->f0x4_32 = v5 + 1;
                    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v5 << 2) + 8) = *(uint32_u *)local_d4;
                    continue;
                }
                if (v4 != 0) continue;
            }
            sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_c4);
            v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v6 == NULL) continue;
            v7 = *(uint32_u *)local_c4;
            if (v7 == 0) continue;
            if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
                v8 = v6->f0x14_32;
                if (v8 == 0) continue;
                v9 = (void *)v6->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = (uint64_t)v8 << 2;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v9)) + v12);
                    v14 = ((struct class_1463e2310 *)(((char *)(v10)) + v13));
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                    v12 = v12 + 4;
                    if (v11 == v12) goto continue_b27;
                }
            } else {
                v15 = v6->f0x14_32 - 1;
                if (v15 < 0) continue;
                v16 = (void *)v6->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                    v14 = ((struct class_1463e2310 *)(((char *)(v17)) + v21));
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == v7) break;
                    if (v22 > v7) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) goto continue_b27;
                }
            }
            if (v14 == NULL || v14->f0x19_8 != 1) continue;
            if ((uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32]))) == 0) {
                sub_141698460(v14, a2, a3, *(uint64_u *)&local_c4[4]);
            } else {
                v23 = v3->f0x4_32;
                if (v23 != v3->f0x0_32) {
                    v24 = v23;
                    v25 = (void *)v3->f0x8_64;
                } else {
                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                    v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                    v27 = v3->f0x4_32;
                    if (v27 != 0) {
                        v28 = (void *)v3->f0x8_64;
                        *(ptr_u *)&local_d4[4] = v25;
                        memcpy(v25, v28, (uint64_t)v27 << 3);
                        v25 = *(ptr_u *)&local_d4[4];
                    }
                    v29 = v3->f0x8_64;
                    if (v29 != 0) {
                        *(ptr_u *)&local_d4[4] = v25;
                        sub_144d9c130(v29);
                        v25 = *(ptr_u *)&local_d4[4];
                    }
                    v3->f0x8_64 = (uint64_t)v25;
                    v3->f0x0_32 = v26;
                    v24 = v3->f0x4_32;
                }
                v3->f0x4_32 = v24 + 1;
                *(ptr_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 3)) = v14;
            }
        }
        v30 = a2->f0x4_32;
        if (v30 != a2->f0x0_32) {
            v31 = v30;
            v32 = (void *)a2->f0x8_64;
        } else {
            v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
            v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
            v34 = a2->f0x4_32;
            if (v34 != 0) {
                memcpy(v32, ((void *)(a2->f0x8_64)), (uint64_t)v34 << 3);
            }
            v35 = a2->f0x8_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            a2->f0x8_64 = (uint64_t)v32;
            a2->f0x0_32 = v33;
            v31 = a2->f0x4_32;
        }
        a2->f0x4_32 = v31 + 1;
        *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = a1;
    } else {
        v36 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_78[32]))))) + 4) - 1;
        if (v36 < 0) {
            return;
        }
        v37 = (uint32_t)v36;
        for (;;) {
            v38 = (struct s_141698460_34 *)sub_1432eb440(((void *)(*(uint64_u *)&local_78[32])));
            v39 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v39 == NULL) goto continue_b24;
            v40 = *(uint32_u *)(v38->f0x8_64 + (v37 << 2));
            if (v40 == 0) goto continue_b24;
            if (v39->f0x20_8 != 1 || v39->f0x21_8 == 1) {
                v41 = v39->f0x14_32;
                if (v41 == 0) goto continue_b24;
                v42 = (void *)v39->f0x18_64;
                v43 = *(ptr_u *)&g_14ab83ec0;
                v44 = (uint64_t)v41 << 2;
                v45 = 0;
                for (;;) {
                    v46 = *(uint32_u *)(((char *)(v42)) + v45);
                    v47 = ((struct class_1463e2310 *)(((char *)(v43)) + v46));
                    if (*(uint32_u *)((v46 != 0 ? (uint64_t)v47 : (uint64_t)v46) + 32) == v40) break;
                    v45 = v45 + 4;
                    if (v44 == v45) goto continue_b24;
                }
            } else {
                v48 = v39->f0x14_32 - 1;
                if (v48 < 0) goto continue_b24;
                v49 = (void *)v39->f0x18_64;
                v50 = *(ptr_u *)&g_14ab83ec0;
                v51 = 0;
                v52 = (uint32_t)v48;
                for (;;) {
                    v53 = (uint32_t)(v51 + v52) >> 1;
                    v54 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)v53 << 2));
                    v47 = ((struct class_1463e2310 *)(((char *)(v50)) + v54));
                    v55 = *(uint32_u *)((v54 != 0 ? (uint64_t)v47 : (uint64_t)v54) + 32);
                    if (v55 == v40) break;
                    if (v55 > v40) {
                        v52 = v53 - 1;
                    } else {
                        v51 = v53 + 1;
                    }
                    if ((int32_t)v51 > (int32_t)v52) goto continue_b24;
                }
            }
            if (v47 != NULL && v47->f0x19_8 == 1) {
                sub_141698460(v47, a2, a3, a4);
            }
        continue_b24:
            if (v37 > 0) {
                v37 = v37 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
