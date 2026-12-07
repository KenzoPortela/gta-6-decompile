#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143efa190.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"

void sub_143efa190(void)
{
    struct s_143efa190_32 *v1;
    int64_t v2, v11, v18, v27;
    uint64_t v3, v7, v12, v19, v23, v28;
    void *v4, *v6, *v8, *v9, *v13, *v15, *v20, *v22, *v24, *v25, *v29, *v31, *v35, *v39;
    uint32_t v5, v10, v14, v16, v17, v21, v26, v30, v32, v33, v36, v37, v38, v40, v41, v42;
    struct s_143efa190_33 *v34;
    uint8_t local_28[8];

    v1 = (struct s_143efa190_32 *)sub_145054f10();
    sub_140644b10(local_28, 0);
    if ((int32_t)v1->f0x0_32 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)v1 + (v2 << 3) + 8;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            *(uint64_u *)v3 = 0;
            v2 = v2 + 1;
        } while (v2 < (int32_t)v1->f0x0_32);
    }
    v1->f0x0_32 = 0;
    v5 = v1->f0x810_32;
    v6 = (void *)v1->f0x818_64;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint64_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) goto L_b17;
            v8 = v8 + 16;
        }
    }
    if ((uint32_t)v7 != v5) {
        for (;;) {
            v9 = v6 + ((uint64_t)(uint32_t)v7 << 4) + 8;
            if (*(uint64_u *)v9 != 0) {
                sub_143efa4c0(v9);
            }
            for (;;) {
                v10 = (uint32_t)v7 + 1;
                if (v10 >= v5) {
                    if (v10 == v5) goto L_b17;
                    v7 = v10;
                } else {
                    if (*(uint64_u *)(v6 + ((uint64_t)v10 << 4)) != 0) break;
                    v7 = v10;
                }
            }
            v7 = v10;
        }
    }
L_b17:
    if ((int32_t)v1->f0x408_32 >= 1) {
        v11 = 0;
        do {
            v12 = (uint64_t)v1 + (v11 << 3) + 1040;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            *(uint64_u *)v12 = 0;
            v11 = v11 + 1;
        } while (v11 < (int32_t)v1->f0x408_32);
    }
    v1->f0x408_32 = 0;
    v14 = v1->f0x814_32;
    v15 = (void *)v1->f0x818_64;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint64_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint64_u *)v15 = 0;
            v1->f0x814_32 = v17;
            v16 = v17;
        }
        v15 = v15 + 16;
    }
    sub_140644920(local_28);
    sub_140644b10(local_28, 1);
    if ((int32_t)v1->f0x4_32 >= 1) {
        v18 = 0;
        do {
            v19 = (uint64_t)v1 + (v18 << 3) + 520;
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            *(uint64_u *)v19 = 0;
            v18 = v18 + 1;
        } while (v18 < (int32_t)v1->f0x4_32);
    }
    v1->f0x4_32 = 0;
    v21 = v1->f0x820_32;
    v22 = (void *)v1->f0x828_64;
    if (v21 == 0) {
        v23 = 0;
    } else {
        v24 = v22;
        v23 = 0;
        while (*(uint64_u *)v24 == 0) {
            v23 = v23 + 1;
            if (v21 == v23) goto L_b44;
            v24 = v24 + 16;
        }
    }
    if ((uint32_t)v23 != v21) {
        for (;;) {
            v25 = v22 + ((uint64_t)(uint32_t)v23 << 4) + 8;
            if (*(uint64_u *)v25 != 0) {
                sub_143efa4c0(v25);
            }
            for (;;) {
                v26 = (uint32_t)v23 + 1;
                if (v26 >= v21) {
                    if (v26 == v21) goto L_b44;
                    v23 = v26;
                } else {
                    if (*(uint64_u *)(v22 + ((uint64_t)v26 << 4)) != 0) break;
                    v23 = v26;
                }
            }
            v23 = v26;
        }
    }
L_b44:
    if ((int32_t)v1->f0x40c_32 >= 1) {
        v27 = 0;
        do {
            v28 = (uint64_t)v1 + (v27 << 3) + 1552;
            v29 = *(ptr_u *)v28;
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
            *(uint64_u *)v28 = 0;
            v27 = v27 + 1;
        } while (v27 < (int32_t)v1->f0x40c_32);
    }
    v1->f0x40c_32 = 0;
    v30 = v1->f0x824_32;
    v31 = (void *)v1->f0x828_64;
    v32 = v30;
    while (v32 != 0) {
        if (*(uint64_u *)v31 != 0) {
            v33 = v32 - 1;
            *(uint64_u *)v31 = 0;
            v1->f0x824_32 = v33;
            v32 = v33;
        }
        v31 = v31 + 16;
    }
    sub_140644920(local_28);
    v34 = *(ptr_u *)&g_1498fadd8;
    if (v34 == NULL) {
        *(uint64_u *)&g_1498fadd8 = 0;
        return;
    }
    v35 = (void *)v34->f0x828_64;
    v36 = v34->f0x824_32;
    if (v36 != 0) {
        v37 = v36;
        do {
            if (*(uint64_u *)v35 != 0) {
                v38 = v37 - 1;
                *(uint64_u *)v35 = 0;
                v34->f0x824_32 = v38;
                v37 = v38;
            }
            v35 = v35 + 16;
        } while (v37 != 0);
        v35 = (void *)v34->f0x828_64;
    }
    if (v35 != NULL) {
        sub_144d9c130(v35);
    }
    v34->f0x820_32 = 0;
    v34->f0x828_64 = 0;
    v39 = (void *)v34->f0x818_64;
    v40 = v34->f0x814_32;
    if (v40 != 0) {
        v41 = v40;
        do {
            if (*(uint64_u *)v39 != 0) {
                v42 = v41 - 1;
                *(uint64_u *)v39 = 0;
                v34->f0x814_32 = v42;
                v41 = v42;
            }
            v39 = v39 + 16;
        } while (v41 != 0);
        v39 = (void *)v34->f0x818_64;
    }
    if (v39 != NULL) {
        sub_144d9c130(v39);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 48);
    *(uint64_u *)&g_1498fadd8 = 0;
    return;
}

void sub_143efa4c0(void *a1)
{
    struct s_143efa4c0_32 *v1, *v2;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)a1 = 0;
    while (v1 != NULL) {
        v2 = (struct s_143efa4c0_32 *)v1->f0x18_64;
        sub_140004390(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
        v1 = v2;
    }
    return;
}
