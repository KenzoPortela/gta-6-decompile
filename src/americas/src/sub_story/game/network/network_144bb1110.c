#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144bb1110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/physics/physics_140340880.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/control/control_141bbf460.h"
#include "americas/src/sub_story/game/text/text_141be35a0.h"
#include "americas/src/sub_story/game/audio/audio_142125280.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/physics/physics_1455ce860.h"
#include "americas/src/sub_story/game/network/network_1455d9b40.h"
#include "americas/src/sub_story/game/network/network_1455d9db0.h"
#include "americas/src/sub_story/game/network/network_1455d9dc0.h"
#include "americas/src/sub_story/game/network/network_1455d9e10.h"
#include "americas/src/sub_story/game/network/network_1455d9e40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145f35b50.h"
#include "americas/src/sub_story/game/peds/peds_145f35b60.h"

int32_t sub_144bb1110(struct s_144bb1110_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1, v8, v15, v21, v24, v26, v29, v35, v41, v44, v46, v49, v55, v60, v64;
    void *v2, *v4, *v11;
    uint64_t v3, v6, v19, v22, v25, v30, v39, v42, v45, v51, v53;
    uint32_t v5, v7, v9, v10, v12, v13, v14, v16, v17, v23, v31, v32, v33, v34, v36, v37, v43, v50, v52,
        v54, v56, v58;
    int64_t v18, v20, v27, v28, v38, v40, v47, v48, v57, v59, v61, v62, v63;
    uint8_t local_68[40];

    v1 = a4 != 0;
    v2 = (void *)(v1 ? (uint64_t)a1 + 7808 : (uint64_t)a1 + 4712);
    v3 = a4 == 0 ? (uint64_t)a1 + 6256 : (uint64_t)a1 + 9352;
    v4 = (void *)a1 + (v1 ? (uint64_t)0x2a90 : 7800);
    if (*(uint32_u *)v4 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[24] = v3;
    *(ptr_u *)&local_68[8] = a2;
    *(ptr_u *)&local_68[16] = a3;
    *(uint64_u *)&local_68[32] = ((uint64_t)a4 << 2) + 0x2ab4;
    v5 = a1->f0x2a98_32;
    for (;;) {
        v6 = v5;
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 1)) {
            v7 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v5, v5 + 1);
            v8 = v5 == v7;
            if (__builtin_expect(!!(v5 != v7), 1)) {
                v5 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            if (a1->f0x2ab0_8 == 0) {
                v9 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
                v10 = v9 - 1;
                if ((uint8_t)v10 != 0) {
                    v11 = (void *)a1 + *(uint64_u *)&local_68[32];
                    v12 = atomic_cas32((uint64_t)v11, 0, 1);
                    return 0;
                }
                if ((v10 & 0xff0000) == 0) {
                    if ((v10 & 0xff00) == 0) {
                        v11 = (void *)a1 + *(uint64_u *)&local_68[32];
                        v12 = atomic_cas32((uint64_t)v11, 0, 1);
                        return 0;
                    }
                    v13 = a1->f0x2a98_32;
                    for (;;) {
                        v14 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v13, v13 & 0xffff00ff);
                        v15 = v13 == v14;
                        v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        if (v13 != v14) {
                            v13 = v16;
                        } else {
                            break;
                        }
                    }
                    v17 = (v16 >> 8) & 0xff;
                    if (v17 == 0) {
                        v11 = (void *)a1 + *(uint64_u *)&local_68[32];
                        v12 = atomic_cas32((uint64_t)v11, 0, 1);
                        return 0;
                    }
                    v18 = a1->f0x2aa0_64;
                    v19 = (uint64_t)v17 << 32;
                    *(uint64_u *)local_68 = v18;
                    for (;;) {
                        if (v18 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v17, local_68) != 0) break;
                            v18 = *(uint64_u *)local_68;
                        } else {
                            v20 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v18, v18 + v19);
                            v21 = v18 == v20;
                            v18 = v21 ? v18 : v20;
                            if (*(uint64_u *)local_68 == (uint64_t)v18) break;
                            *(uint64_u *)local_68 = v18;
                        }
                    }
                } else {
                    v22 = v10;
                    do {
                        if (__builtin_expect(!!(((uint32_t)v22 & 0xff0000) == 0), 0)) {
                            v11 = (void *)a1 + *(uint64_u *)&local_68[32];
                            v12 = atomic_cas32((uint64_t)v11, 0, 1);
                            return 0;
                        }
                        v23 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v22, (uint32_t)(v22 - 0x10000));
                        v24 = (uint32_t)v22 == v23;
                        v25 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
                        v26 = (uint32_t)v22 != v23;
                        if (v26) {
                            v22 = v25;
                        } else {
                            v27 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_68 = v27;
                                for (;;) {
                                    if (v27 > -1) {
                                        v28 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v27, (uint64_t)(v27 + 4294967296));
                                        v29 = v27 == v28;
                                        v27 = v29 ? v27 : v28;
                                        if (*(uint64_u *)local_68 == (uint64_t)v27) goto break_b38;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_68) != 0) goto break_b38;
                                    v27 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b38:;
                    } while (v26);
                }
                v11 = (void *)a1 + *(uint64_u *)&local_68[32];
                v12 = atomic_cas32((uint64_t)v11, 0, 1);
                return 0;
            }
            v30 = sub_144bb26e0(v2);
            if (__builtin_expect(!!(v30 == 0), 0)) {
                v30 = sub_144bb26e0(*(uint64_u *)&local_68[24]);
                if (v30 == 0) {
                    v31 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
                    v32 = v31 - 1;
                    if ((uint8_t)v32 != 0) break;
                    if (__builtin_expect(!!((v32 & 0xff0000) == 0), 0)) {
                        if ((v32 & 0xff00) == 0) break;
                        v33 = a1->f0x2a98_32;
                        for (;;) {
                            v34 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v33, v33 & 0xffff00ff);
                            v35 = v33 == v34;
                            v36 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                            if (v33 != v34) {
                                v33 = v36;
                            } else {
                                break;
                            }
                        }
                        v37 = (v36 >> 8) & 0xff;
                        if (v37 == 0) break;
                        v38 = a1->f0x2aa0_64;
                        v39 = (uint64_t)v37 << 32;
                        *(uint64_u *)local_68 = v38;
                        for (;;) {
                            if (v38 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v37, local_68) != 0) {
                                    return 0;
                                }
                                v38 = *(uint64_u *)local_68;
                            } else {
                                v40 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v38, v38 + v39);
                                v41 = v38 == v40;
                                v38 = v41 ? v38 : v40;
                                if (*(uint64_u *)local_68 == (uint64_t)v38) {
                                    return 0;
                                }
                                *(uint64_u *)local_68 = v38;
                            }
                        }
                    }
                    v42 = v32;
                    do {
                        if (((uint32_t)v42 & 0xff0000) == 0) {
                            return 0;
                        }
                        v43 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v42, (uint32_t)(v42 - 0x10000));
                        v44 = (uint32_t)v42 == v43;
                        v45 = v44 ? (uint64_t)(uint32_t)v42 : (uint64_t)v43;
                        v46 = (uint32_t)v42 != v43;
                        if (v46) {
                            v42 = v45;
                        } else {
                            v47 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_68 = v47;
                                for (;;) {
                                    if (v47 > -1) {
                                        v48 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v47, (uint64_t)(v47 + 4294967296));
                                        v49 = v47 == v48;
                                        v47 = v49 ? v47 : v48;
                                        if (*(uint64_u *)local_68 == (uint64_t)v47) goto break_b65;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_68) != 0) goto break_b65;
                                    v47 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b65:;
                    } while (v46);
                    return 0;
                }
                v50 = atomic_add32((uint64_t)v4, 0xffffffff);
                v51 = (uint64_t)sub_141bbf460;
            } else {
                v52 = atomic_add32((uint64_t)v4, 0xffffffff);
                v51 = (uint64_t)sub_141be35a0;
            }
            *(uint64_u *)*(uint64_u *)&local_68[8] = v51;
            v53 = *(uint64_u *)&local_68[16];
            *(uint64_u *)v53 = v30;
            return (v53 & 0xffffffffffffff00) | 1;
        }
        v54 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v5, v5 + 256);
        v55 = v5 == v54;
        if (v5 != v54) {
            v5 = v55 ? v6 : (uint64_t)v54;
            continue;
        }
        v56 = ((uint32_t)a1->f0x2aa0_64 >> 7) & 0xffffff;
        if (v56 != 0) {
            v57 = a1->f0x2aa0_64;
            v58 = v56;
            for (;;) {
                if (__builtin_expect(!!(v57 < 4294967296), 0)) {
                    pause();
                    v57 = a1->f0x2aa0_64;
                } else {
                    v59 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                    v60 = v57 == v59;
                    v61 = v60 ? v57 : v59;
                    if (v57 == v61) goto L_b18;
                    v57 = v61;
                }
                if (v58 == 1) break;
                v58 = v58 - 1;
            }
        }
        v62 = a1->f0x2aa0_64;
        do {
            *(uint64_u *)local_68 = v62;
            for (; v62 <= 4294967295; v62 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x2aa0, 1, local_68) != 0) goto L_b18;
            }
            v63 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
            v64 = v62 == v63;
            v62 = v64 ? v62 : v63;
        } while (*(uint64_u *)local_68 != (uint64_t)v62);
    L_b18:
        v5 = v6;
    }
    return 0;
}

int32_t sub_144bb1500(struct s_144bb1500_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1, v11, v18, v24, v27, v29, v32, v41, v47, v50, v52, v55, v58, v63, v67;
    void *v2, *v3, *v7, *v14, *v35;
    uint64_t v4, v5, v6, v22, v25, v28, v33, v34, v45, v48, v51, v56;
    uint32_t v8, v9, v10, v12, v13, v15, v16, v17, v19, v20, v26, v36, v37, v38, v39, v40, v42, v43, v49,
        v57, v59, v61;
    int64_t v21, v23, v30, v31, v44, v46, v53, v54, v60, v62, v64, v65, v66;
    uint8_t local_60[32];

    v1 = a4 != 0;
    v2 = (void *)(v1 ? (uint64_t)a1 + 0x72e0 : (uint64_t)a1 + 0x42c8);
    v3 = (void *)(a4 == 0 ? (uint64_t)a1 + 0x2ac0 : (uint64_t)a1 + 0x5ad8);
    v4 = v1 ? (uint64_t)0x8aec : 0x5ad4;
    v5 = v1 ? (uint64_t)0x8ae8 : 0x5ad0;
    if ((uint8_t)sub_1455d9e10(v2) == 0) {
        v6 = sub_1455d9e40(v2);
        if (v6 != 0) {
            *(ptr_u *)a2 = (void *)sub_145f35b60;
            *(uint64_u *)a3 = v6;
            v7 = (void *)a1 + v4;
            v8 = atomic_add32((uint64_t)v7, 0xffffffff);
            return 0x45f35b01;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1455d9e10(v3) != 0), 1)) {
        return 0;
    }
    *(ptr_u *)&local_60[8] = a2;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = ((uint64_t)a4 << 2) + 0x2ab4;
    v9 = a1->f0x2a98_32;
    for (;;) {
        if ((v9 & 0x1ff0000) == 0) {
            v10 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v9, v9 + 1);
            v11 = v9 == v10;
            if (__builtin_expect(!!(v9 != v10), 0)) {
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                continue;
            }
            if (a1->f0x2ab0_8 == 0) {
                v12 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
                v13 = v12 - 1;
                if ((uint8_t)v13 != 0) {
                    v14 = (void *)a1 + *(uint64_u *)&local_60[24];
                    v15 = atomic_cas32((uint64_t)v14, 0, 1);
                    return 0;
                }
                if ((v13 & 0xff0000) == 0) {
                    if ((v13 & 0xff00) == 0) {
                        v14 = (void *)a1 + *(uint64_u *)&local_60[24];
                        v15 = atomic_cas32((uint64_t)v14, 0, 1);
                        return 0;
                    }
                    v16 = a1->f0x2a98_32;
                    for (;;) {
                        v17 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v16, v16 & 0xffff00ff);
                        v18 = v16 == v17;
                        v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        if (v16 != v17) {
                            v16 = v19;
                        } else {
                            break;
                        }
                    }
                    v20 = (v19 >> 8) & 0xff;
                    if (v20 == 0) {
                        v14 = (void *)a1 + *(uint64_u *)&local_60[24];
                        v15 = atomic_cas32((uint64_t)v14, 0, 1);
                        return 0;
                    }
                    v21 = a1->f0x2aa0_64;
                    v22 = (uint64_t)v20 << 32;
                    *(uint64_u *)local_60 = v21;
                    for (;;) {
                        if (v21 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v20, local_60) != 0) break;
                            v21 = *(uint64_u *)local_60;
                        } else {
                            v23 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v21, v21 + v22);
                            v24 = v21 == v23;
                            v21 = v24 ? v21 : v23;
                            if (*(uint64_u *)local_60 == (uint64_t)v21) break;
                            *(uint64_u *)local_60 = v21;
                        }
                    }
                } else {
                    v25 = v13;
                    do {
                        if (((uint32_t)v25 & 0xff0000) == 0) {
                            v14 = (void *)a1 + *(uint64_u *)&local_60[24];
                            v15 = atomic_cas32((uint64_t)v14, 0, 1);
                            return 0;
                        }
                        v26 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v25, (uint32_t)(v25 - 0x10000));
                        v27 = (uint32_t)v25 == v26;
                        v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
                        v29 = (uint32_t)v25 != v26;
                        if (v29) {
                            v25 = v28;
                        } else {
                            v30 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v30;
                                for (;;) {
                                    if (v30 > -1) {
                                        v31 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v30, (uint64_t)(v30 + 4294967296));
                                        v32 = v30 == v31;
                                        v30 = v32 ? v30 : v31;
                                        if (*(uint64_u *)local_60 == (uint64_t)v30) goto break_b55;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_60) != 0) goto break_b55;
                                    v30 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b55:;
                    } while (v29);
                }
                v14 = (void *)a1 + *(uint64_u *)&local_60[24];
                v15 = atomic_cas32((uint64_t)v14, 0, 1);
                return 0;
            }
            v33 = sub_1455d9e40(v3);
            if (v33 != 0) {
                *(ptr_u *)*(uint64_u *)&local_60[8] = (void *)sub_145f35b50;
                v34 = *(uint64_u *)&local_60[16];
                *(uint64_u *)v34 = v33;
                v35 = (void *)a1 + v5;
                v36 = atomic_add32((uint64_t)v35, 0xffffffff);
                return (v34 & 0xffffffffffffff00) | 1;
            }
            v37 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
            v38 = v37 - 1;
            if ((uint8_t)v38 != 0) break;
            if ((v38 & 0xff0000) == 0) {
                if ((v38 & 0xff00) == 0) break;
                v39 = a1->f0x2a98_32;
                for (;;) {
                    v40 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v39, v39 & 0xffff00ff);
                    v41 = v39 == v40;
                    v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                    if (v39 != v40) {
                        v39 = v42;
                    } else {
                        break;
                    }
                }
                v43 = (v42 >> 8) & 0xff;
                if (v43 == 0) break;
                v44 = a1->f0x2aa0_64;
                v45 = (uint64_t)v43 << 32;
                *(uint64_u *)local_60 = v44;
                for (;;) {
                    if (v44 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v43, local_60) != 0) {
                            return 0;
                        }
                        v44 = *(uint64_u *)local_60;
                    } else {
                        v46 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v44, v44 + v45);
                        v47 = v44 == v46;
                        v44 = v47 ? v44 : v46;
                        if (*(uint64_u *)local_60 == (uint64_t)v44) {
                            return 0;
                        }
                        *(uint64_u *)local_60 = v44;
                    }
                }
            }
            v48 = v38;
            do {
                if (((uint32_t)v48 & 0xff0000) == 0) {
                    return 0;
                }
                v49 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v48, (uint32_t)(v48 - 0x10000));
                v50 = (uint32_t)v48 == v49;
                v51 = v50 ? (uint64_t)(uint32_t)v48 : (uint64_t)v49;
                v52 = (uint32_t)v48 != v49;
                if (v52) {
                    v48 = v51;
                } else {
                    v53 = a1->f0x2aa8_64;
                    for (;;) {
                        *(uint64_u *)local_60 = v53;
                        for (;;) {
                            if (v53 > -1) {
                                v54 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v53, (uint64_t)(v53 + 4294967296));
                                v55 = v53 == v54;
                                v53 = v55 ? v53 : v54;
                                if (*(uint64_u *)local_60 == (uint64_t)v53) goto break_b41;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_60) != 0) goto break_b41;
                            v53 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b41:;
            } while (v52);
            return 0;
        }
        v56 = v9;
        v57 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v9, v9 + 256);
        v58 = v9 == v57;
        if (v9 != v57) {
            v9 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)a1->f0x2aa0_64 >> 7) & 0xffffff;
        if (__builtin_expect(!!(v59 != 0), 0)) {
            v60 = a1->f0x2aa0_64;
            v61 = v59;
            for (;;) {
                if (!(v60 < 4294967296)) {
                    v62 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                    v63 = v60 == v62;
                    v64 = v63 ? v60 : v62;
                    if (v60 == v64) goto L_b22;
                    v60 = v64;
                } else {
                    pause();
                    v60 = a1->f0x2aa0_64;
                }
                if (v61 == 1) break;
                v61 = v61 - 1;
            }
        }
        v65 = a1->f0x2aa0_64;
        do {
            *(uint64_u *)local_60 = v65;
            for (; v65 <= 4294967295; v65 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x2aa0, 1, local_60) != 0) goto L_b22;
            }
            v66 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
            v67 = v65 == v66;
            v65 = v67 ? v65 : v66;
        } while (*(uint64_u *)local_60 != (uint64_t)v65);
    L_b22:
        v9 = v56;
    }
    return 0;
}

void sub_144bb1930(struct s_144bb1930_0 *a1, struct s_144bb1930_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_144bb1930_32 *v2;
    uint16_t v4;

    if (a2->f0x10_16 == (uint16_t)(a2->f0x8_64 >> 16)) {
        return;
    }
    if (a1->f0x20b40_16 > 15) {
        return;
    }
    v1 = atomic_cas64((uint64_t)a2, 0, 0xffffffffffffffff);
    if (-v1 == 0) {
        v2 = (struct s_144bb1930_32 *)sub_1452a8440();
        if (v2 != NULL) {
            a2->f0x0_64 = (uint64_t)v2;
            a2->f0xc_16 = 0;
            a2->f0xe_8 = 0;
            v3 = sub_1455d9b40((uint16_t)(a2->f0x10_16 - a2->f0xa_16), *(uint32_u *)((a3 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40) + 1688));
            v4 = atomic_add16((uint64_t)&a1->f0x20b40_16, 1);
            v2->f0x768_32 = 3;
            sub_14048fef0(v2, sub_144bb1ad0, (uint32_t)v3);
            v2->f0x76c_32 = a3;
            sub_144da4020(v2, a2); return;
        }
        a2->f0x0_64 = 0;
    }
    return;
}

int8_t sub_144bb1a10(void *a1, uint8_t a2)
{
    bool v1, v7;
    void *v2;
    uint32_t v3, v4, v6, v8, v11, v12;
    uint64_t v5, v10;
    uint32_t v9;

    v1 = a2 == 0;
    v2 = (void *)(a2 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40);
    v3 = *(uint32_u *)(v1 ? (uint64_t)a1 + 7800 : (uint64_t)a1 + 0x2a90);
    v4 = *(uint32_u *)(v1 ? (uint64_t)a1 + 0x5ad0 : (uint64_t)a1 + 0x8ae8);
    v5 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 0x2ab4;
    v6 = atomic_cas32(v5, 1, 2);
    v7 = v6 == 1;
    if (__builtin_expect(!!(v6 != 1), 1)) {
        return v7;
    }
    v8 = atomic_add32((uint64_t)&g_14a95ddb8, 1);
    v9 = v8 + 1;
    if (!((v8 == -1) | ((v9 < 0) ^ add_overflow_s32(v8, 1)))) {
        v10 = *(uint64_u *)&g_14a95ddc0;
        sub_1402a1be0(v10, 1);
        v11 = atomic_add32((uint64_t)&g_14a95ddbc, 0xffffffff);
    }
    v12 = v4 + v3;
    if (v12 >= 2) {
        sub_142125280(v2, v12 - 1);
    }
    return v7;
}

void sub_144bb1ad0(struct s_144bb1ad0_0 *a1)
{
    struct s_144bb1ad0_33 *v1;
    struct s_1404901b0_0 *v2;
    uint8_t v3, v4, v6, v7, v10, v11, v17, v23, v50, v58, v67, v69, v72;
    void *v5, *v15, *v33, *v45;
    uint32_t v8, v13, v16, v19, v25, v27, v32, v41, v44, v51, v56, v63, v65, v71;
    uint64_t v9, v12, v18, v21, v22, v24, v26, v28, v29, v31, v35, v36, v38, v42, v43, v47, v48, v49,
        v52, v53, v64;
    struct s_144bb2170_1 *v14;
    bool v20, v30, v54, v73;
    struct s_144bb1ad0_54 *v34;
    struct s_144bb1ad0_36 *v37;
    struct s_144bb1ad0_38 *v39;
    struct s_144bb1ad0_39 *v40;
    struct s_144bb1ad0_55 *v46;
    struct s_144bb1ad0_34 *v55;
    struct s_144bb1ad0_43 *v57;
    struct s_144bb1ad0_51 *v59;
    struct s_144bb1ad0_44 *v60;
    struct s_144bb1ad0_46 *v61;
    struct s_144bb1ad0_47 *v62;
    struct s_144bb1ad0_50 *v66;
    struct s_144bb1ad0_52 *v68;
    struct s_144bb1ad0_53 *v70;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a95ddf8;
    local_48 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_1404901b0_0 *)a1->f0x0_64;
    if ((uint64_t)v2 + 1 < 2) {
        return;
    }
    sub_140323250((void *)v1 + 0x20bab, (void *)v1 + 0x20ba8);
    v3 = a1->f0x12_8;
    v4 = a1->f0x13_8;
    local_4c = 0;
    v5 = (void *)(v3 == 0 ? (uint64_t)v1 + 0x8af0 : (uint64_t)v1 + 0x14b00);
    v6 = v4 ^ 1;
    local_4d = v6;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = a1->f0x8_64;
        if (__builtin_expect(!!(!((v9 >> 48) & 1)), 1)) {
            v10 = (a1->f0x10_16 > (uint16_t)v9) & v1->f0x20baa_8;
            v11 = v10 == 0 ? 1 : (uint32_t)(v9 >> 48);
            v12 = atomic_cas64((uint64_t)&a1->f0x8_64, v9, (uint16_t)(v9 + v10) | (((uint64_t)(uint8_t)((~v7 & v10) + (uint8_t)(v9 >> 32)) << 32) | ((v9 & 0xff00ff0000000000) | ((uint64_t)v11 << 48)) | ((uint32_t)v9 & 0xffff0000)));
            if (__builtin_expect(!!(v9 != v12), 1)) {
                v13 = 0;
                goto continue_b16;
            }
            if (__builtin_expect(!!((v11 & 1) == 0), 0)) {
                v14 = (struct s_144bb2170_1 *)sub_1455d9dc0(v5);
                if (v14 != NULL) {
                    v15 = v5 + 0xc008;
                    v16 = atomic_add32((uint64_t)v15, 0xffffffff);
                    sub_144bb2170(v1, v14, v2, a1->f0x12_8);
                }
                v17 = 0;
                do {
                    v18 = a1->f0x8_64;
                    v19 = ((uint32_t)v18 >> 16) + 1;
                    v20 = (uint16_t)v19 == a1->f0x10_16;
                    v21 = v20 ? 0x1000000000000 : v18 & 0xff000000000000;
                    v22 = v18 & 0xff00ffff00000000;
                    v23 = v17 | v20;
                    v24 = atomic_cas64((uint64_t)&a1->f0x8_64, v18, (v19 << 16) | v22 | v21 | (uint16_t)v18);
                    v17 = v23;
                } while (v18 != v24);
                v7 = 1;
                if (__builtin_expect(!!(((v23 | v6) & 1) != 0), 0)) {
                    v13 = ((uint32_t)v23 & 1) * 5;
                    goto continue_b16;
                }
                v8 = v8 + 1;
                if ((uint16_t)v8 == 5) {
                    v25 = v1->f0x1258_32;
                    v8 = (v22 & 0xffffffffffff0000) | 5;
                    local_4c = v8;
                    if (v25 != v1->f0x1254_32) goto L_b18;
                    v13 = 0;
                    goto continue_b16;
                }
                local_4c = v8;
                v13 = 0;
                goto continue_b16;
            }
        }
    L_b17:
        if ((v7 & 1) != 0) goto L_b18;
        for (;;) {
            v26 = a1->f0x8_64;
            v27 = (v26 & 0x1000000000000) != 0 ? 1 : (uint32_t)(v26 >> 40);
            v28 = (v26 & 0xffff00ffffffffff) | ((uint64_t)(uint8_t)v27 << 40);
            if (v28 == v26) goto L_b32;
            v29 = atomic_cas64((uint64_t)&a1->f0x8_64, v26, v28);
            v30 = v26 == v29;
            if (v26 == v29) {
                v31 = v30 ? v26 : v29;
                v32 = v27;
                goto L_b26;
            }
        }
    continue_b16:
        if (v13 != 0) goto L_b17;
    }
L_b32:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v35 = *(uint64_u *)v33 + 4976;
        *(uint16_u *)v35 = *(uint16_u *)v35 + 1;
        if (v34->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v36 = *(uint16_u *)v36 + 1;
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    v37 = *(ptr_u *)&g_14a95dee0;
    *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
    v39 = *(ptr_u *)(v37->f0x20ec8_64 + 8);
    v40 = (struct s_144bb1ad0_39 *)v39->f0x8_64;
    v41 = v39->f0x4_32;
    if (v41 != 0) {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        v43 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 5);
        while ((v44 = a1->f0x8_64, (uint16_t)(v44 >> 16) != (uint16_t)v44)) {
            if (v40->f0x8_64 != (uint64_t)v2) goto continue_b45;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v42 = *(uint16_u *)v42 + 1;
            if (v40->f0x20_32 != 0) {
                sub_140340880(v40);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v42 = *(uint16_u *)v42 - 1;
        continue_b45:
            if (v43 == 48) break;
            v40 = (void *)v40 + 48;
            v43 = v43 - 48;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v45 = (void *)*(uint64_t __seg_gs *)0x58;
        v46 = *(ptr_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v47 = *(uint64_u *)v45 + 4976;
        *(uint16_u *)v47 = *(uint16_u *)v47 - 1;
        if (v46->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v48 = *(uint16_u *)v48 - 1;
    }
    *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
    return;
    for (;;) {
    L_b18:
        v49 = a1->f0x8_64;
        v50 = (uint8_t)(v49 >> 32) - 1;
        v51 = (uint8_t)(v49 >> 32) == 1 ? 1 : (uint32_t)(v49 >> 48);
        if (((uint8_t)v51 & 1) != 0) {
            v32 = 1;
        } else {
            v32 = v49 >> 40;
        }
        v52 = (v49 & 0xff000000ffffffff) | (((uint64_t)v50 << 32) | (((uint64_t)(v32 & 0xff) << 40) | ((uint64_t)(v51 & 0xff) << 48)));
        if (v52 == v49) goto L_b32;
        v53 = atomic_cas64((uint64_t)&a1->f0x8_64, v49, v52);
        v54 = v49 == v53;
        v31 = v54 ? v49 : v53;
        if (v49 == v53) break;
    }
L_b26:
    if ((v31 >> 40) & 1 || ((uint8_t)v32 & 1) == 0) goto L_b32;
    v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v56 = a1->f0x8_64;
    if ((uint16_t)(v56 >> 16) != (uint16_t)v56) {
        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v58 = v57->f0x8_8;
        do {
            if (__builtin_expect(!!(v58 == 0), 0)) {
                sub_1455db994();
                v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55->f0x1370_16 = v55->f0x1370_16 + 1;
                if (v59->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v55->f0x1370_16 = v55->f0x1370_16 + 1;
            }
            v60 = *(ptr_u *)&g_14a95dee0;
            v55->f0x12e8_16 = v55->f0x12e8_16 + 1;
            v61 = *(ptr_u *)(v60->f0x20ec8_64 + 8);
            v62 = (struct s_144bb1ad0_47 *)v61->f0x8_64;
            v63 = v61->f0x4_32;
            if (v63 != 0) {
                v64 = ((uint64_t)v63 << 4) + ((uint64_t)v63 << 5);
                while ((v65 = a1->f0x8_64, (uint16_t)(v65 >> 16) != (uint16_t)v65)) {
                    if (v62->f0x8_64 != (uint64_t)v2) goto continue_b64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v55->f0x13a4_16 = v55->f0x13a4_16 + 1;
                    if (v62->f0x20_32 != 0) {
                        sub_140340880(v62);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v55->f0x13a4_16 = v55->f0x13a4_16 - 1;
                continue_b64:
                    if (v64 == 48) break;
                    v62 = (void *)v62 + 48;
                    v64 = v64 - 48;
                }
            }
            v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v67 = v66->f0x8_8;
            v58 = v67;
            if (__builtin_expect(!!(v67 == 0), 0)) {
                sub_1455db994();
                v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55->f0x1370_16 = v55->f0x1370_16 - 1;
                v69 = v68->f0x8_8;
                if (v69 != 0) {
                    v58 = v69;
                } else {
                    sub_1455db994();
                    v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = v70->f0x8_8;
                }
            } else {
                v55->f0x1370_16 = v55->f0x1370_16 - 1;
            }
            v55->f0x12e8_16 = v55->f0x12e8_16 - 1;
            v71 = a1->f0x8_64;
        } while ((uint16_t)(v71 >> 16) != (uint16_t)v71);
    }
    sub_1404901b0(v2);
    if (a1->f0x0_64 == -1) {
        return;
    }
    v72 = atomic_cas8((uint64_t)&v1->f0x20b44_8, 0, 1);
    v73 = v72 == 0;
    if (((uint8_t)(v73 ? 0 : (uint64_t)v72) & 1) != 0) {
        return;
    }
    sub_1450f6b70((void *)v1 + 40);
    v1->f0x20b44_8 = 0;
    return;
}

void sub_144bb2170(struct s_144bb2170_0 *a1, struct s_144bb2170_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v35, v36, v37, v44, v45, v48, v50, v54, v58, v59;
    int32_t v2, v6, v12, v14, v17, v22, v24, v27, v29, v30, v31;
    void *v3, *v4, *v7, *v33, *v38, *v40, *v42, *v46, *v49, *v56;
    struct s_144bb2170_34 *v5;
    struct s_144bb2170_35 *v8;
    uint8_t v9, v19, v43, v47, v53;
    struct s_144bb2170_42 *v10;
    struct s_144bb2170_43 *v11, *v16, *v21, *v26;
    uint16_t v13, v18, v23, v28, v32;
    struct s_144bb2170_44 *v15;
    struct s_144bb2170_48 *v20;
    struct s_144bb2170_49 *v25;
    struct s_144bb2170_52 *v34;
    struct s_144bb2170_53 *v39;
    struct s_144bb2170_54 *v41;
    struct s_144bb2170_39 *v51;
    struct s_144bb2170_47 *v52;
    struct s_144bb2170_41 *v55;
    struct s_144bb2170_57 *v57;
    uint8_t local_4068[16384];
    uint8_t local_68[40];

    __chkstk();
    if (a4 == 0) {
        v1 = sub_1455d9db0(a1);
        v2 = a2->f0x0_32;
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v4 = v3 + ((uint32_t)(uint16_t)v2 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)), 0)) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)v4;
        }
        v6 = a2->f0x4_32;
        v7 = v3 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)v7;
        }
        if (__builtin_expect(!!(v5->f0x156_8 != 3), 1)) {
            v9 = v5->f0x1f_8;
            if (__builtin_expect(!!((((uint8_t)v1 | v9) & 1) == 0), 1)) {
                v10 = (struct s_144bb2170_42 *)sub_1402c4ea0(v5);
                v11 = (struct s_144bb2170_43 *)a1->f0x10_64;
                v12 = v10->f0x10_32;
                v13 = *(uint16_u *)(v11->f0x10_64 + ((uint64_t)(uint16_t)v12 << 1));
                v14 = v11->f0x1c_32;
                if (v13 >= (uint16_t)v14 || *(uint32_u *)(v11->f0x20_64 + ((uint64_t)v13 << 2)) != v12) {
                    v15 = (struct s_144bb2170_44 *)VCALL(v5, 91)(v5, v13, v14);
                    if (v15 == NULL) goto L_b50;
                    v16 = (struct s_144bb2170_43 *)a1->f0x10_64;
                    if ((v15->f0x1c_8 & 8) != 0) {
                        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v15->f0x38_64 + 168) + 128);
                    }
                    v17 = v15->f0x10_32;
                    v18 = *(uint16_u *)(v16->f0x10_64 + ((uint64_t)(uint16_t)v17 << 1));
                    if (v18 >= (uint16_t)v16->f0x1c_32) goto L_b50;
                    if (*(uint32_u *)(v16->f0x20_64 + ((uint64_t)v18 << 2)) != v17) goto L_b50;
                }
            } else if ((v9 & 1) != 0) goto L_b50;
        }
        if (v8->f0x156_8 == 3) goto L_b9;
        v19 = v8->f0x1f_8;
        if (__builtin_expect(!!((((uint8_t)v1 | v19) & 1) == 0), 1)) {
            v20 = (struct s_144bb2170_48 *)sub_1402c4ea0(v8);
            v21 = (struct s_144bb2170_43 *)a1->f0x10_64;
            v22 = v20->f0x10_32;
            v23 = *(uint16_u *)(v21->f0x10_64 + ((uint64_t)(uint16_t)v22 << 1));
            v24 = v21->f0x1c_32;
            if (v23 < (uint16_t)v24 && *(uint32_u *)(v21->f0x20_64 + ((uint64_t)v23 << 2)) == v22) goto L_b9;
            v25 = (struct s_144bb2170_49 *)VCALL(v8, 91)(v8, v23, v24);
            if (v25 != NULL) {
                v26 = (struct s_144bb2170_43 *)a1->f0x10_64;
                if ((v25->f0x1c_8 & 8) != 0) {
                    v25 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v25->f0x38_64 + 168) + 128);
                }
                v27 = v25->f0x10_32;
                v28 = *(uint16_u *)(v26->f0x10_64 + ((uint64_t)(uint16_t)v27 << 1));
                if (v28 < (uint16_t)v26->f0x1c_32 && *(uint32_u *)(v26->f0x20_64 + ((uint64_t)v28 << 2)) == v27) goto L_b9;
            }
        } else if ((v19 & 1) == 0) goto L_b9;
    L_b50:
        v29 = atomic_add32((uint64_t)&a1->f0x20b08_32, 1);
        v30 = v29 + 1;
        if (__builtin_expect(!!(v30 > 4095), 0)) {
            v31 = atomic_add32((uint64_t)&a1->f0x20b08_32, 0xffffffff);
        } else {
            sub_1455ce860((void *)a1 + 0x14b00, a2);
        }
        v32 = atomic_add16((uint64_t)&a1->f0x20b38_16, 1);
        return;
    }
L_b9:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v35 = *(uint64_u *)v33 + 4976;
        *(uint16_u *)v35 = *(uint16_u *)v35 + 1;
        if (__builtin_expect(!!(v34->f0x8_8 != 0), 1)) {
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            *(uint16_u *)v36 = *(uint16_u *)v36 + 1;
            v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
            *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
        } else {
            sub_1455db994();
            v38 = (void *)*(uint64_t __seg_gs *)0x58;
            v39 = *(ptr_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = *(uint64_u *)v38 + 4840;
            *(uint16_u *)v36 = *(uint16_u *)v36 + 1;
            if (v39->f0x8_8 != 0) {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
                *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
            } else {
                sub_1455db994();
                v40 = (void *)*(uint64_t __seg_gs *)0x58;
                v41 = *(ptr_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(uint64_u *)v40 + 5028;
                *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                if (v41->f0x8_8 == 0) {
                    sub_1455db994();
                    v42 = (void *)*(uint64_t __seg_gs *)0x58;
                    v43 = *(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v44 = *(uint64_u *)v42 + 4832;
                    *(uint64_u *)&local_68[32] = 0;
                    *(uint8_t *)&local_68[24] = 0;
                    *(ptr_u *)&local_68[8] = local_4068;
                    *(ptr_u *)&local_68[16] = local_68;
                    *(ptr_u *)v44 = a3;
                    *(ptr_u *)local_68 = local_4068;
                    if (v43 != 0) {
                        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5001;
                        *(uint8_t *)v45 = 1;
                        goto L_b15;
                    }
                    sub_1455db994();
                    v46 = (void *)*(uint64_t __seg_gs *)0x58;
                    v47 = *(uint8_t *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v45 = *(uint64_u *)v46 + 5001;
                    *(uint8_t *)v45 = 1;
                    if (v47 != 0) goto L_b15;
                    sub_1455db994();
                    goto L_b15;
                }
            }
        }
    } else {
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v48 = *(uint16_u *)v48 + 1;
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        *(uint16_u *)v36 = *(uint16_u *)v36 + 1;
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
    }
    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4832;
    *(uint64_u *)&local_68[32] = 0;
    *(uint8_t *)&local_68[24] = 0;
    *(ptr_u *)&local_68[8] = local_4068;
    *(ptr_u *)&local_68[16] = local_68;
    *(ptr_u *)v44 = a3;
    *(ptr_u *)local_68 = local_4068;
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5001;
    *(uint8_t *)v45 = 1;
L_b15:
    v49 = (void *)*(uint64_t __seg_gs *)0x58;
    v50 = *(uint64_u *)v49 + 5002;
    *(uint8_t *)v50 = 1;
    sub_140340570(a2, local_4068);
    if (*(uint8_t *)(*(uint64_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)v45 = 0;
        if (__builtin_expect(!!(v51->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)v50 = 0;
            if (v52->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)v50 = 0;
        }
    } else {
        *(uint8_t *)v45 = 0;
        *(uint8_t *)v50 = 0;
    }
    *(uint64_u *)v44 = 0;
    v53 = *(uint8_t *)&local_68[24];
    if (v53 == 1) {
        v54 = *(uint64_u *)&local_68[8];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
        if (v55->f0x8_8 == 0) {
            sub_1455db994();
            v56 = (void *)*(uint64_t __seg_gs *)0x58;
            v57 = *(ptr_u *)(v56 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v58 = *(uint64_u *)v56 + 4976;
            *(uint16_u *)v58 = *(uint16_u *)v58 - 1;
            if (v57->f0x8_8 != 0) {
                *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
                return;
            }
            sub_1455db994();
            *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
            return;
        }
    } else {
        *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
    }
    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    *(uint16_u *)v59 = *(uint16_u *)v59 - 1;
    *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
    return;
}

uint64_t sub_144bb26e0(struct s_144bb26e0_0 *a1)
{
    uint32_t v1, v3, v5, v8, v10;
    uint64_t v2, v4, v7;
    bool v6, v9;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0x7f;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        v6 = (int32_t)(v5 - v3) < 0;
        if (v5 != v3) {
            if (v6) {
                v7 = 0;
                break;
            }
            v1 = a1->f0x4_32;
        } else {
            v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v9 = v1 == v8;
            v10 = v9 ? (uint64_t)v1 : (uint64_t)v8;
            if (__builtin_expect(!!(v1 == v10), 1)) {
                v7 = *(uint64_u *)((void *)a1 + (v2 << 3) + 520);
                *(uint32_u *)v4 = v1 + 128;
                break;
            }
            v1 = v10;
        }
    }
    return v7;
}
