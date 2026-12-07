#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145590570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145590570(struct s_145590570_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v11, v12, v13, v14, v15, v17, v18, v24, v37, v38, v41, v44, v45;
    void *v2, *v6, *v10, *v35;
    uint64_t v3, v8, v20, v23, v26, v31, v33, v34, v40;
    int32_t v4, v9;
    struct s_145590570_38 *v7, *v36;
    bool v16, v22, v25, v27, v30, v39, v42, v47, v51;
    int64_t v19, v21, v28, v29, v43, v46, v48, v49, v50;
    struct s_145590570_42 *v32;
    uint8_t local_60[32];

    v1 = (uint32_t)sub_144eac4f0(a1->f0x28_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = *(uint32_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v4;
        } else {
            sub_1455db994();
            v5 = *(uint32_u *)v3;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208;
        v4 = *(uint32_u *)v3;
        v5 = v4;
    }
    if (((v4 == 4) | (v5 == v1)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
            } else {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)v10 + (v8 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = v7->f0x3988_32;
                }
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            v8 = v7->f0x3988_32;
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216) = 0;
        if (v9 < 1) {
            v11 = v1;
        } else {
            *(ptr_u *)&local_60[8] = a1;
            v12 = atomic_add32((uint64_t)&v7->f0x20_32, 0xffffffff);
            v13 = v12 - 1;
            if ((uint8_t)v13 == 0) {
                if ((v13 & 0xff0000) == 0) {
                    if ((v13 & 0xff00) == 0) {
                        v11 = v1;
                        a1 = *(ptr_u *)&local_60[8];
                    } else {
                        v14 = v7->f0x20_32;
                        for (;;) {
                            v15 = atomic_cas32((uint64_t)&v7->f0x20_32, v14, v14 & 0xffff00ff);
                            v16 = v14 == v15;
                            v17 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                            if (v14 != v15) {
                                v14 = v17;
                            } else {
                                break;
                            }
                        }
                        v18 = (v17 >> 8) & 0xff;
                        if (v18 == 0) {
                            v11 = v1;
                            a1 = *(ptr_u *)&local_60[8];
                        } else {
                            *(uint64_u *)&local_60[16] = a2;
                            v19 = v7->f0x28_64;
                            v20 = (uint64_t)v18 << 32;
                            *(uint64_u *)local_60 = v19;
                            for (;;) {
                                if (v19 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v7 + 40, v18, local_60) != 0) {
                                        v11 = v1;
                                        break;
                                    }
                                    v19 = *(uint64_u *)local_60;
                                } else {
                                    v21 = atomic_cas64((uint64_t)&v7->f0x28_64, (uint64_t)v19, v19 + v20);
                                    v22 = v19 == v21;
                                    v19 = v22 ? v19 : v21;
                                    if (*(uint64_u *)local_60 == (uint64_t)v19) {
                                        v11 = v1;
                                        a2 = *(uint64_u *)&local_60[16];
                                        a1 = *(ptr_u *)&local_60[8];
                                        goto L_b4;
                                    }
                                    *(uint64_u *)local_60 = v19;
                                }
                            }
                            a2 = *(uint64_u *)&local_60[16];
                            a1 = *(ptr_u *)&local_60[8];
                        }
                    }
                } else {
                    *(uint64_u *)&local_60[16] = a2;
                    *(uint32_u *)&local_60[28] = v1;
                    v23 = v13;
                    v11 = v1;
                    for (;;) {
                        if (((uint32_t)v23 & 0xff0000) == 0) break;
                        v24 = atomic_cas32((uint64_t)&v7->f0x20_32, (uint32_t)v23, (uint32_t)(v23 - 0x10000));
                        v25 = (uint32_t)v23 == v24;
                        v26 = v25 ? (uint64_t)(uint32_t)v23 : (uint64_t)v24;
                        v27 = (uint32_t)v23 != v24;
                        if (v27) {
                            v23 = v26;
                        } else {
                            v28 = v7->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v28;
                                for (;;) {
                                    if (v28 > -1) {
                                        v29 = atomic_cas64((uint64_t)&v7->f0x30_64, (uint64_t)v28, (uint64_t)(v28 + 4294967296));
                                        v30 = v28 == v29;
                                        v28 = v30 ? v28 : v29;
                                        if (*(uint64_u *)local_60 == (uint64_t)v28) goto break_b47;
                                        break;
                                    }
                                    v31 = sub_1400062d0((void *)v7 + 48, 1, local_60);
                                    v9 = v9;
                                    v11 = *(uint32_u *)&local_60[28];
                                    v4 = v4;
                                    if ((uint8_t)v31 != 0) goto break_b47;
                                    v28 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b47:
                        if (!v27) {
                            a2 = *(uint64_u *)&local_60[16];
                            a1 = *(ptr_u *)&local_60[8];
                            goto L_b4;
                        }
                    }
                    a2 = *(uint64_u *)&local_60[16];
                    a1 = *(ptr_u *)&local_60[8];
                }
            } else {
                v11 = v1;
                a1 = *(ptr_u *)&local_60[8];
            }
        }
    } else {
        v11 = v1;
        v9 = 0xffffffff;
    }
L_b4:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)v3 = v11;
        v33 = *(uint64_u *)(g_14abc3c20 + ((uint64_t)v11 << 3));
        if (v32->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(128);
        }
    } else {
        *(uint32_u *)v3 = v11;
        v33 = *(uint64_u *)(g_14abc3c20 + ((uint64_t)v11 << 3));
    }
    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    *(uint64_u *)v34 = v33;
    v35 = (void *)a1->f0x8_64;
    if (v35 != NULL) {
        sub_145054ee0(v35, a1->f0x10_64);
        a1->f0x8_64 = 0;
    }
    if (a2 != 0) {
        a1->f0x8_64 = a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v3 = v4;
    if (v4 != 4) {
        v36 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v4 << 3));
    } else {
        v36 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v34 = v36;
    if (v9 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)v34;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v36->f0x3988_32 << 2) + 5216) = v9;
    if (v9 < 1) {
        return;
    }
    v37 = v36->f0x20_32;
    for (;;) {
    continue_b61:
        if ((v37 & 0x1ff0000) == 0) {
            v38 = atomic_cas32((uint64_t)&v36->f0x20_32, v37, v37 + 1);
            v39 = v37 == v38;
            if (v39) break;
            v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
        } else {
            v40 = v37;
            v41 = atomic_cas32((uint64_t)&v36->f0x20_32, v37, v37 + 256);
            v42 = v37 == v41;
            if (v37 != v41) {
                v37 = v42 ? v40 : (uint64_t)v41;
                continue;
            }
            v43 = v36->f0x28_64;
            v44 = ((uint32_t)v36->f0x28_64 >> 7) & 0xffffff;
            v45 = v44;
            while (v45 != 0) {
                if (v43 < 4294967296) {
                    pause();
                    v43 = v36->f0x28_64;
                } else {
                    v46 = atomic_cas64((uint64_t)&v36->f0x28_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v47 = v43 == v46;
                    v48 = v47 ? v43 : v46;
                    if (v43 == v48) {
                        v37 = v40;
                        goto continue_b61;
                    }
                    v43 = v48;
                }
                v45 = v45 - 1;
            }
            v49 = v36->f0x28_64;
            do {
                *(uint64_u *)local_60 = v49;
                for (; v49 <= 4294967295; v49 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)v36 + 40, 1, local_60) != 0) {
                        v37 = v40;
                        goto continue_b61;
                    }
                }
                v50 = atomic_cas64((uint64_t)&v36->f0x28_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                v51 = v49 == v50;
                v49 = v51 ? v49 : v50;
            } while (*(uint64_u *)local_60 != (uint64_t)v49);
            v37 = v40;
        }
    }
    return;
}
