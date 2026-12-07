#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/animation/animation_141659ec0.h"
#include "americas/src/sub_story/game/audio/audio_143770460.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_1417b7900(struct s_1417b7900_0 *a1, uint32_t a2, void *a3)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_1417b7940(a1->f0x8_64, a2, a3); return;
}

void sub_1417b7940(struct s_1417b7940_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v7, v9, v15, v16, v19, v21, v23, v30, v36, v40, v41, v44, v46, v48, v55, v60, v61;
    uint8_t v3, v12;
    struct s_1417b7940_32 *v4, *v5;
    uint64_t v6, v18, v32, v43, v57, v62;
    void *v8, *v10, *v11, *v31, *v56, *v63;
    struct s_1417b7940_33 *v13, *v38;
    int32_t v14, v39;
    bool v17, v20, v25, v29, v42, v45, v50, v54;
    int64_t v22, v24, v26, v27, v28, v47, v49, v51, v52, v53;
    struct s_1417b7940_36 *v33;
    struct s_1417b7940_37 *v34;
    struct s_1417b7940_38 *v35;
    struct s_1417b7940_39 *v37;
    struct s_1417b7940_34 *v58;
    struct s_1417b7940_35 *v59;
    uint16_t v64;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[16] = a3;
    if (a1->f0x0_16 == 0) {
        return;
    }
    v1 = atomic_add32((uint64_t)&a1->f0xb00_32, 1);
    v2 = a1->f0x84_32;
    if ((int32_t)(v1 - v2) >= -1) {
        v3 = atomic_add8((uint64_t)&g_149265329, 1);
        a1->f0xb04_8 = 1;
    }
    if (v2 == 0) {
        return;
    }
    v4 = (void *)a1 + 136;
    v5 = v4;
    v6 = (uint64_t)v2 * 56;
    for (;;) {
        if (v5->f0x14_32 == a2) break;
        if (v6 == 56) {
            return;
        }
        v5 = (void *)v5 + 56;
        v6 = v6 - 56;
    }
    v7 = v5->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)v5->f0x8_64;
        *(ptr_u *)&local_68[32] = v8 + ((uint64_t)v7 << 2);
        *(uint32_u *)&local_68[12] = a2;
        *(ptr_u *)&local_68[24] = v4;
        v9 = a2;
        do {
            v10 = (void *)v4 + (uint64_t)*(uint32_u *)v8 * 56;
            v11 = v10 + 36;
            v12 = atomic_add8((uint64_t)v11, 255);
            if (*(uint32_u *)(v10 + 32) != v9) {
                if (*(uint32_u *)(v10 + 28) != v9) goto continue_b58;
                v13 = *(ptr_u *)&g_14a922f10;
                v14 = *(uint32_u *)(v10 + 20);
                v15 = v13->f0x0_32;
                for (;;) {
                continue_b31:
                    if ((v15 & 0x1ff0000) == 0) {
                        v16 = atomic_cas32((uint64_t)v13, v15, v15 + 1);
                        v17 = v15 == v16;
                        if (v15 == v16) break;
                        v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                    } else {
                        v18 = v15;
                        v19 = atomic_cas32((uint64_t)v13, v15, v15 + 256);
                        v20 = v15 == v19;
                        if (v15 != v19) {
                            v15 = v20 ? v18 : (uint64_t)v19;
                            continue;
                        }
                        v21 = ((uint32_t)v13->f0x8_64 >> 7) & 0xffffff;
                        v22 = v13->f0x8_64;
                        v23 = v21;
                        while (v23 != 0) {
                            if (v22 < 4294967296) {
                                pause();
                                v22 = v13->f0x8_64;
                            } else {
                                v24 = atomic_cas64((uint64_t)&v13->f0x8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                v25 = v22 == v24;
                                v26 = v25 ? v22 : v24;
                                if (v22 == v26) {
                                    v15 = v18;
                                    goto continue_b31;
                                }
                                v22 = v26;
                            }
                            v23 = v23 - 1;
                        }
                        v27 = v13->f0x8_64;
                        do {
                            *(uint64_u *)local_68 = v27;
                            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180((void *)v13 + 8, 1, local_68) != 0) {
                                    v15 = v18;
                                    goto continue_b31;
                                }
                            }
                            v28 = atomic_cas64((uint64_t)&v13->f0x8_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                            v29 = v27 == v28;
                            v27 = v29 ? v27 : v28;
                        } while (*(uint64_u *)local_68 != (uint64_t)v27);
                        v15 = v18;
                    }
                }
                v4 = *(ptr_u *)&local_68[24];
                if (v14 < 0) {
                    sub_140323580(v13);
                    v9 = *(uint32_u *)&local_68[12];
                } else {
                    v30 = v13->f0x1c_32;
                    if (v30 == 0) {
                        sub_140323580(v13);
                        v9 = *(uint32_u *)&local_68[12];
                    } else {
                        v31 = (void *)v13->f0x20_64;
                        v32 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v31 + (v32 << 3)) == (uint32_t)v14) break;
                            v32 = v32 + 1;
                            if (v30 == v32) {
                                sub_140323580(v13);
                                v9 = *(uint32_u *)&local_68[12];
                                goto continue_b58;
                            }
                        }
                        v33 = *(ptr_u *)(v31 + ((uint64_t)(uint32_t)v32 << 3));
                        sub_140323580(v13);
                        v9 = *(uint32_u *)&local_68[12];
                        if (v33 == NULL) goto continue_b58;
                        v34 = *(ptr_u *)&g_14abbe8c8;
                        v35 = *(ptr_u *)&local_68[16];
                        v36 = (uint32_t)(((uint64_t)v35 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                        v33->f0xad0_32 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                        v37 = (struct s_1417b7940_39 *)sub_144e4f2e0(v35->f0x9c_32);
                        if (v37 != NULL) {
                            v37->f0x120_8 = v37->f0x120_8 | 2;
                        }
                    }
                }
            } else {
                v38 = *(ptr_u *)&g_14aad3cd0;
                v39 = *(uint32_u *)(v10 + 20);
                v40 = v38->f0x0_32;
                for (;;) {
                continue_b12:
                    if ((v40 & 0x1ff0000) == 0) {
                        v41 = atomic_cas32((uint64_t)v38, v40, v40 + 1);
                        v42 = v40 == v41;
                        if (v40 == v41) break;
                        v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                    } else {
                        v43 = v40;
                        v44 = atomic_cas32((uint64_t)v38, v40, v40 + 256);
                        v45 = v40 == v44;
                        if (v40 != v44) {
                            v40 = v45 ? v43 : (uint64_t)v44;
                            continue;
                        }
                        v46 = ((uint32_t)v38->f0x8_64 >> 7) & 0xffffff;
                        v47 = v38->f0x8_64;
                        v48 = v46;
                        while (v48 != 0) {
                            if (v47 < 4294967296) {
                                pause();
                                v47 = v38->f0x8_64;
                            } else {
                                v49 = atomic_cas64((uint64_t)&v38->f0x8_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                                v50 = v47 == v49;
                                v51 = v50 ? v47 : v49;
                                if (v47 == v51) {
                                    v40 = v43;
                                    goto continue_b12;
                                }
                                v47 = v51;
                            }
                            v48 = v48 - 1;
                        }
                        v52 = v38->f0x8_64;
                        do {
                            *(uint64_u *)local_68 = v52;
                            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180((void *)v38 + 8, 1, local_68) != 0) {
                                    v40 = v43;
                                    goto continue_b12;
                                }
                            }
                            v53 = atomic_cas64((uint64_t)&v38->f0x8_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                            v54 = v52 == v53;
                            v52 = v54 ? v52 : v53;
                        } while (*(uint64_u *)local_68 != (uint64_t)v52);
                        v40 = v43;
                    }
                }
                v4 = *(ptr_u *)&local_68[24];
                if (v39 < 0) {
                    sub_140323580(v38);
                    v9 = *(uint32_u *)&local_68[12];
                } else {
                    v55 = v38->f0x1c_32;
                    if (v55 == 0) {
                        sub_140323580(v38);
                        v9 = *(uint32_u *)&local_68[12];
                    } else {
                        v56 = (void *)v38->f0x20_64;
                        v57 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v56 + (v57 << 3)) == (uint32_t)v39) break;
                            v57 = v57 + 1;
                            if (v55 == v57) {
                                sub_140323580(v38);
                                v9 = *(uint32_u *)&local_68[12];
                                goto continue_b58;
                            }
                        }
                        v58 = *(ptr_u *)(v56 + ((uint64_t)(uint32_t)v57 << 3));
                        sub_140323580(v38);
                        v9 = *(uint32_u *)&local_68[12];
                        if (v58 != NULL) {
                            v59 = *(ptr_u *)&g_14abbe8c8;
                            v60 = (uint32_t)((*(uint64_u *)&local_68[16] - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
                            v58->f0x594_32 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
                        }
                    }
                }
            }
        continue_b58:
            v8 = v8 + 4;
        } while ((uint64_t)v8 != *(uint64_u *)&local_68[32]);
    }
    v61 = v5->f0x28_32;
    if (v61 == 0) {
        return;
    }
    v62 = sub_1400f7490(*(uint32_u *)(*(uint64_u *)&local_68[16] + 156));
    if (v62 == 0) {
        return;
    }
    v63 = (void *)(v62 + 64);
    if (((uint8_t)v61 & 1) == 0) {
        v64 = v61;
    } else {
        sub_143770460(v63, 0);
        v64 = v5->f0x28_32;
    }
    if (((uint8_t)v64 & 2) != 0) {
        sub_143770460(v63, 1);
        v64 = v5->f0x28_32;
    }
    if (((uint8_t)v64 & 4) != 0) {
        sub_143770460(v63, 2);
        v64 = v5->f0x28_32;
    }
    if (((uint8_t)v64 & 8) != 0) {
        sub_143770460(v63, 3);
        v64 = v5->f0x28_32;
    }
    if (((uint8_t)v64 & 0x10) != 0) {
        sub_143770460(v63, 4);
        v64 = v5->f0x28_32;
    }
    if (((uint8_t)v64 & 0x20) != 0) {
        sub_143770460(v63, 5);
        v64 = v5->f0x28_32;
    }
    if (((uint8_t)v64 & 0x40) != 0) {
        sub_143770460(v63, 6);
        v64 = v5->f0x28_32;
    }
    if ((int8_t)v64 <= -1) {
        sub_143770460(v63, 7);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 8) & 1) {
        sub_143770460(v63, 8);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 9) & 1) {
        sub_143770460(v63, 9);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 10) & 1) {
        sub_143770460(v63, 10);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 11) & 1) {
        sub_143770460(v63, 11);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 12) & 1) {
        sub_143770460(v63, 12);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 13) & 1) {
        sub_143770460(v63, 13);
        v64 = v5->f0x28_32;
    }
    if ((v64 >> 14) & 1) {
        sub_143770460(v63, 14);
        v64 = v5->f0x28_32;
    }
    if ((int16_t)v64 < 0) {
        sub_143770460(v63, 15); return;
    }
    return;
}
