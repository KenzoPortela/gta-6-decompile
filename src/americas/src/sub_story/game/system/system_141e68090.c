#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e68090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3340.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb4650.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/system/system_142a1c670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141e68090(struct s_141e68090_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141e68090_33 *v1;
    int32_t v2, v11;
    uint16_t v3;
    void *v4, *v6, *v8, *v12, *v14, *v21, *v28, *v35, *v42, *v49, *v58, *v65, *v72;
    uint64_t v5, v10, v15, v16, v18, v19, v22, v23, v25, v26, v29, v30, v32, v33, v36, v37, v39, v40,
        v43, v44, v46, v47, v50, v51, v54, v55, v59, v60, v62, v63, v66, v67, v69, v70, v73, v74, v77,
        v78;
    int64_t v7;
    struct s_141e68090_35 *v9;
    uint32_t v13, v17, v20, v24, v27, v31, v34, v38, v41, v45, v48, v53, v57, v61, v64, v68, v71, v76;
    uint8_t v52, v56, v75, v79;
    uint8_t local_b0[32];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_74[6];
    uint8_t local_6e[3];
    uint8_t local_6b[19];

    local_84 = a3;
    v1 = (struct s_141e68090_33 *)a5;
    sub_140004b40(&g_149df78b0);
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    sub_140004b40(&g_149df78b0);
    v3 = a1->f0x13110_16;
    if (v3 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = (void *)a1->f0x13108_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v6 + v5 * 112;
        if (*(int32_u *)v8 < v2) {
            v5 = ~v5 + v7;
            v6 = v8 + 112;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 112 || *(uint32_u *)v6 != (uint32_t)v2) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_144d9dab0(&g_149df78b0);
    *(ptr_u *)&local_6b[11] = a1;
    v9 = (struct s_141e68090_35 *)sub_142a1cc10(a1, a2, local_84);
    if (v9 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v10 = v1->f0x8_64;
    v11 = v9->f0x0_32;
    v12 = v6 + 8;
    *(uint64_u *)&local_6b[3] = v1->f0x0_64;
    local_80 = v10;
    if (v11 < 69177190) {
        if (v11 < -1131150392) {
            if (v11 != -1918493640) {
                if (v11 == -1749338326) {
                    v13 = v9->f0xc_32;
                    if (v13 == 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v14 = (void *)v9->f0x10_64;
                    v15 = (uint64_t)v13 << 2;
                    v16 = 0;
                    do {
                        v17 = *(uint32_u *)(v14 + v16);
                        if (local_80 != 0) {
                            v18 = *(uint64_u *)&local_6b[3];
                            if (v18 == 0) {
                                v19 = ((fn_t)local_80)(v17, local_84);
                            } else {
                                v19 = ((fn_t)local_80)(v18, v17, local_84);
                            }
                            if ((uint8_t)v19 == 0) goto continue_b91;
                        }
                        *(uint128_u *)local_b0 = 0;
                        sub_141eb4650(*(uint64_u *)&local_6b[11], local_74, v17, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                    continue_b91:
                        v16 = v16 + 4;
                    } while (v15 != v16);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (v11 != -1574493215) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
            }
        } else if (v11 > -584819813) {
            if (v11 != -584819812) {
                if (v11 != -87098627) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = v9->f0xc_32;
                if (v20 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v21 = (void *)v9->f0x10_64;
                v22 = (uint64_t)v20 << 2;
                v23 = 0;
                do {
                    v24 = *(uint32_u *)(v21 + v23);
                    if (local_80 != 0) {
                        v25 = *(uint64_u *)&local_6b[3];
                        if (v25 == 0) {
                            v26 = ((fn_t)local_80)(v24, local_84);
                        } else {
                            v26 = ((fn_t)local_80)(v25, v24, local_84);
                        }
                        if ((uint8_t)v26 == 0) goto continue_b57;
                    }
                    *(uint128_u *)local_b0 = 0;
                    sub_142a0ccd0(*(uint64_u *)&local_6b[11], local_74, v24, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                continue_b57:
                    v23 = v23 + 4;
                } while (v22 != v23);
                sub_144d9dab0(&g_149df78b0); return;
            }
        } else if (v11 != -1131150392) {
            if (v11 != -724854595) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v27 = v9->f0xc_32;
            if (v27 == 0) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v28 = (void *)v9->f0x10_64;
            v29 = (uint64_t)v27 << 2;
            v30 = 0;
            do {
                v31 = *(uint32_u *)(v28 + v30);
                if (local_80 != 0) {
                    v32 = *(uint64_u *)&local_6b[3];
                    if (v32 == 0) {
                        v33 = ((fn_t)local_80)(v31, local_84);
                    } else {
                        v33 = ((fn_t)local_80)(v32, v31, local_84);
                    }
                    if ((uint8_t)v33 == 0) goto continue_b37;
                }
                *(uint128_u *)local_b0 = 0;
                sub_142a021d0(*(uint64_u *)&local_6b[11], local_74, v31, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
            continue_b37:
                v30 = v30 + 4;
            } while (v29 != v30);
            sub_144d9dab0(&g_149df78b0); return;
        }
    } else {
        if (v11 <= 886638432) {
            if (v11 > 372120099) {
                if (v11 == 372120100) {
                    v34 = v9->f0xc_32;
                    if (v34 == 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v35 = (void *)v9->f0x10_64;
                    v36 = (uint64_t)v34 << 2;
                    v37 = 0;
                    do {
                        v38 = *(uint32_u *)(v35 + v37);
                        if (local_80 != 0) {
                            v39 = *(uint64_u *)&local_6b[3];
                            if (v39 == 0) {
                                v40 = ((fn_t)local_80)(v38, local_84);
                            } else {
                                v40 = ((fn_t)local_80)(v39, v38, local_84);
                            }
                            if ((uint8_t)v40 == 0) goto continue_b111;
                        }
                        *(uint128_u *)local_b0 = 0;
                        sub_141eb3340(*(uint64_u *)&local_6b[11], local_74, v38, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                    continue_b111:
                        v37 = v37 + 4;
                    } while (v36 != v37);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (v11 != 687066804) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v41 = v9->f0xc_32;
                if (v41 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v42 = (void *)v9->f0x10_64;
                v43 = (uint64_t)v41 << 2;
                v44 = 0;
                do {
                    v45 = *(uint32_u *)(v42 + v44);
                    if (local_80 != 0) {
                        v46 = *(uint64_u *)&local_6b[3];
                        if (v46 == 0) {
                            v47 = ((fn_t)local_80)(v45, local_84);
                        } else {
                            v47 = ((fn_t)local_80)(v46, v45, local_84);
                        }
                        if ((uint8_t)v47 == 0) goto continue_b69;
                    }
                    *(uint128_u *)local_b0 = 0;
                    sub_1429f90f0(*(uint64_u *)&local_6b[11], local_74, v45, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                continue_b69:
                    v44 = v44 + 4;
                } while (v43 != v44);
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v11 == 69177190) {
                v48 = v9->f0xc_32;
                if (v48 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v49 = (void *)v9->f0x10_64;
                v50 = (uint64_t)v48 << 2;
                v51 = 0;
                v52 = v2;
                do {
                    v53 = *(uint32_u *)(v49 + v51);
                    if (local_80 != 0) {
                        v54 = *(uint64_u *)&local_6b[3];
                        if (v54 == 0) {
                            v55 = ((fn_t)local_80)(v53, local_84);
                        } else {
                            v55 = ((fn_t)local_80)(v54, v53, local_84);
                        }
                        if ((uint8_t)v55 == 0) goto continue_b101;
                    }
                    v56 = (*(uint8_t *)(a4 + 4) << 4) | ((*(uint8_t *)(a4 + 3) << 3) | ((*(uint8_t *)(a4 + 2) << 2) | ((*(uint8_t *)(a4 + 1) << 1) | ((v52 & 0xe0) | *(uint8_t *)a4))));
                    v52 = v56;
                    *(uint8_t *)&local_6e[2] = v56;
                    *(uint8_t *)local_6e = *(uint8_t *)(a4 + 5);
                    *(uint8_t *)&local_6e[1] = *(uint8_t *)(a4 + 6);
                    *(uint128_u *)&local_b0[8] = 0;
                    sub_142a093d0(*(uint64_u *)&local_6b[11], local_74, v53, local_84, local_6e, v12, *(uint64_u *)&local_b0[8], __unset(stack_40));
                continue_b101:
                    v51 = v51 + 4;
                } while (v50 != v51);
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v11 != 345525985) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v57 = v9->f0xc_32;
            if (v57 == 0) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v58 = (void *)v9->f0x10_64;
            v59 = (uint64_t)v57 << 2;
            v60 = 0;
            do {
                v61 = *(uint32_u *)(v58 + v60);
                if (local_80 != 0) {
                    v62 = *(uint64_u *)&local_6b[3];
                    if (v62 == 0) {
                        v63 = ((fn_t)local_80)(v61, local_84);
                    } else {
                        v63 = ((fn_t)local_80)(v62, v61, local_84);
                    }
                    if ((uint8_t)v63 == 0) goto continue_b21;
                }
                *(uint128_u *)local_b0 = 0;
                sub_142a00f00(*(uint64_u *)&local_6b[11], local_74, v61, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
            continue_b21:
                v60 = v60 + 4;
            } while (v59 != v60);
            sub_144d9dab0(&g_149df78b0); return;
        }
        if (v11 > 1272177048) {
            if (v11 == 1762878194) {
                v64 = v9->f0xc_32;
                if (v64 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v65 = (void *)v9->f0x10_64;
                v66 = (uint64_t)v64 << 2;
                v67 = 0;
                do {
                    v68 = *(uint32_u *)(v65 + v67);
                    if (local_80 != 0) {
                        v69 = *(uint64_u *)&local_6b[3];
                        if (v69 == 0) {
                            v70 = ((fn_t)local_80)(v68, local_84);
                        } else {
                            v70 = ((fn_t)local_80)(v69, v68, local_84);
                        }
                        if ((uint8_t)v70 == 0) goto continue_b121;
                    }
                    *(uint128_u *)local_b0 = 0;
                    sub_142a0bd40(*(uint64_u *)&local_6b[11], local_74, v68, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                continue_b121:
                    v67 = v67 + 4;
                } while (v66 != v67);
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v11 != 1272177049) {
                sub_144d9dab0(&g_149df78b0); return;
            }
        } else if (v11 != 886638433 && v11 != 1015970717) {
            sub_144d9dab0(&g_149df78b0); return;
        }
    }
    v71 = v9->f0xc_32;
    if (v71 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v72 = (void *)v9->f0x10_64;
    v73 = (uint64_t)v71 << 2;
    v74 = 0;
    v75 = v2;
    do {
        v76 = *(uint32_u *)(v72 + v74);
        if (local_80 != 0) {
            v77 = *(uint64_u *)&local_6b[3];
            if (v77 == 0) {
                v78 = ((fn_t)local_80)(v76, local_84);
            } else {
                v78 = ((fn_t)local_80)(v77, v76, local_84);
            }
            if ((uint8_t)v78 == 0) goto continue_b81;
        }
        v79 = (*(uint8_t *)(a4 + 4) << 4) | ((*(uint8_t *)(a4 + 3) << 3) | ((*(uint8_t *)(a4 + 2) << 2) | ((*(uint8_t *)(a4 + 1) << 1) | ((v75 & 0xe0) | *(uint8_t *)a4))));
        v75 = v79;
        *(uint8_t *)&local_6b[2] = v79;
        *(uint8_t *)local_6b = *(uint8_t *)(a4 + 5);
        *(uint8_t *)&local_6b[1] = *(uint8_t *)(a4 + 6);
        *(uint128_u *)&local_b0[16] = 0;
        sub_1429fa0f0(*(uint64_u *)&local_6b[11], local_74, v76, local_84, v11, local_6b, v12, __unset(stack_40), __unset(stack_48));
    continue_b81:
        v74 = v74 + 4;
    } while (v73 != v74);
    sub_144d9dab0(&g_149df78b0); return;
}
