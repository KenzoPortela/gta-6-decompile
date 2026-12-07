#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141240290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/frontend/frontend_1405ec130.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"
#include "americas/src/sub_story/game/frontend/frontend_1455bdc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bddd0.h"

void sub_141240290(struct s_141240290_0 *a1, struct s_141240290_1 *a2, struct s_141240290_2 *a3, struct s_141240290_3 *a4, uint64_t a5)
{
    uint64_t v1, v9, v10, v16, v17, v23, v25, v28, v41, v42, v48, v49;
    uint32_t v2, v3, v5, v6, v11, v18, v19, v20, v22, v26, v29, v30, v31, v32, v37, v38, v43, v50, v51,
        v52;
    struct s_141240290_37 *v4;
    void *v7, *v8, *v14, *v15, *v24, *v39, *v40, *v46, *v47;
    struct s_141240290_38 *v12;
    int32_t v13, v33, v45;
    struct s_141240290_39 *v21;
    struct s_141240290_40 *v27;
    int64_t v34;
    struct s_141240290_34 *v35;
    struct s_141240290_35 *v36;
    struct s_141240290_36 *v44;
    uint8_t local_d4[12];
    uint8_t local_c4[12];
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), &local_b4);
    if ((uint8_t)sub_1405ec130(a3, local_b4) != 0) {
        return;
    }
    v1 = a5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_118();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_78))) == 0) {
        sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), local_b0);
        v2 = a3->f0x4_32;
        a3->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v2 << 2) + 8) = *(uint32_u *)local_b0;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_103();
        if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_b0))) != 0) {
            do {
                v3 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
                if (v3 > 5) continue;
                switch ((uint64_t)v3) {
                case 0: case 5:
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_c4);
                    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    if (v4 == NULL) break;
                    v5 = *(uint32_u *)local_c4;
                    if (v5 == 0) break;
                    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                        v6 = v4->f0x14_32;
                        if (v6 == 0) break;
                        v7 = (void *)v4->f0x18_64;
                        v8 = *(ptr_u *)&g_14ab83ec0;
                        v9 = (uint64_t)v6 << 2;
                        v10 = 0;
                        for (;;) {
                            v11 = *(uint32_u *)(((char *)(v7)) + v10);
                            v12 = ((struct class_1463e2310 *)(((char *)(v8)) + v11));
                            if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                            v10 = v10 + 4;
                            if (v9 == v10) goto break_b41;
                        }
                    } else {
                        v13 = v4->f0x14_32 - 1;
                        if (v13 < 0) break;
                        v14 = (void *)v4->f0x18_64;
                        v15 = *(ptr_u *)&g_14ab83ec0;
                        v16 = 0;
                        v17 = (uint32_t)v13;
                        for (;;) {
                            v18 = (uint32_t)(v16 + v17) >> 1;
                            v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                            v12 = ((struct class_1463e2310 *)(((char *)(v15)) + v19));
                            v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                            if (v20 == v5) break;
                            if (v20 > v5) {
                                v17 = v18 - 1;
                            } else {
                                v16 = v18 + 1;
                            }
                            if ((int32_t)v16 > (int32_t)v17) goto break_b41;
                        }
                    }
                    if (v12 == NULL || v12->f0x19_8 != 1) break;
                    if ((uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32]))) == 0) {
                        sub_141240290(v12, a2, a3, a4, a5);
                    } else {
                        v21 = (struct s_141240290_39 *)a5;
                        v22 = v21->f0x4_32;
                        if (v22 != v21->f0x0_32) {
                            v23 = v22;
                            v24 = (void *)v21->f0x8_64;
                        } else {
                            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                            *(uint64_u *)&local_c4[4] = v25;
                            v24 = (void *)sub_144d9c140(8, v25 << 3);
                            v21 = (struct s_141240290_39 *)a5;
                            v26 = v21->f0x4_32;
                            if (v26 != 0) {
                                v27 = (struct s_141240290_40 *)a5;
                                *(ptr_u *)&local_d4[4] = v24;
                                memcpy(v24, ((void *)(v27->f0x8_64)), (uint64_t)v26 << 3);
                                v21 = (struct s_141240290_39 *)a5;
                                v24 = *(ptr_u *)&local_d4[4];
                            }
                            v28 = v21->f0x8_64;
                            if (v28 != 0) {
                                *(ptr_u *)&local_d4[4] = v24;
                                sub_144d9c130(v28);
                                v24 = *(ptr_u *)&local_d4[4];
                                v21 = (struct s_141240290_39 *)a5;
                            }
                            v29 = *(uint64_u *)&local_c4[4];
                            v21->f0x8_64 = (uint64_t)v24;
                            v21->f0x0_32 = v29;
                            v23 = v21->f0x4_32;
                        }
                        v21->f0x4_32 = v23 + 1;
                        *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v12;
                    }
                    break;
                case 1: case 4:
                    break;
                case 2:
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_d4);
                    v30 = a3->f0x4_32;
                    a3->f0x4_32 = v30 + 1;
                    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v30 << 2) + 8) = *(uint32_u *)local_d4;
                    break;
                case 3:
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_d4);
                    v31 = a4->f0x4_32;
                    a4->f0x4_32 = v31 + 1;
                    *(uint32_u *)(((char *)((void *)a4)) + ((uint64_t)v31 << 2) + 8) = *(uint32_u *)local_d4;
                    break;
                default:
                    __unreachable();
                }
            break_b41:;
            } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_b0))) != 0);
        }
        v32 = a2->f0x4_32;
        a2->f0x4_32 = v32 + 1;
        *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v32 << 3) + 8) = a1;
    } else {
        v33 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_78[32]))))) + 4) - 1;
        if (v33 < 0) {
            return;
        }
        v34 = (uint32_t)v33;
        for (;;) {
            v35 = (struct s_141240290_34 *)sub_1432eb440(((void *)(*(uint64_u *)&local_78[32])));
            v36 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v36 == NULL) goto continue_b24;
            v37 = *(uint32_u *)(v35->f0x8_64 + (v34 << 2));
            if (v37 == 0) goto continue_b24;
            if (v36->f0x20_8 != 1 || v36->f0x21_8 == 1) {
                v38 = v36->f0x14_32;
                if (v38 == 0) goto continue_b24;
                v39 = (void *)v36->f0x18_64;
                v40 = *(ptr_u *)&g_14ab83ec0;
                v41 = (uint64_t)v38 << 2;
                v42 = 0;
                for (;;) {
                    v43 = *(uint32_u *)(((char *)(v39)) + v42);
                    v44 = ((struct class_1463e2310 *)(((char *)(v40)) + v43));
                    if (*(uint32_u *)((v43 != 0 ? (uint64_t)v44 : (uint64_t)v43) + 32) == v37) break;
                    v42 = v42 + 4;
                    if (v41 == v42) goto continue_b24;
                }
            } else {
                v45 = v36->f0x14_32 - 1;
                if (v45 < 0) goto continue_b24;
                v46 = (void *)v36->f0x18_64;
                v47 = *(ptr_u *)&g_14ab83ec0;
                v48 = 0;
                v49 = (uint32_t)v45;
                for (;;) {
                    v50 = (uint32_t)(v48 + v49) >> 1;
                    v51 = *(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 2));
                    v44 = ((struct class_1463e2310 *)(((char *)(v47)) + v51));
                    v52 = *(uint32_u *)((v51 != 0 ? (uint64_t)v44 : (uint64_t)v51) + 32);
                    if (v52 == v37) break;
                    if (v52 > v37) {
                        v49 = v50 - 1;
                    } else {
                        v48 = v50 + 1;
                    }
                    if ((int32_t)v48 > (int32_t)v49) goto continue_b24;
                }
            }
            if (v44 != NULL && v44->f0x19_8 == 1) {
                sub_141240290(v44, a2, a3, a4, v1);
            }
        continue_b24:
            if (v34 > 0) {
                v34 = v34 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1412406c0(struct s_1412406c0_0 *a1, struct s_1412406c0_1 *a2, uint32_t a3, struct s_1412406c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v16, v17, v23, v24, v31, v34, v35, v49, v50, v56, v57, v66, v67, v73, v74, v83, v84,
        v89, v90;
    struct s_141240290_3 *v2;
    struct s_1412406c0_32 *v3;
    uint32_t v4, v5, v7, v9, v12, v13, v18, v25, v26, v27, v32, v33, v36, v38, v40, v44, v46, v51, v58,
        v59, v60, v61, v63, v68, v75, v76, v77, v79, v80, v85, v91, v92, v93;
    struct s_1412406c0_33 *v6;
    struct s_1412406c0_34 *v8;
    void *v10, *v11, *v14, *v15, *v21, *v22, *v41, *v42, *v43, *v47, *v48, *v54, *v55, *v64, *v65, *v71,
        *v72, *v81, *v82, *v87, *v88;
    struct s_1412406c0_35 *v19;
    int32_t v20, v28, v53, v70, v86;
    float v29;
    int64_t v30;
    struct s_1412406c0_36 *v37;
    uint8_t v39;
    struct s_1412406c0_37 *v45;
    struct s_1412406c0_38 *v52;
    struct s_1412406c0_41 *v62;
    struct s_1412406c0_40 *v69;
    struct s_1412406c0_39 *v78;

    v1 = a6;
    v2 = (struct s_141240290_3 *)a5;
    v3 = (struct s_1412406c0_32 *)a1->f0x10_64;
    v4 = v3->f0x34_32;
    if (v4 >= a2->f0x0_32 - a2->f0x4_32) {
        return;
    }
    v5 = a3 % (uint32_t)sub_1455bddd0(v3->f0xea_16);
    v6 = (struct s_1412406c0_33 *)sub_1403744e0(v3);
    v7 = v6->f0x4_32;
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
    if (((v8 == NULL) | (v7 == 0)) != 0) {
        v9 = v4;
    } else {
        v10 = (void *)v6->f0x8_64;
        v11 = ((char *)(v10)) + ((uint64_t)v7 << 2);
        do {
            v11 = ((char *)(v11)) - 4;
            if (v8 != NULL) {
                v12 = *(uint32_u *)v11;
                if (v12 == 0) continue;
                if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                    v13 = v8->f0x14_32;
                    if (v13 == 0) continue;
                    v14 = (void *)v8->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = (uint64_t)v13 << 2;
                    v17 = 0;
                    for (;;) {
                        v18 = *(uint32_u *)(((char *)(v14)) + v17);
                        v19 = ((struct s_140049890_34 *)(((char *)(v15)) + v18));
                        if (*(uint32_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) == v12) break;
                        v17 = v17 + 4;
                        if (v16 == v17) goto continue_b13;
                    }
                } else {
                    v20 = v8->f0x14_32 - 1;
                    if (v20 < 0) continue;
                    v21 = (void *)v8->f0x18_64;
                    v22 = *(ptr_u *)&g_14ab83ec0;
                    v23 = 0;
                    v24 = (uint32_t)v20;
                    for (;;) {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2));
                        v19 = ((struct s_140049890_34 *)(((char *)(v22)) + v26));
                        v27 = *(uint32_u *)((v26 != 0 ? (uint64_t)v19 : (uint64_t)v26) + 32);
                        if (v27 == v12) break;
                        if (v27 > v12) {
                            v24 = v25 - 1;
                        } else {
                            v23 = v25 + 1;
                        }
                        if ((int32_t)v23 > (int32_t)v24) goto continue_b13;
                    }
                }
                if (v19 != NULL && v19->f0x19_8 == 1) {
                    sub_1412406c0(((struct s_1412406c0_0 *)(v19)), a2, v5, a4, ((uint64_t)(v2)), v1);
                    v10 = (void *)v6->f0x8_64;
                    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                }
            }
        continue_b13:;
        } while (v11 != v10);
        v9 = *(uint32_u *)(a1->f0x10_64 + 52);
    }
    v28 = v9 - 1;
    if (v28 < 0) {
        return;
    }
    v29 = (float)(int64_t)(uint64_t)v5;
    v30 = (uint32_t)v28;
    for (;;) {
        v31 = (v30 << 6) + *(uint64_u *)(a1->f0x10_64 + 56);
        v32 = a4->f0x4_32;
        if (v32 != 0) {
            v33 = *(uint32_u *)v31;
            v34 = (uint64_t)v32 << 2;
            v35 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a4)) + v35 + 8) == v33) goto continue_b102;
                v35 = v35 + 4;
            } while (v34 != v35);
        }
        v36 = *(uint32_u *)(v31 + 28);
        if (v36 != 0) {
            v37 = ((struct s_140001550_33 *)(*(ptr_u *)(v31 + 32)));
            v38 = v37->f0x4_32;
            if (v38 != 0) {
                v39 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v37)) + ((uint64_t)(v5 / v38 % v36) << 4) + 8) + (f32_to_i32_trunc(v29 / (float)(int64_t)(uint64_t)v38) + v5) % v38);
                if (*(uint32_u *)(v31 + 12) <= v39) goto continue_b102;
                v40 = *(uint32_u *)(v31 + 44);
                if (v40 != 0) {
                    v41 = (void *)(v31 + 48);
                    v42 = *(ptr_u *)v41;
                    v43 = ((char *)(v42)) + ((uint64_t)v40 << 4);
                    do {
                        if (*(uint32_u *)(((char *)(v43)) - 12) <= v39) goto continue_b58;
                        v44 = *(uint32_u *)(*(uint64_u *)(((char *)(v43)) - 8) + ((uint64_t)v39 << 2));
                        if (v44 == 0) goto continue_b58;
                        v45 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                        if (v45 == NULL) goto continue_b58;
                        if (v45->f0x20_8 != 1 || v45->f0x21_8 == 1) {
                            v46 = v45->f0x14_32;
                            if (v46 == 0) goto continue_b58;
                            v47 = (void *)v45->f0x18_64;
                            v48 = *(ptr_u *)&g_14ab83ec0;
                            v49 = (uint64_t)v46 << 2;
                            v50 = 0;
                            for (;;) {
                                v51 = *(uint32_u *)(((char *)(v47)) + v50);
                                v52 = ((struct s_140049890_34 *)(((char *)(v48)) + v51));
                                if (*(uint32_u *)((v51 != 0 ? (uint64_t)v52 : (uint64_t)v51) + 32) == v44) break;
                                v50 = v50 + 4;
                                if (v49 == v50) goto continue_b58;
                            }
                        } else {
                            v53 = v45->f0x14_32 - 1;
                            if (v53 < 0) goto continue_b58;
                            v54 = (void *)v45->f0x18_64;
                            v55 = *(ptr_u *)&g_14ab83ec0;
                            v56 = 0;
                            v57 = (uint32_t)v53;
                            for (;;) {
                                v58 = (uint32_t)(v56 + v57) >> 1;
                                v59 = *(uint32_u *)(((char *)(v54)) + ((uint64_t)v58 << 2));
                                v52 = ((struct s_140049890_34 *)(((char *)(v55)) + v59));
                                v60 = *(uint32_u *)((v59 != 0 ? (uint64_t)v52 : (uint64_t)v59) + 32);
                                if (v60 == v44) break;
                                if (v60 > v44) {
                                    v57 = v58 - 1;
                                } else {
                                    v56 = v58 + 1;
                                }
                                if ((int32_t)v56 > (int32_t)v57) goto continue_b58;
                            }
                        }
                        if (v52 != NULL && v52->f0x19_8 == 1) {
                            sub_1412406c0(((struct s_1412406c0_0 *)(v52)), a2, v5, a4, ((uint64_t)(v2)), v1);
                            v42 = *(ptr_u *)v41;
                        }
                    continue_b58:
                        v43 = ((char *)(v43)) - 16;
                    } while (v43 != v42);
                }
                v61 = *(uint32_u *)(*(uint64_u *)(v31 + 16) + ((uint64_t)v39 << 3));
                if (v61 == 0x3adb3357) goto continue_b102;
                v62 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (((v61 == 0) | (v62 == NULL)) != 0) goto continue_b102;
                if (v62->f0x20_8 != 1 || v62->f0x21_8 == 1) {
                    v63 = v62->f0x14_32;
                    if (v63 == 0) goto continue_b102;
                    v64 = (void *)v62->f0x18_64;
                    v65 = *(ptr_u *)&g_14ab83ec0;
                    v66 = (uint64_t)v63 << 2;
                    v67 = 0;
                    for (;;) {
                        v68 = *(uint32_u *)(((char *)(v64)) + v67);
                        v69 = ((struct class_1463e2310 *)(((char *)(v65)) + v68));
                        if (*(uint32_u *)((v68 != 0 ? (uint64_t)v69 : (uint64_t)v68) + 32) == v61) break;
                        v67 = v67 + 4;
                        if (v66 == v67) goto continue_b102;
                    }
                } else {
                    v70 = v62->f0x14_32 - 1;
                    if (v70 < 0) goto continue_b102;
                    v71 = (void *)v62->f0x18_64;
                    v72 = *(ptr_u *)&g_14ab83ec0;
                    v73 = 0;
                    v74 = (uint32_t)v70;
                    for (;;) {
                        v75 = (uint32_t)(v73 + v74) >> 1;
                        v76 = *(uint32_u *)(((char *)(v71)) + ((uint64_t)v75 << 2));
                        v69 = ((struct class_1463e2310 *)(((char *)(v72)) + v76));
                        v77 = *(uint32_u *)((v76 != 0 ? (uint64_t)v69 : (uint64_t)v76) + 32);
                        if (v77 == v61) break;
                        if (v77 > v61) {
                            v74 = v75 - 1;
                        } else {
                            v73 = v75 + 1;
                        }
                        if ((int32_t)v73 > (int32_t)v74) goto continue_b102;
                    }
                }
                if (v69 == NULL || v69->f0x19_8 == 0) goto continue_b102;
                goto L_b101;
            }
        }
        if (*(uint32_u *)(v31 + 12) == 0) goto continue_b102;
        v78 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v78 == NULL) goto continue_b102;
        v79 = *(uint32_u *)*(uint64_u *)(v31 + 16);
        if (v79 == 0) goto continue_b102;
        if (v78->f0x20_8 != 1 || v78->f0x21_8 == 1) {
            v80 = v78->f0x14_32;
            if (v80 == 0) goto continue_b102;
            v81 = (void *)v78->f0x18_64;
            v82 = *(ptr_u *)&g_14ab83ec0;
            v83 = (uint64_t)v80 << 2;
            v84 = 0;
            for (;;) {
                v85 = *(uint32_u *)(((char *)(v81)) + v84);
                v69 = ((struct class_1463e2310 *)(((char *)(v82)) + v85));
                if (*(uint32_u *)((v85 != 0 ? (uint64_t)v69 : (uint64_t)v85) + 32) == v79) break;
                v84 = v84 + 4;
                if (v83 == v84) goto continue_b102;
            }
        } else {
            v86 = v78->f0x14_32 - 1;
            if (v86 < 0) goto continue_b102;
            v87 = (void *)v78->f0x18_64;
            v88 = *(ptr_u *)&g_14ab83ec0;
            v89 = 0;
            v90 = (uint32_t)v86;
            for (;;) {
                v91 = (uint32_t)(v89 + v90) >> 1;
                v92 = *(uint32_u *)(((char *)(v87)) + ((uint64_t)v91 << 2));
                v69 = ((struct class_1463e2310 *)(((char *)(v88)) + v92));
                v93 = *(uint32_u *)((v92 != 0 ? (uint64_t)v69 : (uint64_t)v92) + 32);
                if (v93 == v79) break;
                if (v93 > v79) {
                    v90 = v91 - 1;
                } else {
                    v89 = v91 + 1;
                }
                if ((int32_t)v89 > (int32_t)v90) goto continue_b102;
            }
        }
        if (v69 == NULL) goto continue_b102;
        if (v69->f0x19_8 != 1) goto continue_b102;
    L_b101:
        sub_141240290(v69, a2, a4, v2, v1);
    continue_b102:
        if (v30 > 0) {
            v30 = v30 - 1;
        } else {
            break;
        }
    }
    return;
}
