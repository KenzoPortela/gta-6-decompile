#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25800.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_143a133c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13680.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

uint64_t sub_143a25800(void)
{
    return sub_145bc8bb0(sub_14504c1b0());
}

void sub_143a25820(struct s_143a25820_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    void *v1, *v2, *v7, *v9, *v18, *v27, *v28, *v30, *v32, *v36, *v40, *v47, *v48, *v49, *v50, *v55, *v57,
        *v61;
    int64_t v3;
    uint8_t v4, v5, v13, v14, v22, v25, v33, v34, v42, v43, v51, v52, v54, v56;
    uint16_t v6, v8, v10, v15, v16, v19, v20, v21, v26, v29, v31, v35, v37, v38, v39, v41, v44, v45, v46,
        v53, v58, v59, v60, v62, v63, v64, v65;
    uint64_t v11, v12, v17, v23, v24;

    v1 = a3 - 2;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2 << 1);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 1;
    if (v3 < 41) {
        v4 = *(uint8_t *)v2;
        if (v4 >= *(uint8_t *)a2) {
            v5 = v4;
        } else {
            v6 = *(uint16_u *)v2;
            *(uint16_u *)v2 = *(uint16_u *)a2;
            *(uint16_u *)a2 = v6;
            v5 = *(uint8_t *)v2;
        }
        if (*(uint8_t *)v1 >= v5) {
            v7 = v2;
            goto L_b26;
        }
        v8 = *(uint16_u *)v1;
        *(uint16_u *)v1 = *(uint16_u *)v2;
        *(uint16_u *)v2 = v8;
        if (*(uint8_t *)a2 <= (uint8_t)v8) {
            v7 = v2;
            goto L_b26;
        }
        v9 = a2;
        v10 = v8;
    } else {
        v11 = (uint64_t)(v3 + 1) >> 3;
        v12 = v11 << 1;
        v9 = a2 + v12;
        v13 = *(uint8_t *)v9;
        if (v13 >= *(uint8_t *)a2) {
            v14 = v13;
        } else {
            v15 = *(uint16_u *)v9;
            v16 = *(uint16_u *)a2;
            *(uint16_u *)v9 = v16;
            *(uint16_u *)a2 = v15;
            v14 = *(uint8_t *)v9;
            rbp = v16;
        }
        v17 = v11 << 2;
        v18 = a2 + v17;
        if (*(uint8_t *)v18 < v14) {
            v19 = *(uint16_u *)v18;
            v20 = *(uint16_u *)v9;
            *(uint16_u *)v18 = v20;
            *(uint16_u *)v9 = v19;
            if (*(uint8_t *)a2 <= (uint8_t)v19) {
                rbp = v20;
            } else {
                v21 = *(uint16_u *)a2;
                *(uint16_u *)v9 = v21;
                *(uint16_u *)a2 = v19;
                rbp = v21;
            }
        }
        v22 = *(uint8_t *)v2;
        v23 = -v11;
        v24 = -v12;
        if (v22 >= *(uint8_t *)(v2 - v12)) {
            v25 = v22;
        } else {
            v26 = *(uint16_u *)v2;
            v27 = v2 + (v23 << 1);
            *(uint16_u *)v2 = *(uint16_u *)v27;
            *(uint16_u *)v27 = v26;
            v25 = *(uint8_t *)v2;
        }
        v28 = v2 + v12;
        if (*(uint8_t *)v28 < v25) {
            v29 = *(uint16_u *)v28;
            *(uint16_u *)v28 = *(uint16_u *)v2;
            *(uint16_u *)v2 = v29;
            v30 = v2 + (v23 << 1);
            if (*(uint8_t *)v30 > (uint8_t)v29) {
                v31 = *(uint16_u *)v30;
                *(uint16_u *)v2 = v31;
                *(uint16_u *)v30 = v29;
                v11 = v31;
            }
        }
        v32 = v1 + (v23 << 1);
        v33 = *(uint8_t *)v32;
        if (v33 >= *(uint8_t *)(v1 - v17)) {
            v34 = v33;
        } else {
            v35 = *(uint16_u *)v32;
            v36 = v1 + (v24 << 1);
            v37 = *(uint16_u *)v36;
            *(uint16_u *)v32 = v37;
            *(uint16_u *)v36 = v35;
            v34 = *(uint8_t *)v32;
        }
        if (*(uint8_t *)v1 < v34) {
            v38 = *(uint16_u *)v1;
            v39 = *(uint16_u *)v32;
            *(uint16_u *)v1 = v39;
            *(uint16_u *)v32 = v38;
            v40 = v1 + (v24 << 1);
            if (*(uint8_t *)v40 <= (uint8_t)v38) {
                v34 = v39;
            } else {
                v41 = *(uint16_u *)v40;
                *(uint16_u *)v32 = v41;
                *(uint16_u *)v40 = v38;
                v34 = v41;
            }
        }
        v42 = *(uint8_t *)v2;
        if (v42 >= *(uint8_t *)v9) {
            v43 = v42;
        } else {
            v44 = *(uint16_u *)v2;
            v45 = *(uint16_u *)v9;
            *(uint16_u *)v2 = v45;
            *(uint16_u *)v9 = v44;
            v43 = *(uint8_t *)v2;
        }
        if (*(uint8_t *)v32 >= v43) {
            v7 = v2;
            goto L_b26;
        }
        v46 = *(uint16_u *)v32;
        *(uint16_u *)v32 = *(uint16_u *)v2;
        *(uint16_u *)v2 = v46;
        if (*(uint8_t *)v9 <= (uint8_t)v46) {
            v7 = v2;
            goto L_b26;
        }
        v10 = v46;
    }
    *(uint16_u *)v2 = *(uint16_u *)v9;
    *(uint16_u *)v9 = v10;
    v7 = v2;
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v47 = v7 - 2;
        if (*(uint8_t *)v7 != *(uint8_t *)v47) break;
        v7 = v47;
    }
    v48 = v2 + 2;
    while ((uint64_t)v48 < (uint64_t)a3) {
        if (*(uint8_t *)v7 != *(uint8_t *)v48) break;
        v48 = v48 + 2;
    }
    v49 = v48;
    v50 = v7;
    for (;;) {
        if ((uint64_t)v48 < (uint64_t)a3) {
            v51 = *(uint8_t *)v7;
            v52 = *(uint8_t *)v48;
            if (v51 >= v52) {
                if (v51 > v52) goto L_143a25a27;
                if (v48 != v49) {
                    v53 = *(uint16_u *)v49;
                    *(uint16_u *)v49 = *(uint16_u *)v48;
                    *(uint16_u *)v48 = v53;
                }
                v49 = v49 + 2;
            }
            v48 = v48 + 2;
            continue;
        }
    L_143a25a27:
        if ((uint64_t)v50 > (uint64_t)a2) {
            for (;;) {
                v54 = *(uint8_t *)v7;
                v55 = v50 - 2;
                v56 = *(uint8_t *)v55;
                if (v56 >= v54) {
                    if (v56 > v54) break;
                    v57 = v7 - 2;
                    if (v50 == v7) {
                        v7 = v57;
                    } else {
                        v58 = *(uint16_u *)v57;
                        *(uint16_u *)v57 = *(uint16_u *)v55;
                        *(uint16_u *)v55 = v58;
                        v7 = v57;
                    }
                }
                if ((uint64_t)v55 <= (uint64_t)a2) goto L_b49;
                v50 = v55;
            }
        }
        v55 = v50;
    L_b49:
        if (v48 == a3 && v55 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v49;
            return;
        }
        if (v55 == a2) {
            if (v49 != v48) {
                v59 = *(uint16_u *)v7;
                *(uint16_u *)v7 = *(uint16_u *)v49;
                *(uint16_u *)v49 = v59;
            }
            v60 = *(uint16_u *)v7;
            *(uint16_u *)v7 = *(uint16_u *)v48;
            *(uint16_u *)v48 = v60;
            v48 = v48 + 2;
            v7 = v7 + 2;
            v49 = v49 + 2;
            v50 = a2;
        } else {
            v50 = v55 - 2;
            if (v48 == a3) {
                v61 = v7 - 2;
                v62 = *(uint16_u *)v61;
                if (v55 == v7) {
                    v63 = v62;
                } else {
                    v64 = *(uint16_u *)v50;
                    *(uint16_u *)v50 = v62;
                    *(uint16_u *)v61 = v64;
                    v63 = v64;
                }
                v49 = v49 - 2;
                *(uint16_u *)v61 = *(uint16_u *)v49;
                *(uint16_u *)v49 = v63;
                v7 = v61;
            } else {
                v65 = *(uint16_u *)v48;
                *(uint16_u *)v48 = *(uint16_u *)v50;
                *(uint16_u *)v50 = v65;
                v48 = v48 + 2;
            }
        }
    }
}

void sub_143a25b30(void)
{
    sub_143a133c0(); return;
}

void sub_143a25b40(uint32_t a1, struct s_143a13680_1 *a2)
{
    sub_143a13680(a1, a2); return;
}

uint64_t sub_143a25b50(void)
{
    return sub_143a25800();
}
