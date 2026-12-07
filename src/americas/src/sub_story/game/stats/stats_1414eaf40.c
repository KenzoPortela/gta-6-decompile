#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414eaf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140341590.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/audio/audio_141f72800.h"
#include "americas/src/sub_story/game/camera/camera_14243dcd0.h"

int8_t sub_1414eaf40(void)
{
    sub_1414eaf60(*(uint64_u *)&g_14aab7e28 + 112);
    return 1;
}

void sub_1414eaf60(struct s_1414eaf60_0 *a1)
{
    uint32_t v1, v2, v4, v5, v9, v15, v27, v29, v31;
    bool v3, v28, v33, v37;
    uint64_t v6, v12, v13, v14, v17, v19, v23, v25, v26;
    void *v7, *v8, *v10, *v11, *v16, *v18;
    v256_t v20, v21, v22;
    struct s_1404fe9a0_0 *v24;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147596400;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147596400, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147596464;
            if (v4 == 0) {
                v5 = 0;
                *(uint32_u *)&g_147596464 = v5;
                sub_140465670(&g_147596400); return;
            }
            v6 = (uint64_t)v4 * 112;
            v7 = NULL;
            do {
                v8 = (void *)g_1475964c0 + (uint64_t)v7;
                v9 = *(uint32_u *)v8;
                if ((int32_t)v9 < 1 || v9 >= *(uint32_u *)&g_14abbef40) goto continue_b29;
                v10 = (void *)g_147596470 + (uint64_t)v7;
                v11 = (void *)g_1475964a8 + (uint64_t)v7;
                if (*(uint32_u *)v11 != 0x9480336d) {
                    if (a1->f0x114_32 != 0 && *(uint32_u *)&g_149f13f40 >= a1->f0xaf68_32) {
                        v12 = sub_14243dcd0(a1, v10);
                        a1->f0x7580_8 = 255;
                        if ((uint8_t)v12 != 0) goto L_b28;
                    }
                    sub_140e07f40(a1, v10);
                    v13 = sub_140f35580(*(uint32_u *)v11);
                } else {
                    ((void (*)(FD_ANYARGS))sub_141f72800)(a1, v10,   &v14);
                    v13 = (v14 & 0xffffffffffffff00) | 255;
                }
                a1->f0x7580_8 = v13;
            L_b28:
                *(uint32_u *)v8 = 0xffffffff;
            continue_b29:
                v7 = v7 + 112;
            } while (v6 != (uint64_t)v7);
            v15 = *(uint32_u *)&g_147596464;
            if (v15 == 0) {
                v5 = 0;
                *(uint32_u *)&g_147596464 = v5;
                sub_140465670(&g_147596400); return;
            }
            v16 = (void *)g_147596470;
            v5 = 0;
            v17 = 0;
            do {
                v18 = v16 + 80;
                if (*(uint32_u *)v18 == -1) goto continue_b36;
                v19 = v5;
                if (v17 != v19) {
                    v20 = *(v256_u *)v16;
                    v21 = *(v256_u *)(v16 + 32);
                    v22 = *(v256_u *)(v16 + 64);
                    v23 = v19 * 112;
                    *(v256_u *)(g_1475964c0 + v23) = *(v256_u *)v18;
                    *(v256_u *)(g_1475964b0 + v23) = v22;
                    *(v256_u *)(g_147596490 + v23) = v21;
                    *(v256_u *)(g_147596470 + v23) = v20;
                }
                v5 = v5 + 1;
            continue_b36:
                v17 = v17 + 1;
                v16 = v16 + 112;
            } while (v15 != v17);
            if (v15 >= v5) {
                *(uint32_u *)&g_147596464 = v5;
                sub_140465670(&g_147596400); return;
            }
            v24 = (void *)g_147596470 + (uint64_t)v15 * 112;
            v25 = (uint64_t)v5 * 112 + (uint64_t)v15 * 0xffffffffffffff90;
            do {
                sub_1404fe9a0(v24);
                v24 = (void *)v24 + 112;
                v25 = v25 - 112;
            } while (v25 != 0);
            *(uint32_u *)&g_147596464 = v5;
            sub_140465670(&g_147596400); return;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&g_147596400, v1, v1 + 0x10000);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)*(uint64_u *)&g_147596410 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = *(uint64_u *)&g_147596410;
            v31 = v29;
            for (;;) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = *(uint64_u *)&g_147596410;
                } else {
                    v32 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v33 = v30 == v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b17;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = *(uint64_u *)&g_147596410;
        do {
            local_38 = v35;
            for (; v35 <= 4294967295; v35 = local_38) {
                if ((uint8_t)sub_140006180(&g_147596410, 1, &local_38) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_38 != (uint64_t)v35);
    L_b17:
        v1 = v26;
    }
}
