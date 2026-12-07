#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c07ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_144c07ff0(uint32_t a1, struct s_142d408e0_0 *a2)
{
    struct s_142d408e0_1 *v1;
    uint32_t v2, v4, v5, v11, v16, v17, v23, v26, v27, v33;
    struct s_144c07ff0_32 *v3;
    uint64_t v6, v7, v9, v18, v19, v21, v28, v29, v31, v35;
    void *v8, *v10, *v12, *v20, *v22, *v24, *v30, *v32, *v34;
    struct s_1451a42f0_0 *v13;
    struct s_144c07ff0_33 *v14;
    struct s_1451a42f0_0 *v15;
    struct s_144c07ff0_34 *v25;
    uint64_t local_68;
    uint8_t local_60[17];
    uint32_t local_44;

    v1 = (struct s_142d408e0_1 *)sub_141a97a70(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_144f61f00(&local_44);
    v2 = local_44;
    v3 = (struct s_144c07ff0_32 *)sub_144f61f30(v2);
    local_68 = 0xf6260512847d6886;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x847d6886;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0xf6260512847d6886 && v9 != 0) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0 && v9 != 0xf6260512847d6886);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_144c080c9;
                if (v11 == v4) break;
                v13 = *(ptr_u *)(v12 + 8);
                goto L_b18;
            continue_144c080c9:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0xf6260512847d6886);
    if (v13 != NULL) {
        sub_140c27880((void *)v3 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v13;
        }
    }
L_b18:
    v14 = (struct s_144c07ff0_33 *)sub_144f61f30(v2);
    v15 = (struct s_1451a42f0_0 *)v14->f0x268_64;
    if (v15 == NULL) {
        local_68 = 0xfb9ed3d410edb0d9;
        v16 = v14->f0x248_32;
        if (v16 != 0) {
            v17 = v16 - 1;
            v18 = v14->f0x250_64;
            v19 = v17 & 0x10edb0d9;
            v20 = (void *)(v18 + (v19 << 4));
            v21 = *(uint64_u *)v20;
            if (v21 != 0xfb9ed3d410edb0d9 && v21 != 0) {
                v22 = (void *)(v18 + 16);
                do {
                    v19 = (uint32_t)(((v19 << 4) + (uint64_t)v22 - v18) >> 4) & v17;
                    v20 = (void *)(v18 + (v19 << 4));
                    v21 = *(uint64_u *)v20;
                } while (v21 != 0 && v21 != 0xfb9ed3d410edb0d9);
            }
            if (v21 != 0) {
                v23 = ((uint64_t)v20 - v18) >> 4;
                for (;;) {
                    if (v16 == v23) break;
                    v24 = (void *)(v18 + ((uint64_t)v23 << 4));
                    if (*(uint64_u *)v24 == 0) goto continue_144c081dc;
                    if (v23 == v16) break;
                    v15 = *(ptr_u *)(v24 + 8);
                    goto L_b37;
                continue_144c081dc:
                    v23 = v23 + 1;
                }
            }
        }
        v15 = (struct s_1451a42f0_0 *)sub_140c275f0(v14->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v15 != NULL) {
            sub_140c27880((void *)v14 + 584, local_60, &local_68);
            if (*(uint8_t *)&local_60[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v15;
            }
        }
    L_b37:
        v14->f0x268_64 = (uint64_t)v15;
    }
    v25 = (struct s_144c07ff0_34 *)sub_144f61f30(v2);
    local_68 = 0x27f1e8ee64cffe64;
    v26 = v25->f0x248_32;
    if (v26 != 0) {
        v27 = v26 - 1;
        v28 = v25->f0x250_64;
        v29 = v27 & 0x64cffe64;
        v30 = (void *)(v28 + (v29 << 4));
        v31 = *(uint64_u *)v30;
        if (v31 != 0 && v31 != 0x27f1e8ee64cffe64) {
            v32 = (void *)(v28 + 16);
            do {
                v29 = (uint32_t)(((v29 << 4) + (uint64_t)v32 - v28) >> 4) & v27;
                v30 = (void *)(v28 + (v29 << 4));
                v31 = *(uint64_u *)v30;
            } while (v31 != 0x27f1e8ee64cffe64 && v31 != 0);
        }
        if (v31 != 0) {
            v33 = ((uint64_t)v30 - v28) >> 4;
            for (;;) {
                if (v26 == v33) break;
                v34 = (void *)(v28 + ((uint64_t)v33 << 4));
                if (*(uint64_u *)v34 == 0) goto continue_144c082ef;
                if (v33 == v26) break;
                v35 = *(uint64_u *)(v34 + 8);
                goto L_b55;
            continue_144c082ef:
                v33 = v33 + 1;
            }
        }
    }
    v35 = sub_140c275f0(v25->f0x270_64, 0x27f1e8ee64cffe64);
    if (v35 != 0) {
        sub_140c27880((void *)v25 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v35;
        }
    }
L_b55:
    sub_142d408e0(a2, v1, v13, v15, v35);
    return v1 != NULL;
}
