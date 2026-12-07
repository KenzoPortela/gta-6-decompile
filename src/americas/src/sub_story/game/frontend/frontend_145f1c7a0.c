#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void *sub_145f1c7a0(struct s_145f1c7a0_0 *a1, struct s_145f1c7a0_1 *a2)
{
    struct s_145f1c7a0_32 *v1;
    int64_t v2;
    uint32_t v3, v4, v11;
    void *v5, *v6, *v8;
    struct s_145f1c7a0_33 *v7;
    struct s_145f1c7a0_34 *v9;
    bool v10;

    if (a2 != NULL) {
        a2->f0x18_32 = a2->f0x18_32 + 1;
    }
    v1 = (struct s_145f1c7a0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = v1->f0x8_64;
        v4 = a2->f0x1c_32 & v3;
        v5 = (void *)v1 + (uint64_t)v4 * 24;
        v6 = v5 + 16;
        if (*(uint64_u *)v6 == -2) {
            v2 = 0xffffffffffffffff;
            goto L_b13;
        }
        v7 = *(ptr_u *)(v5 + 24);
        if ((v7->f0x1c_32 & v3) != v4) {
            v2 = 0xffffffffffffffff;
            goto L_b13;
        }
        if ((void *)v7 == a2) {
            v2 = v4;
            goto L_b13;
        }
        v8 = (void *)v1 + 16;
        do {
            v2 = *(uint64_u *)v6;
            if (v2 == -1) break;
            v6 = v8 + v2 * 24;
            v9 = *(ptr_u *)(v6 + 8);
        } while ((void *)v9 != a2 || (v9->f0x1c_32 & v3) != v4);
    }
    if (a2 == NULL) {
        v10 = v2 < 0;
        return (void *)(v10 ? 0 : (v10 ? 0 : (uint64_t)v1 + v2 * 24 + 24) + 8);
    }
L_b13:
    v11 = a2->f0x18_32;
    a2->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(a2, a2);
    }
    v10 = v2 < 0;
    return (void *)(v10 ? 0 : (v10 ? 0 : (uint64_t)v1 + v2 * 24 + 24) + 8);
}
