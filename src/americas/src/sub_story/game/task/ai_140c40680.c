#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/peds/peds_140ba3220.h"
#include "americas/src/sub_story/game/system/system_141fee830.h"
#include "americas/src/sub_story/game/system/system_141fee840.h"
#include "americas/src/sub_story/game/control/control_143e808f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145282750.h"
#include "americas/src/sub_story/game/control/control_145282880.h"

int8_t sub_140c40680(void)
{
    sub_140c40690();
    return 1;
}

void sub_140c40690(void)
{
    uint64_t v1, v5, v7, v8, v9, v13, v15, v16, v17, v21, v23, v24, v25, v29, v31, v32, v33, v37, v39,
        v40, v41, v45, v47, v48, v49, v53, v55, v56, v57, v61, v63, v64;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50, *v54, *v58, *v62;
    uint32_t v3, v4, v11, v12, v19, v20, v27, v28, v35, v36, v43, v44, v51, v52, v59, v60;

    sub_140c40ac0();
    if (*(uint32_u *)&g_1498f1504 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)&g_1498f1508;
            v3 = *(uint32_u *)&g_1498f6094;
            if (v3 == *(uint32_u *)&g_1498f6090) {
                v4 = v3 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
                v5 = *(uint32_u *)&g_1498f6094;
            } else {
                v5 = v3;
            }
            v6 = *(ptr_u *)&g_1498f6098;
            v7 = (uint32_t)v5;
            *(uint32_u *)&g_1498f6094 = v5 + 1;
            if (v6 != NULL) {
                *(uint32_u *)(v6 + (v7 << 3)) = 0x1ffff;
            }
            v8 = v1 + 1;
            *(uint64_u *)(v6 + (v7 << 3)) = *(uint64_u *)(v2 + (v1 << 3));
            v1 = v8;
        } while (v1 < *(uint32_u *)&g_1498f1504);
    }
    if (*(uint32_u *)&g_1498f1e74 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)&g_1498f1e78;
            v11 = *(uint32_u *)&g_1498f6094;
            if (v11 == *(uint32_u *)&g_1498f6090) {
                v12 = v11 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v11 > 1 ? v12 : 1) + v11, (uint8_t)v12);
                v13 = *(uint32_u *)&g_1498f6094;
            } else {
                v13 = v11;
            }
            v14 = *(ptr_u *)&g_1498f6098;
            v15 = (uint32_t)v13;
            *(uint32_u *)&g_1498f6094 = v13 + 1;
            if (v14 != NULL) {
                *(uint32_u *)(v14 + (v15 << 3)) = 0x1ffff;
            }
            v16 = v9 + 1;
            *(uint64_u *)(v14 + (v15 << 3)) = *(uint64_u *)(v10 + (v9 << 3));
            v9 = v16;
        } while (v9 < *(uint32_u *)&g_1498f1e74);
    }
    if (*(uint32_u *)&g_1498f27e4 != 0) {
        v17 = 0;
        do {
            v18 = *(ptr_u *)&g_1498f27e8;
            v19 = *(uint32_u *)&g_1498f6094;
            if (v19 == *(uint32_u *)&g_1498f6090) {
                v20 = v19 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v19 > 1 ? v20 : 1) + v19, (uint8_t)v20);
                v21 = *(uint32_u *)&g_1498f6094;
            } else {
                v21 = v19;
            }
            v22 = *(ptr_u *)&g_1498f6098;
            v23 = (uint32_t)v21;
            *(uint32_u *)&g_1498f6094 = v21 + 1;
            if (v22 != NULL) {
                *(uint32_u *)(v22 + (v23 << 3)) = 0x1ffff;
            }
            v24 = v17 + 1;
            *(uint64_u *)(v22 + (v23 << 3)) = *(uint64_u *)(v18 + (v17 << 3));
            v17 = v24;
        } while (v17 < *(uint32_u *)&g_1498f27e4);
    }
    if (*(uint32_u *)&g_1498f3154 != 0) {
        v25 = 0;
        do {
            v26 = *(ptr_u *)&g_1498f3158;
            v27 = *(uint32_u *)&g_1498f6094;
            if (v27 == *(uint32_u *)&g_1498f6090) {
                v28 = v27 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v27 > 1 ? v28 : 1) + v27, (uint8_t)v28);
                v29 = *(uint32_u *)&g_1498f6094;
            } else {
                v29 = v27;
            }
            v30 = *(ptr_u *)&g_1498f6098;
            v31 = (uint32_t)v29;
            *(uint32_u *)&g_1498f6094 = v29 + 1;
            if (v30 != NULL) {
                *(uint32_u *)(v30 + (v31 << 3)) = 0x1ffff;
            }
            v32 = v25 + 1;
            *(uint64_u *)(v30 + (v31 << 3)) = *(uint64_u *)(v26 + (v25 << 3));
            v25 = v32;
        } while (v25 < *(uint32_u *)&g_1498f3154);
    }
    if (*(uint32_u *)&g_1498f3ac4 != 0) {
        v33 = 0;
        do {
            v34 = *(ptr_u *)&g_1498f3ac8;
            v35 = *(uint32_u *)&g_1498f6094;
            if (v35 == *(uint32_u *)&g_1498f6090) {
                v36 = v35 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v35 > 1 ? v36 : 1) + v35, (uint8_t)v36);
                v37 = *(uint32_u *)&g_1498f6094;
            } else {
                v37 = v35;
            }
            v38 = *(ptr_u *)&g_1498f6098;
            v39 = (uint32_t)v37;
            *(uint32_u *)&g_1498f6094 = v37 + 1;
            if (v38 != NULL) {
                *(uint32_u *)(v38 + (v39 << 3)) = 0x1ffff;
            }
            v40 = v33 + 1;
            *(uint64_u *)(v38 + (v39 << 3)) = *(uint64_u *)(v34 + (v33 << 3));
            v33 = v40;
        } while (v33 < *(uint32_u *)&g_1498f3ac4);
    }
    if (*(uint32_u *)&g_1498f4434 != 0) {
        v41 = 0;
        do {
            v42 = *(ptr_u *)&g_1498f4438;
            v43 = *(uint32_u *)&g_1498f6094;
            if (v43 == *(uint32_u *)&g_1498f6090) {
                v44 = v43 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v43 > 1 ? v44 : 1) + v43, (uint8_t)v44);
                v45 = *(uint32_u *)&g_1498f6094;
            } else {
                v45 = v43;
            }
            v46 = *(ptr_u *)&g_1498f6098;
            v47 = (uint32_t)v45;
            *(uint32_u *)&g_1498f6094 = v45 + 1;
            if (v46 != NULL) {
                *(uint32_u *)(v46 + (v47 << 3)) = 0x1ffff;
            }
            v48 = v41 + 1;
            *(uint64_u *)(v46 + (v47 << 3)) = *(uint64_u *)(v42 + (v41 << 3));
            v41 = v48;
        } while (v41 < *(uint32_u *)&g_1498f4434);
    }
    if (*(uint32_u *)&g_1498f4da4 != 0) {
        v49 = 0;
        do {
            v50 = *(ptr_u *)&g_1498f4da8;
            v51 = *(uint32_u *)&g_1498f6094;
            if (v51 == *(uint32_u *)&g_1498f6090) {
                v52 = v51 >> 1;
                ((void (*)(FD_ANYARGS))sub_143e808f0)((v51 > 1 ? v52 : 1) + v51, (uint8_t)v52);
                v53 = *(uint32_u *)&g_1498f6094;
            } else {
                v53 = v51;
            }
            v54 = *(ptr_u *)&g_1498f6098;
            v55 = (uint32_t)v53;
            *(uint32_u *)&g_1498f6094 = v53 + 1;
            if (v54 != NULL) {
                *(uint32_u *)(v54 + (v55 << 3)) = 0x1ffff;
            }
            v56 = v49 + 1;
            *(uint64_u *)(v54 + (v55 << 3)) = *(uint64_u *)(v50 + (v49 << 3));
            v49 = v56;
        } while (v49 < *(uint32_u *)&g_1498f4da4);
    }
    if (*(uint32_u *)&g_1498f5714 == 0) {
        sub_140c40a80(0xffffffff); return;
    }
    v57 = 0;
    do {
        v58 = *(ptr_u *)&g_1498f5718;
        v59 = *(uint32_u *)&g_1498f6094;
        if (v59 == *(uint32_u *)&g_1498f6090) {
            v60 = v59 >> 1;
            ((void (*)(FD_ANYARGS))sub_143e808f0)((v59 > 1 ? v60 : 1) + v59, (uint8_t)v60);
            v61 = *(uint32_u *)&g_1498f6094;
        } else {
            v61 = v59;
        }
        v62 = *(ptr_u *)&g_1498f6098;
        v63 = (uint32_t)v61;
        *(uint32_u *)&g_1498f6094 = v61 + 1;
        if (v62 != NULL) {
            *(uint32_u *)(v62 + (v63 << 3)) = 0x1ffff;
        }
        v64 = v57 + 1;
        *(uint64_u *)(v62 + (v63 << 3)) = *(uint64_u *)(v58 + (v57 << 3));
        v57 = v64;
    } while (v57 < *(uint32_u *)&g_1498f5714);
    sub_140c40a80(0xffffffff); return;
}

void sub_140c40a80(int32_t a1)
{
    if (*(uint8_t *)&g_147f02690 == 1) {
        sub_141fee830();
        sub_141fee840();
        if (a1 >= 0) {
            sub_145282750(sub_145282880);
        }
        *(uint8_t *)&g_147f02690 = 0;
    }
    return;
}

void sub_140c40ac0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498f6094 = 0;
    v1 = *(uint64_u *)&g_1498f6098;
    if (v1 != (uint64_t)&g_1498f60a0 && v1 != 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_1498f6098 = (void *)&g_1498f60a0;
    *(uint32_u *)&g_1498f6090 = 300;
    return;
}
