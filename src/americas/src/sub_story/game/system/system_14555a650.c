#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555a650.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"

int32_t sub_14555a650(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v15, v16, v17, v19, v21, v22, v23, v28, v29, v30, v32, v34, v35,
        v36, v41, v44, v47, v48, v56, v59, v60, v68, v71, v72;
    bool v3, v18, v31, v42, v45, v50, v54, v57, v62, v66, v69, v74, v78;
    void *v5, *v20, *v33;
    uint64_t v9, v10, v11, v12, v14, v24, v25, v26, v27, v37, v38, v39, v40, v43, v55, v67;
    struct s_140323580_0 *v13;
    int64_t v46, v49, v51, v52, v53, v58, v61, v63, v64, v65, v70, v73, v75, v76, v77;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129220, v1, v1 + 1);
            v3 = v1 == v2;
            if (!v3) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129248;
            v5 = *(ptr_u *)&g_147129250;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 != v9) {
                v11 = v9 + 16;
                v12 = v10 + 16;
                do {
                    if (*(uint32_u *)(*(uint64_u *)(v5 + v12 + 8) + 4) != 0) {
                        v13 = (struct s_140323580_0 *)&g_147129220;
                        ((void (*)(FD_ANYARGS))sub_140323580)(v13,   &v14);
                        return (v14 & 0xffffffffffffff00) | 1;
                    }
                    if (v7 == v6) {
                        v15 = v6;
                        goto continue_b48;
                    }
                    v15 = v7 + 1;
                    for (;;) {
                        if (v15 < v6) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                        } else if (v15 == v6) {
                            v15 = v6;
                            break;
                        }
                        v15 = v15 + 1;
                    }
                continue_b48:
                    v12 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
                    v7 = v15;
                } while (v12 != v11);
            }
            sub_140323580(&g_147129220);
            v14 = sub_140b1e4d0();
            if ((uint8_t)v14 != 0) {
                return (v14 & 0xffffffffffffff00) | 1;
            }
            v16 = *(uint32_u *)&g_147129180;
            for (;;) {
                if ((v16 & 0x1ff0000) == 0) {
                    v17 = atomic_cas32((uint64_t)&g_147129180, v16, v16 + 1);
                    v18 = v16 == v17;
                    if (v16 != v17) {
                        v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint32_u *)&g_1471291a8;
                    v20 = *(ptr_u *)&g_1471291b0;
                    v21 = v19 << 4;
                    if (v21 == 0) {
                        v22 = 0;
                    } else {
                        v22 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                            v23 = v22 + 1;
                            if (v21 == v23) {
                                v22 = v21;
                                break;
                            }
                            v22 = v23;
                        }
                    }
                    v24 = (uint64_t)(v19 & 0xfffffff) * 272;
                    v25 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
                    if (v25 != v24) {
                        v26 = v24 + 16;
                        v27 = v25 + 16;
                        do {
                            if (*(uint32_u *)(*(uint64_u *)(v20 + v27 + 8) + 4) != 0) {
                                v13 = (struct s_140323580_0 *)&g_147129180;
                                ((void (*)(FD_ANYARGS))sub_140323580)(v13,   &v14);
                                return (v14 & 0xffffffffffffff00) | 1;
                            }
                            if (v22 == v21) {
                                v28 = v21;
                                goto continue_b82;
                            }
                            v28 = v22 + 1;
                            for (;;) {
                                if (v28 < v21) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                                } else if (v28 == v21) {
                                    v28 = v21;
                                    break;
                                }
                                v28 = v28 + 1;
                            }
                        continue_b82:
                            v27 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4) + 16;
                            v22 = v28;
                        } while (v27 != v26);
                    }
                    sub_140323580(&g_147129180);
                    v29 = *(uint32_u *)&g_147129270;
                    for (;;) {
                        if ((v29 & 0x1ff0000) == 0) {
                            v30 = atomic_cas32((uint64_t)&g_147129270, v29, v29 + 1);
                            v31 = v29 == v30;
                            if (v29 != v30) {
                                v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                                continue;
                            }
                            v32 = *(uint32_u *)&g_147129298;
                            v33 = *(ptr_u *)&g_1471292a0;
                            v34 = v32 << 4;
                            if (v34 == 0) {
                                v35 = 0;
                            } else {
                                v35 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                                    v36 = v35 + 1;
                                    if (v34 == v36) {
                                        v35 = v34;
                                        break;
                                    }
                                    v35 = v36;
                                }
                            }
                            v37 = (uint64_t)(v32 & 0xfffffff) * 272;
                            v38 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                            if (v38 == v37) {
                                sub_140323580(&g_147129270);
                                return sub_140c31d10();
                            }
                            v39 = v37 + 16;
                            v40 = v38 + 16;
                            while (*(uint32_u *)(*(uint64_u *)(v33 + v40 + 8) + 4) == 0) {
                                if (v35 == v34) {
                                    v41 = v34;
                                    goto continue_b96;
                                }
                                v41 = v35 + 1;
                                for (;;) {
                                    v42 = v41 == v34;
                                    if (v41 >= v34) {
                                        if (v42) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) goto continue_b96;
                                    v41 = v41 + 1;
                                }
                                v41 = v34;
                            continue_b96:
                                v40 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4) + 16;
                                if (v40 == v39) {
                                    sub_140323580(&g_147129270);
                                    return sub_140c31d10();
                                }
                                v35 = v41;
                            }
                            v13 = (struct s_140323580_0 *)&g_147129270;
                            ((void (*)(FD_ANYARGS))sub_140323580)(v13,   &v14);
                            return (v14 & 0xffffffffffffff00) | 1;
                        }
                        v43 = v29;
                        v44 = atomic_cas32((uint64_t)&g_147129270, v29, v29 + 256);
                        v45 = v29 == v44;
                        if (v29 != v44) {
                            v29 = v45 ? v43 : (uint64_t)v44;
                            continue;
                        }
                        v46 = *(uint64_u *)&g_147129278;
                        v47 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
                        v48 = v47;
                        while (v48 != 0) {
                            if (v46 < 4294967296) {
                                pause();
                                v46 = *(uint64_u *)&g_147129278;
                            } else {
                                v49 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                                v50 = v46 == v49;
                                v51 = v50 ? v46 : v49;
                                if (v46 == v51) goto L_b72;
                                v46 = v51;
                            }
                            v48 = v48 - 1;
                        }
                        v52 = *(uint64_u *)&g_147129278;
                        do {
                            local_30 = v52;
                            for (; v52 <= 4294967295; v52 = local_30) {
                                if ((uint8_t)sub_140006180(&g_147129278, 1, &local_30) != 0) goto L_b72;
                            }
                            v53 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                            v54 = v52 == v53;
                            v52 = v54 ? v52 : v53;
                        } while (local_30 != (uint64_t)v52);
                    L_b72:
                        v29 = v43;
                    }
                } else {
                    v55 = v16;
                    v56 = atomic_cas32((uint64_t)&g_147129180, v16, v16 + 256);
                    v57 = v16 == v56;
                    if (v16 != v56) {
                        v16 = v57 ? v55 : (uint64_t)v56;
                        continue;
                    }
                    v58 = *(uint64_u *)&g_147129188;
                    v59 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
                    v60 = v59;
                    while (v60 != 0) {
                        if (v58 < 4294967296) {
                            pause();
                            v58 = *(uint64_u *)&g_147129188;
                        } else {
                            v61 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                            v62 = v58 == v61;
                            v63 = v62 ? v58 : v61;
                            if (v58 == v63) goto L_b38;
                            v58 = v63;
                        }
                        v60 = v60 - 1;
                    }
                    v64 = *(uint64_u *)&g_147129188;
                    do {
                        local_30 = v64;
                        for (; v64 <= 4294967295; v64 = local_30) {
                            if ((uint8_t)sub_140006180(&g_147129188, 1, &local_30) != 0) goto L_b38;
                        }
                        v65 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                        v66 = v64 == v65;
                        v64 = v66 ? v64 : v65;
                    } while (local_30 != (uint64_t)v64);
                L_b38:
                    v16 = v55;
                }
            }
        } else {
            v67 = v1;
            v68 = atomic_cas32((uint64_t)&g_147129220, v1, v1 + 256);
            v69 = v1 == v68;
            if (v1 != v68) {
                v1 = v69 ? v67 : (uint64_t)v68;
                continue;
            }
            v70 = *(uint64_u *)&g_147129228;
            v71 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
            v72 = v71;
            while (v72 != 0) {
                if (v70 < 4294967296) {
                    pause();
                    v70 = *(uint64_u *)&g_147129228;
                } else {
                    v73 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v74 = v70 == v73;
                    v75 = v74 ? v70 : v73;
                    if (v70 == v75) goto L_b15;
                    v70 = v75;
                }
                v72 = v72 - 1;
            }
            v76 = *(uint64_u *)&g_147129228;
            do {
                local_30 = v76;
                for (; v76 <= 4294967295; v76 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147129228, 1, &local_30) != 0) goto L_b15;
                }
                v77 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v76, (uint64_t)(v76 + -4294967296));
                v78 = v76 == v77;
                v76 = v78 ? v76 : v77;
            } while (local_30 != (uint64_t)v76);
        L_b15:
            v1 = v67;
        }
    }
}
