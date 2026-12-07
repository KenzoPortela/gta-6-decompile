#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196ca50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_14196ca50(struct s_14196ca50_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v23;
    struct s_14196ca50_36 *v2;
    uint32_t v3, v7, v11, v12, v13, v14, v21, v22, v25, v28, v29, v30, v31;
    void *v4, *v6;
    struct s_14196ca50_37 *v8;
    struct s_14196ca50_34 *v9, *v15, *v18;
    bool v16;
    struct s_14196ca50_38 *v17, *v19;
    struct s_14196ca50_39 *v20;
    struct s_14196ca50_32 *v24, *v27;
    struct s_14196ca50_33 *v26;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[20];

    v1 = a2;
    if (v1 == a3) {
        sub_1417f52e0(local_60, 1124, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_60);
        v2 = *(ptr_u *)&local_60[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = (void *)a1->f0x78_64;
        v5 = v1 << 5;
        v6 = v4 + v5;
        v7 = *(uint32_u *)v6 & 0x1f;
        if (v7 != 12) {
            if (v7 != 0 && (v7 != 10 || (v8 = *(uint64_u *)(v6 + 16), v8->f0x8_64 + 128 != (uint64_t)v8))) goto L_14196ca97;
        } else if (*(uint64_u *)(v6 + 16) != 0) goto L_14196ca97;
        v9 = (struct s_14196ca50_34 *)a1->f0x58_64;
        a1->f0x58_64 = (uint64_t)&v9->f0x20_32;
        v9->f0x20_32 = 1;
        v9->f0x28_64 = 0;
        v9->f0x30_8 = 0;
    }
    return;
L_14196ca97:
    v10 = a3 << 5;
    local_64 = 0;
    sub_140d5fa90(v4 + v10, local_60, &local_64);
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    v11 = *(uint32_u *)v6;
    v12 = local_64;
    v13 = v11 & 0x1f;
    if (v13 != 12) {
        if (v13 == 11) {
            sub_144d1a830(&local_68, v12);
            v14 = local_68;
            *(uint32_u *)local_60 = 3;
            *(uint64_u *)&local_60[8] = 0;
            *(uint32_u *)&local_60[16] = v14;
            sub_145490090(v10 + a1->f0x78_64, local_60);
            v15 = (struct s_14196ca50_34 *)a1->f0x58_64;
            a1->f0x58_64 = (uint64_t)&v15->f0x20_32;
            v15->f0x20_32 = 1;
            v15->f0x28_64 = 0;
            v16 = v14 == 0;
            v15->f0x30_8 = !v16;
            return;
        }
        v17 = (struct s_14196ca50_38 *)sub_1453f0c50(a1, v11, *(uint64_u *)(v6 + 16));
        if (v17->f0x90_32 == 6 && ((v12 < 2) & ((v17->f0x88_8 & 0x20) == 0)) == 1) {
            *(uint32_u *)local_60 = 3;
            *(uint64_u *)&local_60[8] = 0;
            *(uint32_u *)&local_60[16] = v12 + 1;
            sub_145490090(v10 + a1->f0x78_64, local_60);
            v18 = (struct s_14196ca50_34 *)a1->f0x58_64;
            a1->f0x58_64 = (uint64_t)&v18->f0x20_32;
            v18->f0x20_32 = 1;
            v18->f0x28_64 = 0;
            v18->f0x30_8 = 1;
            return;
        }
        for (;;) {
            v19 = v17;
            do {
                v20 = (struct s_14196ca50_39 *)sub_141127c60(sub_140d64af0(v19));
                VCALL(v20, 21)(v20, local_60, 0);
                v21 = *(uint32_u *)local_60;
                v19 = (struct s_14196ca50_38 *)v19->f0xa8_64;
            } while (v19 != NULL && v21 == 0);
            if (v19 != NULL || v21 != 0 || (v17->f0x90_32 & 0xfffffffe) != 2) break;
            v17 = *(ptr_u *)(a1->f0x228_64 + 208);
        }
        v16 = v21 == 0;
        if (v16) {
            sub_140d08860();
            sub_145490090(v5 + a1->f0x78_64, &g_149e31288);
        } else {
            sub_1405960e0(local_60, v20);
            sub_145490090(v5 + a1->f0x78_64, local_60);
            v22 = *(uint32_u *)local_60;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(local_60);
                } else {
                    sub_145282af0(local_60);
                }
            }
        }
        *(uint32_u *)local_60 = 3;
        *(uint64_u *)&local_60[8] = 0;
        *(uint32_u *)&local_60[16] = v21;
        sub_145490090(v10 + a1->f0x78_64, local_60);
        v15 = (struct s_14196ca50_34 *)a1->f0x58_64;
        v23 = 0;
    } else {
        v24 = *(ptr_u *)(v6 + 16);
        VCALL(v24, 21)(v24, &local_68, v12);
        v25 = local_68;
        v26 = (struct s_14196ca50_33 *)v24->f0x28_64;
        if (((v25 != 0) | (v26 == NULL)) == 0) {
            for (;;) {
                v27 = (struct s_14196ca50_32 *)sub_141127c60(sub_140d64af0(v26));
                VCALL(v27, 21)(v27, local_60, 0);
                v28 = *(uint32_u *)local_60;
                local_68 = v28;
                v26 = (struct s_14196ca50_33 *)v26->f0xa8_64;
                if (((v28 != 0) | (v26 == NULL)) == 1) {
                    v29 = v28;
                    break;
                }
            }
        } else {
            v29 = v25;
            v27 = v24;
        }
        if (v29 == 0) {
            sub_140d08860();
            sub_145490090(v5 + a1->f0x78_64, &g_149e31288);
        } else if (v27 != v24) {
            sub_1405960e0(local_60, v27);
            sub_145490090(v5 + a1->f0x78_64, local_60);
            v30 = *(uint32_u *)local_60;
            if ((v30 & 0x1e) >= 10) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(local_60);
                } else {
                    sub_145282af0(local_60);
                }
            }
        }
        v31 = local_68;
        *(uint32_u *)local_60 = 3;
        *(uint64_u *)&local_60[8] = 0;
        *(uint32_u *)&local_60[16] = v31;
        sub_145490090(v10 + a1->f0x78_64, local_60);
        v15 = (struct s_14196ca50_34 *)a1->f0x58_64;
        v23 = 0;
        v16 = local_68 == 0;
    }
    a1->f0x58_64 = (uint64_t)&v15->f0x20_32;
    v15->f0x20_32 = 1;
    v15->f0x28_64 = v23;
    v15->f0x30_8 = !v16;
    return;
}
