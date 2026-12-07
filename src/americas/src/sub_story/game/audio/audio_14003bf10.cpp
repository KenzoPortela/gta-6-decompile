#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c3020.h"
#include "americas/src/sub_story/game/audio/audio_1420562f0.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/animation/animation_142bd1980.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_1451c92e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145369610.h"
#include "americas/src/sub_story/game/renderer/renderer_145523dd0.h"
#include "americas/src/sub_story/game/audio/audio_145593480.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14003bf10(struct s_14003bf10_0 *a1, uint32_t a2, struct s_14003bf10_2 *a3)
{
    uint32_t v1, v3, v4, v6, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v25, v26, v30,
        v33, v34, v36, v37, v41, v44, v45, v47, v49, v52, v53, v56, v62, v63, v65, v68, v69, v70, v71,
        v72, v73, v74, v75;
    struct s_14003bf10_32 *v2;
    void *v5, *v7, *v9, *v24, *v55;
    struct s_14003bf10_33 *v15;
    uint64_t v22, v27, v29, v31, v32, v39, v40, v42, v43, v51, v57, v58, v59, v60, v61;
    struct s_14003bf10_34 *v23;
    struct s_14003bf10_35 *v28;
    struct s_14003bf10_36 *v35;
    struct s_14003bf10_37 *v38;
    struct s_14003bf10_38 *v46;
    struct s_14003bf10_39 *v48;
    struct s_14003bf10_40 *v50;
    struct s_14003bf10_41 *v54;
    struct s_14003bf10_42 *v64;
    struct s_14003bf10_43 *v66;
    struct s_14003bf10_44 *v67;
    uint8_t local_178[168];
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[4];
    uint8_t local_b0[72];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    ((struct class_146505270 *)((struct class_146505270 *)a1))->vf20(a2, a3);
    v1 = a2 & 0x3fffff;
    v2 = (struct s_14003bf10_32 *)sub_1451c92e0(v1 != 0x3fffff ? v1 : 0xffffffff);
    if (v2 == NULL) {
        return;
    }
    sub_144d9edb0(a1->f0x8_32, &local_68, a2);
    sub_1400497c0(v2, &local_64);
    v3 = local_64;
    if (v3 != 0) {
        sub_140311360(local_b8, v3);
        v4 = *(uint32_u *)local_b8;
        v5 = *(ptr_u *)&g_14ab3ce88;
        local_64 = v4;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v4 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v6 != -1) {
            v7 = *(ptr_u *)&g_14ab3ce78;
            v8 = v6;
            for (;;) {
                v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
                if (*(uint32_u *)v9 == v4) break;
                v10 = *(uint32_u *)(((char *)(v9)) + 8);
                if (v10 == -1) goto L_b11;
                v8 = v10;
            }
            v11 = *(uint32_u *)(((char *)(v9)) + 4);
            if (v11 != -1) {
                v12 = v11 & 0x3fffff;
                if (v12 != 0x3fffff) {
                    sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_60, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v12);
                    v13 = a3->f0x4_32;
                    if (v13 != a3->f0x0_32) {
                        v14 = local_60;
                        a3->f0x4_32 = v13 + 1;
                        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v13 << 2) + 8) = v14;
                    }
                }
            }
        }
    }
L_b11:
    v15 = (struct s_14003bf10_33 *)sub_144e8f430(((char *)((void *)v2)) + 16, *(uint32_u *)&g_14999b414);
    if (v15 != NULL) {
        v16 = v15->f0xc_32;
        if ((~v16 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, v16);
            v17 = a3->f0x4_32;
            if (v17 != a3->f0x0_32) {
                v18 = local_5c;
                a3->f0x4_32 = v17 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v17 << 2) + 8) = v18;
            }
        }
        v19 = v15->f0x10_32;
        if ((~v19 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_58, v19);
            v20 = a3->f0x4_32;
            if (v20 != a3->f0x0_32) {
                v21 = local_58;
                a3->f0x4_32 = v20 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v20 << 2) + 8) = v21;
            }
        }
    }
    v22 = v2->f0x60_64;
    *(ptr_u *)&local_4c[4] = a3;
    *(ptr_u *)&local_b0[64] = v2;
    sub_1406933e0(&local_d0, v22);
    v23 = (struct s_14003bf10_34 *)sub_140694620(local_d0, 0);
    if (v23 != NULL) {
        v24 = (void *)v23->f0x10_64;
        v25 = *(uint32_u *)v24;
        if (((uint8_t)v25 & 7) == 0) {
            v26 = v25;
            v27 = 0;
        } else {
            v28 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
            v29 = (v25 & 7) << 3;
            v30 = v28->f0x0_32;
            v31 = 0;
            v32 = v28->f0x4_32;
            do {
                *(uint32_u *)local_b8 = 0xfffffff;
                if ((uint8_t)sub_142bd23a0(*(uint64_u *)(((char *)(v24)) + v31 + 4), local_b8) == 0) {
                    v33 = v32;
                } else if ((uint32_t)v32 == v30) {
                    v33 = v30;
                } else {
                    v34 = *(uint32_u *)local_b8;
                    v35 = ((struct s_140001550_33 *)(*(ptr_u *)&local_4c[4]));
                    v36 = v32 + 1;
                    v35->f0x4_32 = v36;
                    *(uint32_u *)(((char *)((void *)v35)) + ((uint64_t)(uint32_t)v32 << 2) + 8) = v34;
                    v33 = v36;
                }
                v31 = v31 + 8;
                v32 = v33;
            } while (v29 != v31);
            v24 = (void *)v23->f0x10_64;
            v37 = *(uint32_u *)v24;
            v26 = v37;
            v27 = v37 & 7;
        }
        if (v26 >= 8) {
            v38 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
            v39 = (uint64_t)v24 + (v27 << 3) + 4;
            v40 = v26 & 0xfffffff8;
            v41 = v38->f0x0_32;
            v42 = 0;
            v43 = v38->f0x4_32;
            do {
                *(uint32_u *)local_b8 = 0xfffffff;
                if ((uint8_t)sub_142bd23a0(*(uint64_u *)(v39 + v42), local_b8) == 0) {
                    v44 = v43;
                } else if ((uint32_t)v43 == v41) {
                    v44 = v41;
                } else {
                    v45 = *(uint32_u *)local_b8;
                    v46 = ((struct s_140001550_33 *)(*(ptr_u *)&local_4c[4]));
                    v47 = v43 + 1;
                    v46->f0x4_32 = v47;
                    *(uint32_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v43 << 2) + 8) = v45;
                    v44 = v47;
                }
                v42 = v42 + 8;
                v43 = v44;
            } while (v40 != v42);
        }
    }
    *(uint8_t *)local_b8 = 0;
    *(uint8_t *)&local_b8[2] = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0;
    *(uint32_u *)&local_b0[40] = 0;
    v48 = ((struct s_14003bf10_39 *)(*(ptr_u *)&local_b0[64]));
    sub_1406933f0(local_b0, ((struct class_1463e5de0 *)(v48)));
    if ((v48->f0x99_8 & 7) == 6) {
        *(uint8_t *)&local_b0[12] = (v48->f0x294_8 >> 2) & 1;
        *(uint32_u *)&local_b0[8] = v48->f0x264_32;
    }
    *(uint8_t *)&local_b8[1] = 1;
    __chkstk();
    *(ptr_u *)&local_c8[8] = local_178;
    *(uint64_u *)local_c8 = 20;
    sub_145369610(((uint64_t)(local_b8)), local_c8);
    v49 = *(uint32_u *)&local_c8[4];
    if (v49 != 0) {
        v50 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
        v51 = *(uint64_u *)&local_c8[8];
        v52 = v50->f0x0_32;
        v53 = v50->f0x4_32;
        *(uint64_u *)&local_b0[56] = v51 + ((uint64_t)v49 << 3);
        do {
            v54 = ((struct s_1400065c0_32 *)(*(ptr_u *)v51));
            *(uint64_u *)&local_b0[48] = v51;
            v55 = (void *)v54->f0x10_64;
            v56 = *(uint32_u *)v55;
            if (v56 < 8) goto continue_b46;
            v57 = v56 & 0xfffffff8;
            v58 = (uint64_t)v55 + ((uint64_t)(v56 & 7) << 3) + 4;
            v59 = 0;
            v60 = v53;
            do {
                v61 = *(uint64_u *)(v58 + v59);
                *(uint32_u *)local_4c = 0xfffffff;
                if ((uint8_t)sub_142bd23a0(v61, local_4c) == 0) {
                    v62 = v60;
                } else if ((uint32_t)v60 == v52) {
                    v62 = v52;
                } else {
                    v63 = *(uint32_u *)local_4c;
                    v64 = ((struct s_140001550_33 *)(*(ptr_u *)&local_4c[4]));
                    v65 = v60 + 1;
                    v64->f0x4_32 = v65;
                    *(uint32_u *)(((char *)((void *)v64)) + ((uint64_t)(uint32_t)v60 << 2) + 8) = v63;
                    v62 = v65;
                    v53 = v65;
                }
                v59 = v59 + 8;
                v60 = v62;
            } while (v57 != v59);
        continue_b46:
            v51 = *(uint64_u *)&local_b0[48] + 8;
        } while (v51 != *(uint64_u *)&local_b0[56]);
    }
    v66 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
    v67 = ((struct s_14003bf10_44 *)(*(ptr_u *)&local_b0[64]));
    v68 = 0;
    for (;;) {
        if ((int32_t)v68 >= (int32_t)sub_145593480(v67)) break;
        sub_1415c3020(local_b8, v67, v68);
        v69 = *(uint32_u *)local_b8;
        if ((~v69 & 0x3fffff) == 0) goto continue_b53;
        if ((uint8_t)sub_145523dd0(v69) != 0) goto continue_b53;
        sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_54, v69);
        v70 = v66->f0x4_32;
        if (v70 != v66->f0x0_32) {
            v71 = local_54;
            v66->f0x4_32 = v70 + 1;
            *(uint32_u *)(((char *)((void *)v66)) + ((uint64_t)v70 << 2) + 8) = v71;
        }
    continue_b53:
        v68 = v68 + 1;
    }
    if ((v67->f0x99_8 & 7) != 6) {
        return;
    }
    sub_1420562f0(((struct s_1420562f0_0 *)(v67)), local_b8);
    v72 = *(uint32_u *)local_b8;
    if ((~v72 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_50, v72);
        v73 = v66->f0x4_32;
        if (v73 != v66->f0x0_32) {
            v74 = local_50;
            v66->f0x4_32 = v73 + 1;
            *(uint32_u *)(((char *)((void *)v66)) + ((uint64_t)v73 << 2) + 8) = v74;
        }
    }
    v75 = local_68;
    sub_14376cda0(v67->f0xe4_32, v66, v75);
    sub_14376cda0(v67->f0xe8_32, v66, v75);
    return;
}
