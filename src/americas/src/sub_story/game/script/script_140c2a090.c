#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_1412eb7f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_140c2a090(void *a1, struct s_140c2a420_2 *a2, uint64_t a3)
{
    struct s_140c2a090_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v29, v31, v32, v38;
    uint64_t v3, v12, v16, v17, v33, v34, v35, v36, v39;
    void *v4, *v7, *v10, *v28, *v30, *v40, *v41;
    struct s_140c2a090_33 *v9;
    struct s_140c2a090_34 *v18;
    int32_t v26, v27;
    bool v37;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (a1 == NULL) {
        return;
    }
    local_58 = a3;
    sub_140004b40(&g_148fe3280);
    v1 = *(ptr_u *)&g_148fe31a0;
    local_50 = (uint64_t)a2;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_b5;
            v3 = v6;
        }
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = *(ptr_u *)&g_14abb6918;
    while ((uint32_t)v3 != v2) {
        v10 = v7 + v8 * (uint32_t)v3;
        v11 = *(uint32_u *)v10;
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v9->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v13 * v9->f0x8_32 + v9->f0x0_64;
            }
        }
        if (v12 == (uint64_t)a1) {
            v15 = *(uint32_u *)(v10 + 4);
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) {
                v17 = 0;
            } else {
                v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                    v20 = v18->f0x30_32;
                    v17 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) != 0 ? 0 : v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64;
                }
            }
            a2 = (struct s_140c2a420_2 *)local_50;
            if (v17 == (uint64_t)a2) {
                local_44 = *(uint32_u *)local_58;
                if ((uint8_t)sub_140c2a3d0(v10, &local_44) != 0) {
                    *(uint32_u *)&g_148fe31bc = 0;
                }
                sub_144d9dab0(&g_148fe3280); return;
            }
        }
        v21 = v3 + 1;
        v22 = v2 > v21 ? v2 : v21;
        v23 = v22 - 1;
        for (;;) {
            if (v23 == (uint32_t)v3) {
                v3 = v22;
                break;
            }
            v24 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v24;
                break;
            }
            v3 = v24;
        }
    }
L_b5:
    v25 = v1->f0x10_32;
    if (v2 == v25) {
        if ((int32_t)(v2 - 1) < 0) {
            sub_144d9dab0(&g_148fe3280); return;
        }
        v26 = v2;
        do {
            v27 = v26 - 1;
            v28 = (void *)v1->f0x0_64;
            v29 = (uint32_t)v27 & 0x1ffff;
            if (((v28 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v29 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b45;
            v30 = v28 + v29 * v1->f0x8_32;
            if ((uint8_t)sub_1412eb9f0(v30) != 0) goto continue_b45;
            sub_1455060a0(v1, v30);
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v30);
                v1 = *(ptr_u *)&g_148fe31a0;
            }
        continue_b45:
            v26 = v27;
        } while (v26 > 0);
        v1 = *(ptr_u *)&g_148fe31a0;
        v31 = v1->f0xc_32;
        v32 = v1->f0x10_32;
        a2 = (struct s_140c2a420_2 *)local_50;
    } else {
        v31 = v2;
        v32 = v25;
    }
    if (v31 == v32) {
        sub_144d9dab0(&g_148fe3280); return;
    }
    *(uint32_u *)&g_148fe31bc = 0;
    v33 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v33 == 0x1fffe) break;
        v34 = (uint64_t)(uint32_t)v33 << 2;
        v35 = (*(uint32_u *)(v1->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
        v36 = atomic_cas64((uint64_t)&v1->f0x20_64, v33, v35);
        v37 = v33 == v36;
        if (v33 == v36) {
            v38 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v39 = v1->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v1->f0x30_32;
            v40 = (void *)v1->f0x0_64;
            if (v40 == NULL) break;
            v41 = v40 + v1->f0x8_32 * (uint32_t)v33;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v41);
            }
            local_48 = *(uint32_u *)local_58;
            sub_140c2a420(v41, a1, a2, &local_48);
            sub_144d9dab0(&g_148fe3280); return;
        }
        v33 = v37 ? v33 : v36;
    }
    __trap("bp");
}

int8_t sub_140c2a3d0(struct s_140c2a3d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    bool v5;

    v1 = sub_140c2a410();
    v2 = a1->f0xc_32;
    v3 = a1->f0x8_32;
    a1->f0xc_32 = v2 > (uint32_t)v1 ? v2 : (uint32_t)v1;
    v4 = *(uint32_u *)a2;
    v5 = (v3 & v4) != v4;
    if (v5) {
        a1->f0x8_32 = v3 | v4;
    }
    return v5;
}

int32_t sub_140c2a410(void)
{
    return *(uint32_u *)&g_14abbef40 + 1000;
}

struct s_140c2a420_0 *sub_140c2a420(struct s_140c2a420_0 *a1, uint64_t a2, struct s_140c2a420_2 *a3, void *a4)
{
    struct s_140c2a420_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    struct s_140c2a420_33 *v5;

    a1->f0x0_32 = 0x1ffff;
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x4_32 = 0x1ffff;
    if (a3 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v3;
    a1->f0x8_32 = *(uint32_u *)a4;
    a1->f0xc_32 = (uint32_t)sub_140c2a410();
    return a1;
}
