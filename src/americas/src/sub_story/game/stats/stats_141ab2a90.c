#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab2a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/camera/camera_142657560.h"
#include "americas/src/sub_story/game/camera/camera_142657670.h"
#include "americas/src/sub_story/game/audio/audio_143bfb950.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8150.h"

int8_t sub_141ab2a90(void)
{
    sub_141ab2aa0();
    return 1;
}

void sub_141ab2aa0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v13, v14, v19, v21, v23, v25, v27, v34, v37, v41, v42, v45,
        v46, v49, v51, v52, v55, v57, v58, v59, v60, v65, v78, v80, v81, v84, v85;
    bool v7, v22, v24, v29, v33, v61, v69;
    uint64_t v9, v11, v20, v36, v38, v40, v62, v68, v82;
    struct s_141ab2aa0_32 *v12;
    void *v15, *v16, *v17, *v39, *v47, *v50, *v53, *v56, *v66, *v71, *v74, *v75, *v79, *v86;
    struct s_141ab2aa0_33 *v18;
    int64_t v26, v28, v30, v31, v32;
    uint8_t v35, v70, v72, v76;
    uint128_t v43, v44, v48, v54;
    uint16_t v63, v64, v67, v73, v83;
    struct s_141ab2aa0_35 *v77;
    struct s_141ab2aa0_34 *v87;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[12];
    uint8_t local_60[32];

    if (*(uint32_u *)&g_1476d4794 == *(uint32_u *)&g_1476d4798) {
        return;
    }
    do {
        v1 = *(uint32_u *)&g_1476d4790;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_1476d4794;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&g_1476d4794, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (!v7) continue;
            v9 = (uint64_t)(v8 & v2) << 2;
            v10 = *(uint32_u *)(*(uint64_u *)&g_1476d47a8 + v9);
            *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + v9) = v3 + v1;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) break;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) break;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) break;
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14) break;
            v15 = (void *)v12->f0x0_64;
            if (v15 == NULL) break;
            v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
            if ((uint8_t)sub_144e9b250(v16) != 0) break;
            v17 = v16 + 156;
            v18 = (struct s_141ab2aa0_33 *)sub_140f5f150(*(uint32_u *)v17);
            if (v18 == NULL) break;
            v19 = *(uint32_u *)&g_14a9ec910;
            for (;;) {
            continue_b14:
                v20 = v19;
                if ((v19 & 0x1ff0000) == 0) {
                    v21 = atomic_cas32((uint64_t)&g_14a9ec910, v19, v19 + 1);
                    v22 = v19 == v21;
                    if (v19 == v21) break;
                    v19 = v22 ? v20 : (uint64_t)v21;
                } else {
                    v23 = atomic_cas32((uint64_t)&g_14a9ec910, v19, v19 + 256);
                    v24 = v19 == v23;
                    if (v19 != v23) {
                        v19 = v24 ? v20 : (uint64_t)v23;
                        continue;
                    }
                    v25 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
                    v26 = *(uint64_u *)&g_14a9ec918;
                    v27 = v25;
                    while (v27 != 0) {
                        if (v26 < 4294967296) {
                            pause();
                            v26 = *(uint64_u *)&g_14a9ec918;
                        } else {
                            v28 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                            v29 = v26 == v28;
                            v30 = v29 ? v26 : v28;
                            if (v26 == v30) {
                                v19 = v20;
                                goto continue_b14;
                            }
                            v26 = v30;
                        }
                        v27 = v27 - 1;
                    }
                    v31 = *(uint64_u *)&g_14a9ec918;
                    do {
                        *(uint64_u *)local_60 = v31;
                        for (; v31 <= 4294967295; v31 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180(&g_14a9ec918, 1, local_60) != 0) {
                                v19 = v20;
                                goto continue_b14;
                            }
                        }
                        v32 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                        v33 = v31 == v32;
                        v31 = v33 ? v31 : v32;
                    } while (*(uint64_u *)local_60 != (uint64_t)v31);
                    v19 = v20;
                }
            }
            v34 = *(uint32_u *)&g_14a9ec900;
            if (v34 == 0) {
                sub_140323580(&g_14a9ec910);
                v35 = 0;
            } else {
                v36 = v18->f0x10_64;
                v37 = v34 - 1;
                v38 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
                v39 = *(ptr_u *)&g_14a9ec908;
                v40 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                v41 = (v40 >> 33) ^ v40;
                v42 = v41 >> 7;
                v43 = (uint8_t)v41 & 0x7f;
                v44 = v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v45 = v42;
                for (;;) {
                    v46 = v45 & v37;
                    v47 = v39 + (uint64_t)v46 * 272;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_eq8x16(v48, v44));
                    if (v49 != 0) {
                        v50 = v47 + 16;
                        *(uint32_u *)local_80 = (uint16_t)v49;
                        do {
                            v51 = ctz32(*(uint32_u *)local_80);
                            if (*(uint64_u *)(v50 + (v51 << 4)) != v36) goto continue_141ab2d64;
                            if ((v51 | (v46 << 4)) == -1) {
                                sub_140323580(&g_14a9ec910);
                                v35 = 0;
                                goto L_b47;
                            }
                            for (;;) {
                                v52 = v42 & v37;
                                v53 = v39 + (uint64_t)v52 * 272;
                                v54 = *(uint128_t *)v53;
                                v55 = movemask8x16(v_eq8x16(v54, v44));
                                if (v55 != 0) {
                                    v56 = v53 + 16;
                                    v57 = (uint16_t)v55;
                                    for (;;) {
                                        v58 = ctz32(v57);
                                        if (*(uint64_u *)(v56 + (v58 << 4)) == v36) {
                                            v59 = v58 | (v52 << 4);
                                            goto break_b58;
                                        }
                                        v60 = (v57 - 1) & v57;
                                        if (v60 == 0) break;
                                        v57 = v60;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                                    v59 = 0xffffffff;
                                    break;
                                }
                                v42 = v52 + 1;
                            }
                        break_b58:
                            *(uint64_u *)local_80 = 0;
                            v61 = v59 == -1;
                            v62 = v61 ? 0 : (v61 ? 0 : ((v59 & 0xf) << 4) + ((uint64_t)v39 + (uint64_t)(v59 >> 4) * 272) + 16) + 8;
                            v63 = *(uint16_u *)(v62 + 4);
                            v64 = *(uint16_u *)(v62 + 6);
                            if (v64 != 0xffff) {
                                v65 = v18->f0x20_32;
                                v66 = *(ptr_u *)&g_1476d4810;
                                v67 = v64;
                                for (;;) {
                                    if (v67 == 0xffff) break;
                                    v68 = (uint64_t)v66 + (uint64_t)v67 * 20;
                                    if (*(uint32_u *)(v68 + 12) == v65) {
                                        v69 = ((uint32_t)28 >> (*(uint32_u *)(v16 + 48) & 0x1f)) & 1;
                                        *(uint64_u *)local_80 = (v68 & 0xffffffffffffff00) | *(uint8_t *)(v68 + 18);
                                        *(uint64_u *)local_78 = (v68 & 0xffffffffffffff00) | (uint8_t)v69;
                                        goto L_b64;
                                    }
                                    v67 = *(uint16_u *)(v68 + 16);
                                }
                                *(uint64_u *)local_78 = 0;
                                v70 = v63 != 0xffff;
                                goto L_b77;
                            }
                            *(uint64_u *)local_78 = 0;
                        L_b64:
                            v70 = v63 != 0xffff;
                            if (v63 != 0xffff && *(uint8_t *)local_80 != 255) {
                                v71 = v16 + 48;
                                v72 = (uint8_t)((uint32_t)1 << (*(uint8_t *)v71 & 0x1f)) & 0x1c;
                                v35 = v72 != 0;
                                if (v72 != 0) {
                                    v73 = v63;
                                    v74 = *(ptr_u *)&g_1476d4800;
                                    do {
                                        v75 = v74 + (uint64_t)v73 * 12;
                                        if (*(uint8_t *)local_80 == 0) {
                                            v76 = *(uint8_t *)v71;
                                            v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v76 << 3));
                                            v78 = ((uint64_t)v16 - v77->f0x0_64) / v77->f0x8_32;
                                            v79 = (void *)v77->f0x28_64;
                                            *(uint64_u *)local_80 = 0;
                                            v80 = v78 & 0x1ffff;
                                            *(uint32_u *)local_70 = (((uint32_t)v76 & 0x1f) << 17) | v80 | ((*(uint32_u *)(v79 + ((uint64_t)v80 << 2)) << 5) & 0xffc00000);
                                            *(uint32_u *)&local_70[4] = *(uint32_u *)v75;
                                            v81 = *(uint32_u *)(v75 + 4);
                                            *(ptr_u *)local_60 = local_70;
                                            *(ptr_u *)&local_60[8] = (void *)sub_142657560;
                                            *(ptr_u *)&local_60[16] = (void *)sub_140ac0700;
                                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                            *(uint32_u *)&local_70[8] = v81;
                                            sub_1402e5b80(4, local_60);
                                            if (*(uint8_t *)(v75 + 10) != 0) break;
                                            v74 = *(ptr_u *)&g_1476d4800;
                                        } else {
                                            v82 = *(uint64_u *)local_80;
                                            *(uint64_u *)local_80 = (v82 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v82 - *(uint8_t *)(v75 + 10));
                                        }
                                        v83 = *(uint16_u *)(v75 + 8);
                                        v73 = v83;
                                    } while (v73 != 0xffff);
                                }
                                sub_140323580(&g_14a9ec910);
                                goto L_b74;
                            }
                        L_b77:
                            if ((uint32_t)sub_145eb8150(v36) != -1) {
                                sub_140323580(&g_14a9ec910);
                                v35 = 0;
                            } else if (v64 != 0xffff) {
                                sub_140323580(&g_14a9ec910);
                                v35 = 0;
                            } else {
                                if (v70 == 0) {
                                    VCALL(v16, 79)(v16);
                                    sub_140323580(&g_14a9ec910);
                                    goto break_b55;
                                }
                                sub_140323580(&g_14a9ec910);
                                v35 = 0;
                            }
                        L_b74:
                            if (*(uint8_t *)local_78 == 0) goto L_b47;
                            sub_143bfb950(v16);
                            goto L_b47;
                        continue_141ab2d64:
                            v84 = *(uint32_u *)local_80;
                            v85 = (v84 - 1) & v84;
                            *(uint32_u *)local_80 = v85;
                        } while (v85 != 0);
                    }
                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                    v45 = v46 + 1;
                }
                sub_140323580(&g_14a9ec910);
                v35 = 0;
            }
        L_b47:
            if (!(((uint32_t)28 >> (*(uint32_u *)(v16 + 48) & 0x1f)) & 1)) break;
            v86 = v16 + 236;
            *(uint32_u *)v86 = (*(uint32_u *)v86 & 0xfffeffff) | ((uint32_t)v35 << 16);
            if ((uint8_t)sub_1409d3e70(0x65611907, 0xfffeff01) != 0) {
                v87 = (struct s_141ab2aa0_34 *)sub_1450da490(*(uint32_u *)v17);
                if ((v35 | (v87 == NULL)) == 0) {
                    if (v87->f0xac0_32 != 0) {
                        v87->f0xac0_32 = 0;
                    }
                    v87->f0xae0_32 = 0;
                    v87->f0xa88_32 = 0;
                }
            }
            if (sub_1455c43f0(*(uint64_u *)(v16 + 32)) == 0) break;
            *(ptr_u *)local_70 = v16;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142657670;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
            break;
        } while (v4 <= v5);
    break_b55:;
    } while (*(uint32_u *)&g_1476d4794 != *(uint32_u *)&g_1476d4798);
    return;
}
