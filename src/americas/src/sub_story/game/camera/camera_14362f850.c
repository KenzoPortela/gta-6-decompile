#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f9f0.h"
#include "americas/src/sub_story/game/camera/camera_14362f5f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_14362f850(struct s_14362f850_0 *a1, struct s_14362f850_1 *a2)
{
    struct s_140b1ee10_0 *rax;
    uint16_t v1, v4;
    uint64_t v2, v6, v9;
    void *v3, *v7, *v8, *v11;
    uint8_t v5;
    uint32_t v10;

    v1 = a2->f0x100_16;
    if (v1 == 0) {
        return 1 & 1;
    }
    v2 = 0;
    v3 = (void *)a2->f0xf8_64;
    v4 = v1;
    v5 = 0;
    do {
        v6 = v2 * 40;
        v7 = v3 + v6;
        if (*(uint16_u *)(v7 + 32) == 0) goto continue_b11;
        v8 = v7 + 24;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(*(uint64_u *)v8 + (v9 << 3));
            if (v10 == 0) goto continue_b9;
            rax = (struct s_140b1ee10_0 *)sub_1450ab0d0(a1->f0x9c_32);
            if (rax != NULL) {
                rax = (struct s_140b1ee10_0 *)sub_140b1ee10(rax, v10, 0);
                if ((int64_t)rax > 0) {
                    return 1 & 1;
                }
                v3 = (void *)a2->f0xf8_64;
            }
            v5 = 1;
        continue_b9:
            v11 = v3 + v6;
            v9 = v9 + 1;
            v8 = v11 + 24;
        } while (v9 < *(uint16_u *)(v11 + 32));
        v4 = a2->f0x100_16;
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < v4);
    return (v5 ^ 1) & 1;
}

int8_t sub_14362f910(struct s_14362f910_0 *a1, uint32_t a2)
{
    struct s_14362f850_1 *v1;

    v1 = (struct s_14362f850_1 *)sub_14362f5f0(a1->f0x9c_32, a2);
    if (v1 == NULL) {
        return 1;
    }
    return sub_14362f850(a1, v1);
}
