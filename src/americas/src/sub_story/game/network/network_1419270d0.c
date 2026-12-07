#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419270d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_1419270d0(struct s_1419270d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v8, v9, v10, v13, v14;
    struct s_1450caf90_0 *v2;
    int32_t v4, v7;
    struct s_1419270d0_32 *v5;
    uint64_t v6;
    void *v11, *v12, *v15, *v16;

    v1 = a5;
    v2 = (struct s_1450caf90_0 *)a6;
    v3 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    v4 = a1->f0x84_32;
    if (v4 >= 1) {
        v5 = (void *)a1 + 136;
        v6 = (uint32_t)v4;
        do {
            if ((v5->f0x0_32 ^ v3) >= 256) goto continue_14192711a;
            v7 = v5->f0x4_32;
            if (((v7 ^ v1) & 0x7fffffff) != 0) goto continue_14192711a;
            a1 = (struct s_1419270d0_0 *)v5->f0x8_64;
            if (v7 <= -1 && (void *)a1 == v2) {
                return (uint64_t)a1;
            }
            if (v7 < 0) {
                if (a1 != NULL) {
                    a1 = (struct s_1419270d0_0 *)sub_1450cb0e0(a1, (void *)v5 + 8);
                    v8 = v5->f0x4_32;
                } else {
                    v8 = v7;
                }
                v9 = v8 & 0x7fffffff;
                v5->f0x4_32 = v9;
                v10 = v9;
            } else {
                v10 = v7;
            }
            v5->f0x8_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v11 = (void *)v5 + 8;
                v12 = (void *)v5 + 4;
                a1 = (struct s_1419270d0_0 *)sub_1450caf90(v2, v11);
                v13 = *(uint32_u *)v12;
                *(uint32_u *)v12 = v13 | 0x80000000;
                return (uint64_t)a1;
            }
            v13 = v10;
            v12 = (void *)v5 + 4;
            *(uint32_u *)v12 = v13 | 0x80000000;
            return (uint64_t)a1;
        continue_14192711a:
            v5 = (void *)v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if ((uint32_t)v4 == a1->f0x80_32) {
        return (uint64_t)a1;
    }
    v14 = v1 & 0x7fffffff;
    v15 = (void *)a1 + ((uint64_t)(uint32_t)v4 << 4);
    v12 = v15 + 140;
    a1->f0x84_32 = v4 + 1;
    *(uint32_u *)(v15 + 136) = v3 | 0xff;
    *(uint32_u *)v12 = v14;
    v16 = v15 + 144;
    *(ptr_u *)v16 = v2;
    if (v2 == NULL) {
        v13 = v14;
        *(uint32_u *)v12 = v13 | 0x80000000;
        return (uint64_t)a1;
    }
    a1 = (struct s_1419270d0_0 *)sub_1450caf90(v2, v16);
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v13 | 0x80000000;
    return (uint64_t)a1;
}
