#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436dcc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_144f2aa40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/scene/scene_1451ab4c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"

void sub_1436dcc30(struct s_1436dcc30_0 *a1, uint32_t a2, void *a3, struct s_1436dcc30_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v8;
    void *v2;
    uint64_t v3, v4, v6, v9, v10;
    struct s_1436dcc30_33 *v5;
    struct s_1436dcc30_32 *v7;

    v1 = a6;
    v2 = (void *)a5;
    if (a4 == NULL) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v3 = (uint64_t)a2 << 3;
    if (v1 == 0) {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(a3 + v4);
            if ((uint8_t)sub_144f9fed0(v5) == 0) {
                if (v5->f0x70_32 - 2 > 4) goto continue_b20;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 43))(v5)   == 0) goto continue_b20;
            if ((uint8_t)sub_1436dcd80(a4, v2, v5, a1) == 0) goto continue_b20;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 28))(a4, v5, v2)   == 0) {
                sub_1401ae630(v5, 23);
            }
        continue_b20:
            v4 = v4 + 8;
            if (v3 == v4) {
                return;
            }
        }
    } else {
        v6 = 0;
    }
    do {
        v7 = *(ptr_u *)(a3 + v6);
        if ((uint8_t)sub_144f9fed0(v7) == 0) {
            if (v7->f0x70_32 - 2 > 4) goto continue_b12;
        }
        v8 = a1->f0x70_8;
        v9 = VCALL(v7, 43)(v7);
        if ((v8 & 2) != 0) {
            if ((uint8_t)v9 == 0) goto continue_b12;
            v10 = 509;
        } else {
            if ((uint8_t)v9 == 0) goto continue_b12;
            if ((uint8_t)sub_1436dcd80(a4, v2, v7, a1) == 0) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 28))(a4, v7, v2)   != 0) goto continue_b12;
            v10 = 23;
        }
        sub_1401ae630(v7, v10);
    continue_b12:
        v6 = v6 + 8;
    } while (v3 != v6);
    return;
}

int32_t sub_1436dcd80(struct s_1436dcd80_0 *a1, void *a2, struct s_1436dcd80_2 *a3, void *a4)
{
    uint64_t v1, v10, v11, v17, v26, v27;
    struct s_1436dcd80_32 *v2;
    struct s_1436dcd80_37 *v3;
    uint32_t v4, v5, v7, v8, v9, v13, v14, v15, v16, v19, v20, v23, v24;
    struct s_1436dcd80_38 *v6;
    struct s_1436dcd80_33 *v12;
    struct s_1436dcd80_34 *v18;
    void *v21, *v25;
    struct s_1436dcd80_35 *v22;
    uint8_t v28;
    struct s_1436dcd80_39 *v29;
    struct s_1436dcd80_36 *v30;
    uint8_t local_1f8[176];

    if ((void *)a1 == a3) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451ab4c0(a3, (void *)a1 + 48) != 0) {
        return 0;
    }
    v1 = VCALL(a1, 22)(a1);
    if (a2 != NULL && (uint8_t)v1 != 0) {
        if ((uint8_t)sub_1451ab4c0(a3, a2 + 48) != 0) {
            return 0;
        }
    }
    if ((a3->f0xdc_8 & 0x10) == 0) {
        return 0;
    }
    v2 = (struct s_1436dcd80_32 *)a3->f0x1f0_64;
    if (a3->f0x80_32 != 402) {
        sub_1452e1b20(local_1f8);
        sub_145071950(a4, a3, local_1f8, 0);
        if (*(uint8_t *)&local_1f8[175] == 1) {
            if (v2 != NULL) {
                if ((uint8_t)sub_144f2a980(v2) == 0) goto L_b40;
            }
            v3 = *(ptr_u *)&local_1f8[72];
            if (v3 == NULL) goto L_b10;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 != 1) goto L_b10;
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 != 1) goto L_b10;
            VCALL(v3, 2)(v3);
            goto L_b10;
        }
    L_b40:
        v6 = *(ptr_u *)&local_1f8[72];
        if (v6 == NULL) {
            return 0;
        }
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 != 1) {
            return 0;
        }
        VCALL(v6, 1)(v6);
        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
        if (v8 != 1) {
            return 0;
        }
        VCALL(v6, 2)(v6);
        return 0;
    }
L_b10:
    if (v2 != NULL) {
        if ((uint8_t)sub_144f2aa40(v2->f0xc0_64) == 0) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 43))(a3)   == 0) {
        return 0;
    }
    v9 = a3->f0x58_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
        }
    }
    if (v11 == *(uint64_u *)a4) {
        return 0;
    }
    v15 = a1->f0x58_32;
    v16 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v17 = (uint64_t)v15 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return v16;
    }
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v18 == NULL) {
        return v16;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v15 >> 22 || (v20 = v18->f0x30_32, (v19 & v20) != v20)) {
        return v16;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return v16;
    }
    if ((uint32_t)v10 == 0x1ffff) {
        return v16;
    }
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v22 == NULL) {
        return v16;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v10 << 2));
    if (((v23 >> 17) & 0x3ff) != v9 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) {
        return v16;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL) {
        return v16;
    }
    v26 = (uint64_t)v25 + v22->f0x8_32 * (uint32_t)v10;
    v27 = (uint64_t)v21 + (uint32_t)v17 * v18->f0x8_32;
    v28 = *(uint8_t *)(v26 + 48);
    if (v28 == 2) {
        if (*(uint8_t *)(v27 + 48) != 3) {
            return v16;
        }
        v29 = (struct s_1436dcd80_39 *)sub_144dd7540(*(uint32_u *)(v27 + 156));
        if (v29 == NULL || (v29->f0x10_8 & 0x20) == 0) {
            return v16;
        }
        if (v29->f0x898_64 != v26) {
            return v16;
        }
    } else {
        if (v28 != 3) {
            return v16;
        }
        v30 = (struct s_1436dcd80_36 *)sub_144dd7540(*(uint32_u *)(v26 + 156));
        if (v30 == NULL || (v30->f0x10_8 & 0x20) == 0) {
            return v16;
        }
        if (v30->f0x898_64 != v27) {
            return v16;
        }
    }
    return 0;
}
