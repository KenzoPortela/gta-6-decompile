#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

uint64_t sub_142bf7270(void *a1)
{
    uint64_t v1, v2, v9, v13, v15;
    void *v3, *v8, *v10, *v11, *v12;
    uint32_t v4, v6, v7;
    struct s_142bf7270_32 *v5;
    bool v14;

    v1 = (uint64_t)*(uint32_u *)a1 * 288;
    v2 = *(uint64_u *)&g_1498f6af0 + v1;
    v3 = (void *)(v2 + 284);
    *(uint8_t *)v3 = 0;
    v4 = *(uint32_u *)(v2 + 104);
    if (v4 == 0x1ffff) {
        return v1;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return v1;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return v1;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v1;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (void *)(v2 + 112);
    v1 = sub_140b961d0(*(uint32_u *)v10);
    if (v1 != 0 && *(int32_u *)(v2 + 116) >= 0) {
        v11 = v8 + v9;
        v12 = (void *)(v2 + 280);
        v13 = sub_142bf36d0(v10, v11, *(uint32_u *)(v2 + 276), v12, v2 + 285, 1);
        if ((uint8_t)v13 != 0) {
            v1 = (v13 & 0xffffffffffffff00) | 1;
        } else {
            v14 = (*(uint32_u *)v12 & 0xfffffffd) == 1;
            v15 = sub_145440dc0(*(uint32_u *)(v11 + 156));
            v1 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & v14);
        }
        *(uint8_t *)v3 = v1;
    }
    return v1;
}
