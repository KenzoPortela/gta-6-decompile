#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6310.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ae6310(uint64_t a1, struct s_142ae6310_1 *a2)
{
    uint64_t v1;

    sub_142ae6340(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

void sub_142ae6340(struct s_142ae6340_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v10;
    uint32_t v2;
    uint64_t v3, v5, v9, v11;
    uint16_t v8;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = *(uint16_u *)(v7 + 18);
                if (v8 == 0) goto continue_b9;
                v9 = (uint64_t)v8 * 112;
                v10 = *(ptr_u *)(v7 + 8);
                v11 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v10 + v11 + 96));
                    v11 = v11 + 112;
                } while (v9 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            continue_b9:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
