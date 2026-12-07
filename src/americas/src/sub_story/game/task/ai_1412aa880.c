#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412aa880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140d4fce0.h"
#include "americas/src/sub_story/game/system/system_141944cd0.h"
#include "americas/src/sub_story/game/scene/scene_142135e00.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/physics/physics_145181f40.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1412aa880(void *a1)
{
    sub_1412aa890(a1 + 0x7680); return;
}

void sub_1412aa890(struct s_1412aa890_0 *a1)
{
    void *v1, *v5, *v8, *v12, *v15, *v19, *v22, *v26, *v32, *v34, *v38, *v42, *v46;
    uint64_t v2, v7, v9, v14, v16, v21, v23, v28, v49;
    uint32_t v3, v4, v6, v10, v11, v13, v17, v18, v20, v24, v25, v27, v29, v30, v37, v41, v45, v50, v52,
        v54;
    bool v31, v51, v56, v60;
    int32_t v33;
    struct s_1412aa890_33 *v35;
    struct s_14057b7a0_0 *v36;
    struct s_1412aa890_32 *v39;
    struct s_14057b7a0_0 *v40;
    struct s_1412aa890_34 *v43;
    struct s_14057b7a0_0 *v44;
    struct s_1412aa890_35 *v47;
    struct s_14057b7a0_0 *v48;
    int64_t v53, v55, v57, v58, v59;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (void *)a1 + 0xa4a0;
    sub_1453085a0(v1);
    if (a1->f0xa4a8_32 == 6) {
        if (a1->f0xa6f8_32 != -1) {
            v2 = a1->f0xa6f0_64;
            if (((a1->f0xa6fc_32 == -1) & (v2 == -1)) == 0) {
                if (a1->f0x9364_32 != a1->f0x9360_32 * 1392 / 100 && (a1->f0xa704_8 & 0x18) != 0) {
                    v3 = *(uint32_u *)&g_14abbef40;
                    local_78 = v2;
                    sub_142d66610((void *)a1 + 0x9360, local_70, &local_78);
                    v4 = *(uint32_u *)&local_70[12];
                    v5 = *(ptr_u *)local_70;
                    v6 = v4 & 0xf;
                    v7 = v4 >> 4;
                    if (*(uint8_t *)&local_70[16] == 1) {
                        *(uint64_u *)(v5 + v7 * 272 + (v6 << 4) + 16) = v2;
                    }
                    *(uint32_u *)(v5 + v7 * 272 + (v6 << 4) + 24) = v3;
                }
            }
        }
        sub_140d4fce0(v1);
    }
    v8 = (void *)a1 + 0xa810;
    sub_1453085a0(v8);
    if (a1->f0xa818_32 == 6) {
        if (a1->f0xaa68_32 != -1) {
            v9 = a1->f0xaa60_64;
            if (((a1->f0xaa6c_32 == -1) & (v9 == -1)) == 0) {
                if (a1->f0x9364_32 != a1->f0x9360_32 * 1392 / 100 && (a1->f0xaa74_8 & 0x18) != 0) {
                    v10 = *(uint32_u *)&g_14abbef40;
                    local_78 = v9;
                    sub_142d66610((void *)a1 + 0x9360, local_70, &local_78);
                    v11 = *(uint32_u *)&local_70[12];
                    v12 = *(ptr_u *)local_70;
                    v13 = v11 & 0xf;
                    v14 = v11 >> 4;
                    if (*(uint8_t *)&local_70[16] == 1) {
                        *(uint64_u *)(v12 + v14 * 272 + (v13 << 4) + 16) = v9;
                    }
                    *(uint32_u *)(v12 + v14 * 272 + (v13 << 4) + 24) = v10;
                }
            }
        }
        sub_140d4fce0(v8);
    }
    v15 = (void *)a1 + 0xab80;
    sub_1453085a0(v15);
    if (a1->f0xab88_32 == 6) {
        if (a1->f0xadd8_32 != -1) {
            v16 = a1->f0xadd0_64;
            if (((a1->f0xaddc_32 == -1) & (v16 == -1)) == 0) {
                if (a1->f0x9364_32 != a1->f0x9360_32 * 1392 / 100 && (a1->f0xade4_8 & 0x18) != 0) {
                    v17 = *(uint32_u *)&g_14abbef40;
                    local_78 = v16;
                    sub_142d66610((void *)a1 + 0x9360, local_70, &local_78);
                    v18 = *(uint32_u *)&local_70[12];
                    v19 = *(ptr_u *)local_70;
                    v20 = v18 & 0xf;
                    v21 = v18 >> 4;
                    if (*(uint8_t *)&local_70[16] == 1) {
                        *(uint64_u *)(v19 + v21 * 272 + (v20 << 4) + 16) = v16;
                    }
                    *(uint32_u *)(v19 + v21 * 272 + (v20 << 4) + 24) = v17;
                }
            }
        }
        sub_140d4fce0(v15);
    }
    *(ptr_u *)&local_70[24] = v15;
    v22 = (void *)a1 + 0xaef0;
    sub_1453085a0(v22);
    if (a1->f0xaef8_32 == 6) {
        if (a1->f0xb148_32 != -1) {
            v23 = a1->f0xb140_64;
            if (((a1->f0xb14c_32 == -1) & (v23 == -1)) == 0) {
                if (a1->f0x9364_32 != a1->f0x9360_32 * 1392 / 100 && (a1->f0xb154_8 & 0x18) != 0) {
                    v24 = *(uint32_u *)&g_14abbef40;
                    local_78 = v23;
                    sub_142d66610((void *)a1 + 0x9360, local_70, &local_78);
                    v25 = *(uint32_u *)&local_70[12];
                    v26 = *(ptr_u *)local_70;
                    v27 = v25 & 0xf;
                    v28 = v25 >> 4;
                    if (*(uint8_t *)&local_70[16] == 1) {
                        *(uint64_u *)(v26 + v28 * 272 + (v27 << 4) + 16) = v23;
                    }
                    *(uint32_u *)(v26 + v28 * 272 + (v27 << 4) + 24) = v24;
                }
            }
        }
        sub_140d4fce0(v22);
    }
    *(ptr_u *)&local_70[32] = v8;
    *(ptr_u *)&local_70[40] = v22;
    v29 = a1->f0xa480_32;
    for (;;) {
        if ((v29 & 0x10000ff) == 0) {
            v30 = atomic_cas32((uint64_t)&a1->f0xa480_32, v29, v29 | 0x1000000);
            v31 = v29 == v30;
            if (v29 != v30) {
                v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                continue;
            }
            v32 = (void *)a1 + 848;
            if (a1->f0xa4a8_32 == 0) {
                v33 = (uint32_t)sub_145181f40(a1);
                if (v33 >= 0) {
                    v34 = v32 + (uint64_t)(uint32_t)v33 * 288;
                    v35 = *(ptr_u *)(v34 + 272);
                    *(uint32_u *)(v34 + 280) = 0;
                    if (v35 == NULL) {
                        v36 = *(ptr_u *)(v34 + 264);
                    } else {
                        v36 = (struct s_14057b7a0_0 *)sub_1451c6b80(v35->f0x0_64, v35->f0x10_32);
                    }
                    if (v36 != NULL) {
                        if ((uint8_t)sub_14057b7a0(v36, 0) != 0) {
                            sub_142135e00(v1, v36, v35, (uint8_t)(*(uint32_u *)(v34 + 84) >> 13) & 2);
                        }
                    }
                }
            }
            if ((int32_t)a1->f0xb280_32 < 1) {
                sub_140465670((void *)a1 + 0xa480); return;
            }
            if (a1->f0xa818_32 == 0) {
                v37 = a1->f0xb260_32;
                sub_141944cd0((void *)a1 + 0xb260, (void *)a1 + 0xb260);
                v38 = v32 + ((uint32_t)((uint64_t)(uint16_t)v37 * 9) << 5);
                if (*(uint32_u *)(v38 + 144) == v37) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 2))(v38)   != 0) {
                        v39 = *(ptr_u *)(v38 + 272);
                        *(uint32_u *)(v38 + 280) = 0;
                        if (v39 == NULL) {
                            v40 = *(ptr_u *)(v38 + 264);
                        } else {
                            v40 = (struct s_14057b7a0_0 *)sub_1451c6b80(v39->f0x0_64, v39->f0x10_32);
                        }
                        if (v40 != NULL) {
                            if ((uint8_t)sub_14057b7a0(v40, 1) != 0) {
                                sub_142135e00(*(uint64_u *)&local_70[32], v40, v39, ((uint8_t)(*(uint32_u *)(v38 + 84) >> 13) & 2) | 0xc);
                            }
                        }
                    }
                }
                if ((int32_t)a1->f0xb280_32 < 1) {
                    sub_140465670((void *)a1 + 0xa480); return;
                }
            }
            if (a1->f0xab88_32 == 0) {
                v41 = a1->f0xb260_32;
                sub_141944cd0((void *)a1 + 0xb260, (void *)a1 + 0xb260);
                v42 = v32 + ((uint32_t)((uint64_t)(uint16_t)v41 * 9) << 5);
                if (*(uint32_u *)(v42 + 144) == v41) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 2))(v42)   != 0) {
                        v43 = *(ptr_u *)(v42 + 272);
                        *(uint32_u *)(v42 + 280) = 0;
                        if (v43 == NULL) {
                            v44 = *(ptr_u *)(v42 + 264);
                        } else {
                            v44 = (struct s_14057b7a0_0 *)sub_1451c6b80(v43->f0x0_64, v43->f0x10_32);
                        }
                        if (v44 != NULL) {
                            if ((uint8_t)sub_14057b7a0(v44, 1) != 0) {
                                sub_142135e00(*(uint64_u *)&local_70[24], v44, v43, ((uint8_t)(*(uint32_u *)(v42 + 84) >> 13) & 2) | 0xc);
                            }
                        }
                    }
                }
            }
            if ((int32_t)a1->f0xb280_32 < 1 || a1->f0xaef8_32 != 0) {
                sub_140465670((void *)a1 + 0xa480); return;
            }
            v45 = a1->f0xb260_32;
            sub_141944cd0((void *)a1 + 0xb260, (void *)a1 + 0xb260);
            v46 = v32 + ((uint32_t)((uint64_t)(uint16_t)v45 * 9) << 5);
            if (*(uint32_u *)(v46 + 144) != v45) {
                sub_140465670((void *)a1 + 0xa480); return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v46, 2))(v46)   == 0) {
                sub_140465670((void *)a1 + 0xa480); return;
            }
            v47 = *(ptr_u *)(v46 + 272);
            *(uint32_u *)(v46 + 280) = 0;
            if (v47 == NULL) {
                v48 = *(ptr_u *)(v46 + 264);
            } else {
                v48 = (struct s_14057b7a0_0 *)sub_1451c6b80(v47->f0x0_64, v47->f0x10_32);
            }
            if (v48 != NULL) {
                if ((uint8_t)sub_14057b7a0(v48, 1) != 0) {
                    sub_142135e00(*(uint64_u *)&local_70[40], v48, v47, ((uint8_t)(*(uint32_u *)(v46 + 84) >> 13) & 2) | 0xc);
                }
            }
            sub_140465670((void *)a1 + 0xa480); return;
        }
        v49 = v29;
        v50 = atomic_cas32((uint64_t)&a1->f0xa480_32, v29, v29 + 0x10000);
        v51 = v29 == v50;
        if (v29 != v50) {
            v29 = v51 ? v49 : (uint64_t)v50;
            continue;
        }
        v52 = ((uint32_t)a1->f0xa490_64 >> 7) & 0xffffff;
        if (v52 != 0) {
            v53 = a1->f0xa490_64;
            v54 = v52;
            for (;;) {
                if (v53 < 4294967296) {
                    pause();
                    v53 = a1->f0xa490_64;
                } else {
                    v55 = atomic_cas64((uint64_t)&a1->f0xa490_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                    v56 = v53 == v55;
                    v57 = v56 ? v53 : v55;
                    if (v53 == v57) goto L_b53;
                    v53 = v57;
                }
                if (v54 == 1) break;
                v54 = v54 - 1;
            }
        }
        v58 = a1->f0xa490_64;
        do {
            *(uint64_u *)local_70 = v58;
            for (; v58 <= 4294967295; v58 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 0xa490, 1, local_70) != 0) goto L_b53;
            }
            v59 = atomic_cas64((uint64_t)&a1->f0xa490_64, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
            v60 = v58 == v59;
            v58 = v60 ? v58 : v59;
        } while (*(uint64_u *)local_70 != (uint64_t)v58);
    L_b53:
        v29 = v49;
    }
}
