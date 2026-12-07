#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408762e0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

void sub_1408762e0(struct s_1408762e0_0 *a1)
{
    uint64_t v1, v14, v15, v18, v19, v24, v26, v28, v29, v32, v36;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v16, v17, v30, v31, v37;
    void *v3, *v5, *v13, *v27;
    struct s_1408762e0_32 *v10, *v23, *v38;
    uint16_t v12, v25;
    bool v20, v33;
    int32_t v21, v22, v34, v35;
    uint32_t local_1c;

    if ((a1->f0x6e_8 & 0x10) != 0) {
        sub_144f16940((void *)a1 + 24, &local_1c);
        if ((~local_1c & 0xfffffff) != 0) {
            if (a1->f0x40_64 == 0) {
                v1 = a1->f0x10_64;
                v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
                if (v2 == -1) {
                    return;
                }
                v3 = *(ptr_u *)&g_14ab42f08;
                v4 = v2;
                for (;;) {
                    v5 = v3 + ((uint64_t)v4 << 4);
                    if (*(uint64_u *)v5 == v1) break;
                    v6 = *(uint32_u *)(v5 + 12);
                    if (v6 == -1) {
                        return;
                    }
                    v4 = v6;
                }
                v7 = *(uint32_u *)(v5 + 8);
                if (v7 == -1) {
                    return;
                }
                v8 = v7 & 0x3fffff;
                if (v8 == 0x3fffff) {
                    return;
                }
                v9 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8;
                if ((uint8_t)sub_141bba6e0(v9) == 0) {
                    return;
                }
                v10 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v9);
                if (v10 == NULL) {
                    return;
                }
                v11 = a1->f0x8_32;
                do {
                    v12 = v10->f0x28_16;
                    if (v12 == 0) goto continue_14087643c;
                    v13 = (void *)v10->f0x20_64;
                    v14 = (uint32_t)v12 - 1;
                    v15 = 0;
                    do {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
                        if (v17 != v11) goto continue_140876424;
                        v18 = v16;
                        v19 = *(uint64_u *)(v10->f0x30_64 + (v18 << 3));
                        a1->f0x40_64 = v19;
                        a1->f0x6d_8 = (a1->f0x6d_8 & 0xf8) | 2;
                        return;
                    continue_140876424:
                        v20 = v17 < v11;
                        v21 = v20 ? (uint32_t)v14 : v16 - 1;
                        v22 = v20 ? v16 + 1 : (uint32_t)v15;
                        v14 = (uint32_t)v21;
                        v15 = (uint32_t)v22;
                    } while (v22 <= v21);
                continue_14087643c:
                    v10 = (struct s_1408762e0_32 *)v10->f0x10_64;
                } while (v10 != NULL);
                v23 = *(ptr_u *)&g_14ab83b08;
                if (v23 == NULL) {
                    v24 = 0;
                    a1->f0x40_64 = v24;
                    a1->f0x6d_8 = (a1->f0x6d_8 & 0xf8) | 2;
                    return;
                }
                v25 = v23->f0x28_16;
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = (void *)v23->f0x20_64;
                    v28 = (uint32_t)v25 - 1;
                    v29 = 0;
                    for (;;) {
                        v30 = (uint32_t)(v28 + v29) >> 1;
                        v31 = *(uint32_u *)(v27 + ((uint64_t)v30 << 2));
                        if (v31 == v11) {
                            v32 = v30;
                            break;
                        }
                        v33 = v31 < v11;
                        v34 = v33 ? (uint32_t)v28 : v30 - 1;
                        v35 = v33 ? v30 + 1 : (uint32_t)v29;
                        if (v35 > v34) {
                            v36 = 0;
                            a1->f0x40_64 = v36;
                            a1->f0x6d_8 = (a1->f0x6d_8 & 0xf8) | 2;
                            return;
                        }
                        v28 = (uint32_t)v34;
                        v29 = (uint32_t)v35;
                    }
                    v26 = *(uint64_u *)(v23->f0x30_64 + (v32 << 3));
                }
                a1->f0x40_64 = v26;
                a1->f0x6d_8 = (a1->f0x6d_8 & 0xf8) | 2;
                return;
            }
        }
    }
    if ((a1->f0x6e_8 & 0x20) == 0) {
        return;
    }
    v37 = a1->f0x1c_32;
    if ((v37 & 0x1fffffff) == 0) {
        return;
    }
    if ((uint8_t)sub_144e3ee00(v37) == 0) {
        return;
    }
    v38 = (struct s_1408762e0_32 *)sub_1402e7220(a1->f0x1c_32, a1->f0x20_64);
    a1->f0x40_64 = (uint64_t)v38;
    if (v38 == NULL) {
        return;
    }
    a1->f0x6d_8 = (a1->f0x6d_8 & 0xf8) | 2;
    return;
}
