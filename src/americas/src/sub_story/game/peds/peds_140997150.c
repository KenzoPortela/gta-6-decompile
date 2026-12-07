#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_141fc7c60.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void *sub_140997150(uint32_t a1, struct s_140997150_1 *a2, uint32_t a3)
{
    uint32_t v1, v9, v14, v17, v21, v22, v27, v34, v42, v43, v47, v52, v59, v64;
    struct s_140997150_32 *v2;
    struct s_140997150_33 *v3;
    uint64_t v4, v10, v12, v18, v19, v24, v25, v30, v32, v35, v38, v39, v40, v44, v45, v49, v50, v55,
        v57, v61, v62;
    struct s_140997150_34 *v5;
    uint16_t v6, v15, v28, v36, v48, v53, v60;
    bool v7;
    struct s_140997150_35 *v8, *v11, *v16, *v23;
    void *v13, *v20, *v26, *v33, *v37, *v41, *v46, *v51, *v58, *v63;
    struct s_140997150_36 *v29, *v31, *v54, *v56;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140997150_32 *)sub_1450a16e0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140997150_33 *)a2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    v5 = (struct s_140997150_34 *)sub_1400bf810(v4, 0, 0);
    v6 = *(uint16_u *)&g_14ab567e8;
    v7 = v6 == 0;
    if ((v7 | (v5 == NULL)) == 0) {
        v8 = *(ptr_u *)&g_14ab567e0;
        v9 = v5->f0x21c_32;
        v10 = v6;
        v11 = v8;
        do {
            v12 = v10 >> 1;
            v13 = (void *)v11 + (v12 << 5);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_140997150_35 *)(v14 < v9 ? (uint64_t)v13 + 32 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 != (uint64_t)v8 + ((uint32_t)v6 << 5) && v11->f0x0_32 == v9) goto L_b22;
    }
    sub_1402253c0(v2->f0x2d0_32, v2->f0x2d8_64, &local_48, 0xccd28d61);
    if (v7) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)&g_14ab567e0;
        v17 = local_48;
        v18 = v6;
        v11 = v16;
        do {
            v19 = v18 >> 1;
            v20 = (void *)v11 + (v19 << 5);
            v21 = *(uint32_u *)v20;
            v18 = v21 >= v17 ? v19 : ~v19 + v18;
            v11 = (struct s_140997150_35 *)(v21 < v17 ? (uint64_t)v20 + 32 : (uint64_t)v11);
        } while ((int64_t)v18 > 0);
        if ((uint64_t)v11 != (uint64_t)v16 + ((uint32_t)v6 << 5) && v11->f0x0_32 == v17) goto L_b22;
        v15 = v6;
    }
    sub_1433ab070(&local_44, a2);
    v22 = local_44;
    local_48 = v22;
    if (v15 == 0) {
        return NULL;
    }
    v23 = *(ptr_u *)&g_14ab567e0;
    v24 = v15;
    v11 = v23;
    do {
        v25 = v24 >> 1;
        v26 = (void *)v11 + (v25 << 5);
        v27 = *(uint32_u *)v26;
        v24 = v27 >= v22 ? v25 : ~v25 + v24;
        v11 = (struct s_140997150_35 *)(v27 < v22 ? (uint64_t)v26 + 32 : (uint64_t)v11);
    } while ((int64_t)v24 > 0);
    if ((uint64_t)v11 == (uint64_t)v23 + ((uint32_t)v15 << 5) || v11->f0x0_32 != v22) {
        return NULL;
    }
L_b22:
    if ((uint8_t)sub_140329f40(a2, 0xf29ef029) == 0) {
        if ((uint8_t)sub_141fc7c60(v1) == 0) {
            v28 = v11->f0x18_16;
            if (v28 == 0) {
                return NULL;
            }
            v29 = (struct s_140997150_36 *)v11->f0x10_64;
            v30 = v28;
            v31 = v29;
            do {
                v32 = v30 >> 1;
                v33 = (void *)v31 + (v32 << 5);
                v34 = *(uint32_u *)v33;
                v30 = v34 >= a3 ? v32 : ~v32 + v30;
                v31 = (struct s_140997150_36 *)(v34 < a3 ? (uint64_t)v33 + 32 : (uint64_t)v31);
            } while ((int64_t)v30 > 0);
            v35 = ((uint32_t)v28 << 5) + (uint64_t)v29;
            if ((uint64_t)v31 != v35 && v31->f0x0_32 == a3) {
                v36 = v31->f0x18_16;
                if (v36 == 0) {
                    return NULL;
                }
                v37 = (void *)v31->f0x10_64;
                v38 = v36;
                v39 = (uint64_t)v37;
                do {
                    v40 = v38 >> 1;
                    v41 = (void *)(v39 + (v40 << 7));
                    v42 = *(uint32_u *)v41;
                    v38 = v42 >= a1 ? v40 : ~v40 + v38;
                    v39 = v42 < a1 ? (uint64_t)v41 + 128 : v39;
                } while ((int64_t)v38 > 0);
                v43 = v36;
                if (v39 == (uint64_t)v37 + (v43 << 7) || *(uint32_u *)v39 != a1) {
                    return NULL;
                }
                return (void *)(v39 + 8);
            }
            v44 = v28;
            do {
                v45 = v44 >> 1;
                v46 = (void *)v29 + (v45 << 5);
                v47 = *(uint32_u *)v46;
                v44 = v47 > 0xe4df46d4 ? v45 : ~v45 + v44;
                v29 = (struct s_140997150_36 *)(v47 < 0xe4df46d5 ? (uint64_t)v46 + 32 : (uint64_t)v29);
            } while ((int64_t)v44 > 0);
            if ((uint64_t)v29 == v35 || v29->f0x0_32 != 0xe4df46d5) {
                return NULL;
            }
            v48 = v29->f0x18_16;
            if (v48 == 0) {
                return NULL;
            }
            v37 = (void *)v29->f0x10_64;
            v49 = v48;
            v39 = (uint64_t)v37;
            for (;;) {
                v50 = v49 >> 1;
                v51 = (void *)(v39 + (v50 << 7));
                v52 = *(uint32_u *)v51;
                v49 = v52 >= a1 ? v50 : ~v50 + v49;
                v39 = v52 < a1 ? (uint64_t)v51 + 128 : v39;
                if ((int64_t)v49 > 0) continue;
                v43 = v48;
                if (v39 == (uint64_t)v37 + (v43 << 7) || *(uint32_u *)v39 != a1) {
                    return NULL;
                }
                return (void *)(v39 + 8);
            }
        }
    }
    v53 = v11->f0x18_16;
    if (v53 == 0) {
        return NULL;
    }
    v54 = (struct s_140997150_36 *)v11->f0x10_64;
    v55 = v53;
    v56 = v54;
    do {
        v57 = v55 >> 1;
        v58 = (void *)v56 + (v57 << 5);
        v59 = *(uint32_u *)v58;
        v55 = v59 > 0xf4276f16 ? v57 : ~v57 + v55;
        v56 = (struct s_140997150_36 *)(v59 < 0xf4276f17 ? (uint64_t)v58 + 32 : (uint64_t)v56);
    } while ((int64_t)v55 > 0);
    if ((uint64_t)v56 == (uint64_t)v54 + ((uint32_t)v53 << 5) || v56->f0x0_32 != 0xf4276f17) {
        return NULL;
    }
    v60 = v56->f0x18_16;
    if (v60 != 0) {
        v37 = (void *)v56->f0x10_64;
        v61 = v60;
        v39 = (uint64_t)v37;
        do {
            v62 = v61 >> 1;
            v63 = (void *)(v39 + (v62 << 7));
            v64 = *(uint32_u *)v63;
            v61 = v64 >= a1 ? v62 : ~v62 + v61;
            v39 = v64 < a1 ? (uint64_t)v63 + 128 : v39;
        } while ((int64_t)v61 > 0);
        v43 = v60;
        if (v39 != (uint64_t)v37 + (v43 << 7) && *(uint32_u *)v39 == a1) {
            return (void *)(v39 + 8);
        }
    }
    return NULL;
}
