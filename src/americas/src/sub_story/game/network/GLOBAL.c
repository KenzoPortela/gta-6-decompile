#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/GLOBAL.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/disableFastXml.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe170.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/peds/peds_141b3f450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141b3ed70(void *a1)
{
    uint64_t v1, v7, v11, v13, v15, v17, v18, v23, v33, v35, v44, v45, v49, v56, v67, v69, v79;
    void *v2, *v4, *v8, *v21, *v29, *v30, *v31, *v40, *v41, *v42, *v50, *v51, *v52, *v53, *v58, *v59,
        *v60, *v61, *v65, *v70, *v78, *v80, *v81;
    struct s_141b3ed70_37 *v3;
    uint32_t v5, v6, v20, v27, v28, v32, v36, v37, v38, v39, v43, v46, v47, v48, v54, v55, v57, v62, v63,
        v64, v66, v68, v73, v74, v75, v76, v77, v82, v83;
    int32_t v9, v19, v24, v72;
    struct s_141b3ed70_38 *v10;
    struct s_141b3ed70_39 *v12;
    struct s_141b3ed70_40 *v14;
    struct s_141b3ed70_41 *v16;
    struct s_141b3ed70_42 *v22;
    struct s_140115780_0 *v25;
    struct s_141b3ed70_32 *v26;
    struct s_141b3ed70_33 *v34;
    struct s_141b3ed70_35 *v71;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    if ((uint8_t)sub_1408c6db0() != 0) {
        v1 = sub_141d700e0(*(uint64_u *)&g_14abcd240, a1, "xml");
        local_a0 = v1;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)local_a0;
        *(uint32_u *)&g_147f028dc = 0;
        v3 = (struct s_141b3ed70_37 *)sub_14044fdf0(v2, "mode");
        if (v3 != NULL) {
            v4 = (void *)v3->f0x8_64;
            if ((uint32_t)strcmp(v4, "fixed") == 0) {
                v5 = 1;
                *(uint32_u *)&g_147f028dc = v5;
            } else if ((uint32_t)strcmp(v4, "dynamic") == 0) {
                v6 = 0;
                *(uint32_u *)&g_147f028dc = v6;
            }
        }
        v7 = *(uint64_u *)atoi;
        *(uint32_u *)&g_149aae3e8 = 0;
        v8 = NULL;
        v9 = 0;
        for (;;) {
            v8 = (void *)sub_14044fe00(v2, "sample", v8);
            if (v8 == NULL || v9 > 23) break;
            v10 = (struct s_141b3ed70_38 *)sub_14044fdf0(v8, "hour");
            v11 = *(int32_u *)&g_149aae3e8;
            if (v10 != NULL) {
                *(uint32_u *)(g_149aae3ec + (v11 << 4)) = ((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(v10->f0x8_64);
            }
            *(uint32_u *)(g_149aae3f0 + (v11 << 4)) = 0;
            v12 = (struct s_141b3ed70_39 *)sub_14044fdf0(v8, "duration");
            if (v12 != NULL) {
                v13 = ((fn_t)v7)(v12->f0x8_64);
                *(uint32_u *)(g_149aae3f0 + ((int64_t)*(int32_u *)&g_149aae3e8 << 4)) = v13;
            }
            v14 = (struct s_141b3ed70_40 *)sub_14044fdf0(v8, "uw_tc_mod");
            if (v14 != NULL) {
                strcpy(local_88, v14->f0x8_64);
                v15 = sub_144fc21d0(local_88, 0);
                *(uint32_u *)(g_149aae3f4 + ((int64_t)*(int32_u *)&g_149aae3e8 << 4)) = v15;
            }
            v16 = (struct s_141b3ed70_41 *)sub_14044fdf0(v8, "interpolation_type");
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v18 = sub_144fc21d0(v16->f0x8_64, 0);
                v17 = sub_141b3f450(*(uint64_u *)&g_149aae578, (uint32_t)v18);
            }
            v19 = *(uint32_u *)&g_149aae3e8;
            v20 = v19 + 1;
            *(uint32_u *)(g_149aae3f8 + ((int64_t)v19 << 4)) = v17;
            *(uint32_u *)&g_149aae3e8 = v20;
            v9 = v20;
        }
        *(uint32_u *)&g_14ab4bad0 = 0;
        *(uint32_u *)g_14ab4bad8 = (uint32_t)sub_144fc21d0("GLOBAL", 0);
        *(uint32_u *)&g_14ab4bad0 = 1;
        v21 = NULL;
        for (;;) {
            v21 = (void *)sub_14044fe00(v2, "region", v21);
            if (v21 == NULL) break;
            v22 = (struct s_141b3ed70_42 *)sub_14044fdf0(v21, "name");
            if (v22 != NULL) {
                strcpy(local_88, v22->f0x8_64);
                v23 = sub_144fc21d0(local_88, 0);
                v24 = *(uint32_u *)&g_14ab4bad0;
                *(uint32_u *)(g_14ab4bad8 + ((int64_t)v24 << 2)) = v23;
                *(uint32_u *)&g_14ab4bad0 = v24 + 1;
            }
        }
        v25 = (struct s_140115780_0 *)local_a0;
        sub_140115780(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 40);
    } else {
        v26 = (struct s_141b3ed70_32 *)sub_1419f79d0(a1, "xml", (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (v26 == NULL) {
            return;
        }
        *(uint32_u *)&g_147f028dc = 0;
        v27 = v26->f0x4_32;
        local_90 = (uint64_t)v26;
        v28 = (v27 >> 5) & 0x3f;
        if (v28 != 0) {
            v29 = (void *)v26 + ((uint64_t)(v27 & 0x1f) << 2) + 8;
            v30 = v29 + ((uint64_t)v28 << 2);
            for (;;) {
                v31 = v29 + 4;
                if (*(uint32_u *)v29 == 0x68155c83) break;
                v29 = v31;
                do {
                    v32 = *(uint32_u *)v29;
                    v29 = v29 + 4;
                } while ((~((0x1010100 - v32) | v32) & 0x80808080) == 0);
                if (v29 == v30) goto L_b9;
            }
            if ((uint32_t)strcmp(v31, "fixed") == 0) {
                *(uint32_u *)&g_147f028dc = 1;
            }
        }
    L_b9:
        v33 = *(uint64_u *)&g_149aae578;
        *(uint32_u *)&g_149aae3e8 = 0;
        local_98 = (uint64_t)v26 + 8;
        local_a0 = v33;
        v34 = NULL;
        v35 = 0;
        for (;;) {
            if (v34 == NULL) {
                v36 = *(uint32_u *)(local_90 + 4);
                if (!((v36 >> 12) & 1)) break;
                v34 = (struct s_141b3ed70_33 *)(local_98 + ((uint64_t)(v36 & 0x1f) << 2) + ((uint64_t)((v36 >> 5) & 0x3f) << 2));
            } else {
                v37 = v34->f0x4_32;
                if (v37 < 8192) break;
                v34 = (void *)v34 + ((uint64_t)(v37 >> 13) << 2) + 8;
            }
            for (;;) {
                if (v34->f0x0_32 != 0x7d54b84d) goto continue_141b3f00e;
                if (v35 == 24) goto break_141b3f050;
                v38 = v34->f0x4_32;
                v39 = (v38 >> 5) & 0x3f;
                if (v39 != 0) {
                    v40 = (void *)v34 + ((uint64_t)(v38 & 0x1f) << 2) + 8;
                    v41 = v40 + ((uint64_t)v39 << 2);
                    for (;;) {
                        v42 = v40 + 4;
                        if (*(uint32_u *)v40 == 0x5fab3980) break;
                        v40 = v42;
                        do {
                            v43 = *(uint32_u *)v40;
                            v40 = v40 + 4;
                        } while ((~((0x1010100 - v43) | v43) & 0x80808080) == 0);
                        if (v40 == v41) goto L_b22;
                    }
                    *(uint32_u *)(g_149aae3ec + (v35 << 4)) = (uint32_t)atoi(v42);
                }
            L_b22:
                v44 = v35 << 4;
                v45 = v44 + (uint64_t)g_149aae3f0;
                *(uint32_u *)v45 = 0;
                v46 = v34->f0x4_32;
                v47 = (v46 >> 5) & 0x3f;
                if (v47 == 0) {
                    v48 = 0;
                    break;
                }
                v49 = v46 & 0x1f;
                v50 = (void *)v34 + 8;
                v51 = v50 + (v49 << 2);
                v52 = v51 + ((uint64_t)v47 << 2);
                for (;;) {
                    v53 = v51 + 4;
                    if (*(uint32_u *)v51 == 0xdb0b92d5) {
                        *(uint32_u *)v45 = (uint32_t)atoi(v53);
                        v54 = v34->f0x4_32;
                        v55 = (v54 >> 5) & 0x3f;
                        if (v55 == 0) {
                            v48 = 0;
                            goto break_b39;
                        }
                        v49 = v54 & 0x1f;
                        v56 = v55;
                        break;
                    }
                    v51 = v53;
                    do {
                        v57 = *(uint32_u *)v51;
                        v51 = v51 + 4;
                    } while ((~((0x1010100 - v57) | v57) & 0x80808080) == 0);
                    if (v51 == v52) {
                        v56 = v47;
                        break;
                    }
                }
                v58 = v50 + (v49 << 2);
                v59 = v58 + (v56 << 2);
                v60 = v58;
                for (;;) {
                    v61 = v60 + 4;
                    if (*(uint32_u *)v60 == 0x15493aeb) {
                        strcpy(local_88, v61);
                        *(uint32_u *)(g_149aae3f4 + v44) = (uint32_t)sub_144fc21d0(local_88, 0);
                        v62 = v34->f0x4_32;
                        v63 = (v62 >> 5) & 0x3f;
                        if (v63 == 0) {
                            v48 = 0;
                            goto break_b39;
                        }
                        v58 = v50 + ((uint64_t)(v62 & 0x1f) << 2);
                        v59 = v58 + ((uint64_t)v63 << 2);
                        break;
                    }
                    v60 = v61;
                    do {
                        v64 = *(uint32_u *)v60;
                        v60 = v60 + 4;
                    } while ((~((0x1010100 - v64) | v64) & 0x80808080) == 0);
                    if (v60 == v59) break;
                }
                for (;;) {
                    v65 = v58 + 4;
                    if (*(uint32_u *)v58 == 0x1bb890b6) break;
                    v58 = v65;
                    do {
                        v66 = *(uint32_u *)v58;
                        v58 = v58 + 4;
                    } while ((~((0x1010100 - v66) | v66) & 0x80808080) == 0);
                    if (v58 == v59) {
                        v48 = 0;
                        goto break_b39;
                    }
                }
                v67 = sub_144fc21d0(v65, 0);
                v48 = (uint32_t)sub_141b3f450(local_a0, (uint32_t)v67);
                break;
            continue_141b3f00e:
                v68 = v34->f0x4_32;
                if (v68 <= 8191) goto break_141b3f050;
                v34 = (void *)v34 + ((uint64_t)(v68 >> 13) << 2) + 8;
            }
        break_b39:
            v35 = v35 + 1;
            *(uint32_u *)(g_149aae3f8 + v44) = v48;
            *(uint32_u *)&g_149aae3e8 = v35;
        }
    break_141b3f050:
        *(uint32_u *)&g_14ab4bad0 = 0;
        v69 = sub_144fc21d0("GLOBAL", 0);
        v70 = (void *)local_98;
        *(uint32_u *)g_14ab4bad8 = v69;
        *(uint32_u *)&g_14ab4bad0 = 1;
        v71 = NULL;
        v72 = 1;
        for (;;) {
        continue_b44:
            if (v71 != NULL) {
                v73 = v71->f0x4_32;
                if (v73 < 8192) break;
                v71 = (void *)v71 + ((uint64_t)(v73 >> 13) << 2) + 8;
            } else {
                v74 = *(uint32_u *)(local_90 + 4);
                if (!((v74 >> 12) & 1)) break;
                v71 = v70 + ((uint64_t)(v74 & 0x1f) << 2) + ((uint64_t)((v74 >> 5) & 0x3f) << 2);
            }
            while (v71->f0x0_32 != 0xbf5a5394) {
                v75 = v71->f0x4_32;
                if (v75 <= 8191) {
                    sub_1401086f0(local_90);
                    return;
                }
                v71 = (void *)v71 + ((uint64_t)(v75 >> 13) << 2) + 8;
            }
            v76 = v71->f0x4_32;
            v77 = (v76 >> 5) & 0x3f;
            if (v77 == 0) continue;
            v78 = (void *)v71 + ((uint64_t)(v76 & 0x1f) << 2);
            v79 = (uint64_t)v78 + ((uint64_t)v77 << 2) + 8;
            v80 = v78 + 8;
            do {
                v81 = v80 + 4;
                if (*(uint32_u *)v80 == 0xe6e17f14) {
                    strcpy(local_88, v81);
                    *(uint32_u *)(g_14ab4bad8 + ((int64_t)v72 << 2)) = (uint32_t)sub_144fc21d0(local_88, 0);
                    v82 = v72 + 1;
                    *(uint32_u *)&g_14ab4bad0 = v82;
                    v72 = v82;
                    goto continue_b44;
                }
                v80 = v81;
                do {
                    v83 = *(uint32_u *)v80;
                    v80 = v80 + 4;
                } while ((~((0x1010100 - v83) | v83) & 0x80808080) == 0);
                v70 = (void *)local_98;
            } while ((uint64_t)v80 != v79);
        }
        sub_1401086f0(local_90);
    }
    return;
}
