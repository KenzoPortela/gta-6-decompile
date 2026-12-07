#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcbde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"

int32_t class_1463dde30::vf16()
{
    uint32_t v1, v4, v7, v8;
    struct s_140dcbde0_32 *v2;
    uint64_t v3, v5, v15;
    struct s_140dcbde0_33 *v6;
    void *v9, *v10, *v11;
    struct s_140dcbde0_34 *v12;
    uint16_t v13, v14;
    uint8_t local_58[21];

    v1 = this->f0xee4_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140dcbde0_32 *)(((char *)((void *)this)) + 3824));
    v3 = 0;
    for (;;) {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v2->f0x8_64 = 0;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v2->f0x8_64 = 0;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                    v2->f0x8_64 = 0;
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v2->f0x8_64 = 0;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            v2->f0x8_64 = 0;
                        } else {
                            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                            v11 = ((char *)(v10)) + 40;
                            if (*(uint64_u *)v11 == 0) {
                                v2->f0x8_64 = 0;
                            } else {
                                sub_1452ef740(((struct s_1400016d0_33 *)(v10)), (uint64_t)1 << (this->f0xc_8 & 0x3f));
                                v12 = ((struct s_14005d3e0_43 *)(*(ptr_u *)v11));
                                if ((int16_t)v12->f0x14_16 < 0) {
                                    v13 = v2->f0x62_16;
                                    v14 = (v13 >> 13) & 1 ? ((uint32_t)v13 >> 5) & 0xff : 0xffff;
                                    *(ptr_u *)local_58 = v10;
                                    *(ptr_u *)&local_58[8] = v12;
                                    *(uint16_u *)&local_58[16] = v13 & 0x1f;
                                    *(uint16_u *)&local_58[18] = v14;
                                    *(uint8_t *)&local_58[20] = 0;
                                    ((void (*)(FD_ANYARGS))sub_140dcbf30)(this->f0x770_64, local_58, (uint8_t)v14);
                                }
                            }
                        }
                    }
                }
            }
        }
        v15 = this->f0xee4_32;
        v3 = v3 + 1;
        v2 = ((struct s_140dcbde0_32 *)(((char *)((void *)v2)) + 112));
        if (v3 >= v15) break;
    }
    return v15;
}

void sub_140dcbf30(struct s_140dcbf30_0 *a1, struct s_140dcbf30_1 *a2)
{
    uint32_t v1, v2, v8, v14, v15, v18, v19, v21, v22, v23, v25, v26, v32, v40, v42, v44;
    bool v3, v20, v24, v30, v33, v35, v38, v41, v46, v50;
    uint64_t v4, v5, v7, v9, v10, v11, v12, v13, v16, v28, v31, v34, v39;
    void *v6, *v17;
    int64_t v27, v29, v36, v37, v43, v45, v47, v48, v49;
    uint64_t local_48;

    v1 = a1->f0x168_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x168_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (int64_t)(int32_t)a1->f0x184_32 << 4;
            v5 = v4 + (uint64_t)g_148563f10;
            v6 = *(ptr_u *)v5;
            v7 = v4 + (uint64_t)g_148563f0c;
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v9 = a2->f0x0_64;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v6)) + v11) == v9) goto L_b28;
                    v11 = v11 + 24;
                } while (v10 != v11);
            }
            v12 = v4 + (uint64_t)g_148563f08;
            if (v8 != *(uint32_u *)v12) {
                v13 = v8;
            } else {
                v14 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                v6 = (void *)sub_144d9c140(8, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
                v15 = *(uint32_u *)v7;
                if (v15 != 0) {
                    memcpy(v6, ((void *)(*(uint64_u *)v5)), ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4));
                }
                v16 = *(uint64_u *)v5;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(ptr_u *)v5 = v6;
                *(uint32_u *)v12 = v14;
                v13 = *(uint32_u *)v7;
            }
            *(uint32_u *)v7 = (uint32_t)v13 + 1;
            v17 = ((char *)(v6)) + v13 * 24;
            *(uint64_u *)(((char *)(v17)) + 16) = a2->f0x10_64;
            *(uint128_u *)v17 = *(uint128_u *)a2;
        L_b28:
            v18 = a1->f0x168_32;
            for (;;) {
                v19 = atomic_cas32((uint64_t)&a1->f0x168_32, v18, v18 & 0xfeffffff);
                v20 = v18 == v19;
                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                if (v18 != v19) {
                    v18 = v21;
                } else {
                    break;
                }
            }
            if ((v21 & 0xff0000) == 0) {
                if ((v21 & 0xff00) == 0) {
                    return;
                }
                v22 = a1->f0x168_32;
                for (;;) {
                    v23 = atomic_cas32((uint64_t)&a1->f0x168_32, v22, v22 & 0xffff00ff);
                    v24 = v22 == v23;
                    v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                    if (v22 != v23) {
                        v22 = v25;
                    } else {
                        break;
                    }
                }
                v26 = (v25 >> 8) & 0xff;
                if (v26 == 0) {
                    return;
                }
                v27 = a1->f0x170_64;
                v28 = (uint64_t)v26 << 32;
                local_48 = v27;
                for (;;) {
                    if (v27 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 368, v26, &local_48) != 0) break;
                        v27 = local_48;
                    } else {
                        v29 = atomic_cas64((uint64_t)&a1->f0x170_64, (uint64_t)v27, v27 + v28);
                        v30 = v27 == v29;
                        v27 = v30 ? v27 : v29;
                        if (local_48 == (uint64_t)v27) break;
                        local_48 = v27;
                    }
                }
            } else {
                v31 = v21 & 0xfeffffff;
                do {
                    if (((uint32_t)v31 & 0xff0000) == 0) {
                        return;
                    }
                    v32 = atomic_cas32((uint64_t)&a1->f0x168_32, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                    v33 = (uint32_t)v31 == v32;
                    v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                    v35 = (uint32_t)v31 != v32;
                    if (v35) {
                        v31 = v34;
                    } else {
                        v36 = a1->f0x178_64;
                        for (;;) {
                            local_48 = v36;
                            for (;;) {
                                if (v36 > -1) {
                                    v37 = atomic_cas64((uint64_t)&a1->f0x178_64, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                    v38 = v36 == v37;
                                    v36 = v38 ? v36 : v37;
                                    if (local_48 == (uint64_t)v36) goto break_b42;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 376, 1, &local_48) != 0) goto break_b42;
                                v36 = local_48;
                            }
                        }
                    }
                break_b42:;
                } while (v35);
            }
            return;
        }
        v39 = v1;
        v40 = atomic_cas32((uint64_t)&a1->f0x168_32, v1, v1 + 0x10000);
        v41 = v1 == v40;
        if (v1 != v40) {
            v1 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)a1->f0x178_64 >> 7) & 0xffffff;
        if (v42 != 0) {
            v43 = a1->f0x178_64;
            v44 = v42;
            for (;;) {
                if (v43 < 4294967296) {
                    pause();
                    v43 = a1->f0x178_64;
                } else {
                    v45 = atomic_cas64((uint64_t)&a1->f0x178_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v46 = v43 == v45;
                    v47 = v46 ? v43 : v45;
                    if (v43 == v47) goto L_b17;
                    v43 = v47;
                }
                if (v44 == 1) break;
                v44 = v44 - 1;
            }
        }
        v48 = a1->f0x178_64;
        do {
            local_48 = v48;
            for (; v48 <= 4294967295; v48 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 376, 1, &local_48) != 0) goto L_b17;
            }
            v49 = atomic_cas64((uint64_t)&a1->f0x178_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (local_48 != (uint64_t)v48);
    L_b17:
        v1 = v39;
    }
}
