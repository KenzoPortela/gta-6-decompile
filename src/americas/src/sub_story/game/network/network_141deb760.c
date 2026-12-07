#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141deb760.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/system/system_1437a8e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141deb760(struct s_141deb760_0 *a1, struct s_141deb760_1 *a2)
{
    uint16_t v1, v5, v24, v29, v34, v40, v42, v43, v44, v56;
    struct s_141deb760_1 *v2;
    uint32_t v3, v9, v16, v19;
    void *v4, *v8, *v15, *v28, *v30, *v37, *v38, *v39, *v41, *v49, *v50;
    struct s_141deb760_32 *v6, *v10, *v13, *v20, *v22, *v23, *v57;
    uint64_t v7, v11, v12, v14, v18, v21, v25, v26, v27, v31, v32, v33, v36, v45, v46, v47, v48, v51,
        v52;
    struct s_141deb760_33 *v17;
    struct s_140f22fd0_0 *v35;
    int32_t v53, v55;
    bool v54;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_58 = (uint64_t)a2;
    if (v1 != 0) {
        local_50 = (uint64_t)a1;
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141deb760_32 *)a1->f0x8_64;
            v7 = (uint64_t)v3 << 5;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = (void *)v10 + 32;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 5);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141deb760_32 *)(v16 < v9 ? (uint64_t)v15 + 32 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == ((uint32_t)v5 << 5) + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 5;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 5) + 8;
                goto L_b37;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_70 = (uint64_t)v6;
                local_48 = v7;
                local_5c = v19;
                v20 = (struct s_141deb760_32 *)sub_144d9c140(8, v19 << 5);
                local_68 = (uint64_t)v20;
                if (v5 != 0) {
                    v21 = ((uint32_t)v5 << 5) + (uint64_t)v6;
                    v22 = v20;
                    v23 = v6;
                    do {
                        if (v22 == NULL) goto continue_b27;
                        v22->f0x0_32 = v23->f0x0_32;
                        v22->f0x8_8 = v23->f0x8_8;
                        v22->f0x10_64 = 0;
                        v22->f0x18_32 = 0;
                        v24 = v23->f0x18_16;
                        if (v24 == 0) goto continue_b27;
                        v22->f0x18_16 = v24;
                        v22->f0x1a_16 = v24;
                        v25 = (uint32_t)v24 << 3;
                        v26 = sub_144d9c140(4, v25);
                        v27 = 0;
                        do {
                            v28 = (void *)(v26 + v27);
                            if (v28 != NULL) {
                                *(uint64_u *)v28 = 0;
                            }
                            v27 = v27 + 8;
                        } while (v25 != v27);
                        v22->f0x10_64 = v26;
                        v29 = v22->f0x18_16;
                        if (v29 == 0) goto continue_b27;
                        v30 = (void *)v23->f0x10_64;
                        v31 = (uint32_t)v29 << 3;
                        v32 = 0;
                        do {
                            *(uint64_u *)(v26 + v32) = *(uint64_u *)(v30 + v32);
                            v32 = v32 + 8;
                        } while (v31 != v32);
                    continue_b27:
                        v23 = (void *)v23 + 32;
                        v22 = (void *)v22 + 32;
                    } while ((uint64_t)v23 != v21);
                }
                v33 = ((uint32_t)v5 << 5) + (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint32_u *)v33 = 0;
                    sub_14122a900(v33 + 8);
                }
                *(uint32_u *)(v33 + 32) = 0;
                sub_14122a900(v33 + 40);
                *(uint32_u *)(v33 + 64) = 0;
                sub_14122a900(v33 + 72);
                *(uint32_u *)(v33 + 96) = 0;
                sub_14122a900(v33 + 104);
                *(uint32_u *)(v33 + 128) = 0;
                sub_14122a900(v33 + 136);
                *(uint32_u *)(v33 + 160) = 0;
                sub_14122a900(v33 + 168);
                *(uint32_u *)(v33 + 192) = 0;
                sub_14122a900(v33 + 200);
                *(uint32_u *)(v33 + 224) = 0;
                sub_14122a900(v33 + 232);
                *(uint32_u *)(v33 + 256) = 0;
                sub_14122a900(v33 + 264);
                *(uint32_u *)(v33 + 288) = 0;
                sub_14122a900(v33 + 296);
                *(uint32_u *)(v33 + 320) = 0;
                sub_14122a900(v33 + 328);
                *(uint32_u *)(v33 + 352) = 0;
                sub_14122a900(v33 + 360);
                *(uint32_u *)(v33 + 384) = 0;
                sub_14122a900(v33 + 392);
                *(uint32_u *)(v33 + 416) = 0;
                sub_14122a900(v33 + 424);
                *(uint32_u *)(v33 + 448) = 0;
                sub_14122a900(v33 + 456);
                *(uint32_u *)(v33 + 480) = 0;
                sub_14122a900(v33 + 488);
                v34 = a1->f0x12_16;
                if (v34 != 0) {
                    v35 = (void *)v6 + 8;
                    v36 = (uint32_t)v34 << 5;
                    do {
                        sub_140f22fd0(v35);
                        v35 = (void *)v35 + 32;
                        v36 = v36 - 32;
                    } while (v36 != 0);
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v37 = (void *)v6 + ((uint32_t)(uint16_t)v18 << 5);
            *(uint32_u *)v37 = *(uint32_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v17 = v37 + 8;
        L_b37:
            v38 = v4 + v7;
            v39 = v38 + 8;
            v17->f0x0_8 = *(uint8_t *)v39;
            if (v17 == v39) goto continue_b55;
            v40 = v17->f0x10_16;
            v41 = v38 + 24;
            v42 = *(uint16_u *)v41;
            if (v40 == v42 || v17->f0x12_16 == 0) {
                v43 = v40;
                v44 = v42;
            } else {
                v45 = v17->f0x8_64;
                if (v45 == 0) {
                    v43 = v40;
                    v44 = v42;
                } else {
                    sub_144d9c130(v45);
                    v43 = v17->f0x10_16;
                    v44 = *(uint16_u *)v41;
                }
            }
            if (v43 != v44) {
                v17->f0x10_16 = v44;
                v17->f0x12_16 = v44;
                if (v44 == 0) {
                    v17->f0x8_64 = 0;
                    goto continue_b55;
                }
                v46 = (uint32_t)v44 << 3;
                v47 = sub_144d9c140(4, v46);
                v48 = 0;
                do {
                    v49 = (void *)(v47 + v48);
                    if (v49 != NULL) {
                        *(uint64_u *)v49 = 0;
                    }
                    v48 = v48 + 8;
                } while (v46 != v48);
                v17->f0x8_64 = v47;
                v44 = v17->f0x10_16;
            } else {
                v47 = v17->f0x8_64;
            }
            if (v44 == 0) goto continue_b55;
            v50 = *(ptr_u *)(v38 + 16);
            v51 = (uint32_t)v44 << 3;
            v52 = 0;
            do {
                *(uint64_u *)(v47 + v52) = *(uint64_u *)(v50 + v52);
                v52 = v52 + 8;
            } while (v51 != v52);
        continue_b55:
            v53 = v3 + 1;
            v54 = v53 >= v2->f0x10_16;
            v55 = v54 ? 0 : v53;
            v2 = v54 ? NULL : v2;
            v3 = v55;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v56 = a1->f0x10_16;
        if (v56 != 0) {
            v57 = (struct s_141deb760_32 *)a1->f0x8_64;
            sub_1437a8e00(v57, (void *)v57 + ((uint32_t)v56 << 5), v56);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
