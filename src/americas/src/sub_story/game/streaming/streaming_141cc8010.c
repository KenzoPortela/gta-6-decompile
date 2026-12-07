#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_141cc8010(struct s_141cc8010_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23;
    void *v3, *v5, *v19, *v21;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    a1->f0x58_32 = 0x3fffff;
    v1 = a1->f0x84_8 & 0xf8;
    a1->f0x84_8 = v1;
    if (a2 == 0x15c50f0697e94e34) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((a2 % *(uint32_u *)&g_14a92e938) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14a92e920;
    v4 = v2;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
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
    v9 = *(uint32_u *)&g_14a92e8ac;
    v10 = a3 & 0xfffffff;
    a1->f0x84_8 = v1 | 1;
    v11 = ((v9 & 0x3f) << 22) | v8;
    a1->f0x58_32 = v11;
    if (v10 != 0xfffffff) {
        v12 = *(uint32_u *)&g_14ab42e90;
        v13 = v10 - v12;
        if (v10 >= v12 && v13 < *(uint32_u *)&g_14ab42e98) {
            sub_144da2470(v12, *(uint32_u *)&g_14ab42e94, &local_34, a3);
            v14 = local_34;
            v15 = v14 & 0x3fffff;
            if (v15 != 0x3fffff) {
                sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_38, v11);
                if ((uint8_t)sub_144e51f40(local_38) == 0) {
                    sub_1423d5f20(v11, v14);
                } else {
                    sub_14062b8c0(&local_3c, v11);
                    v16 = local_3c & 0x3fffff;
                    if (((v15 != v16) | (v16 == 0x3fffff)) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v17 = *(uint32_u *)(*(uint64_u *)&g_148420a10 + ((a2 % *(uint32_u *)&g_148420a18) << 2));
    if (v17 == -1) {
        v18 = 0x3fffff;
        a1->f0x78_32 = v18;
        return;
    }
    v19 = *(ptr_u *)&g_148420a00;
    v20 = v17;
    for (;;) {
        v21 = v19 + ((uint64_t)v20 << 4);
        if (*(uint64_u *)v21 == a2) break;
        v22 = *(uint32_u *)(v21 + 12);
        if (v22 == -1) {
            v18 = 0x3fffff;
            a1->f0x78_32 = v18;
            return;
        }
        v20 = v22;
    }
    v23 = *(uint32_u *)(v21 + 8);
    if (v23 == -1) {
        v18 = 0x3fffff;
    } else {
        v18 = ((*(uint32_u *)&g_14842098c & 0x3f) << 22) | (v23 & 0x3fffff);
    }
    a1->f0x78_32 = v18;
    return;
}
