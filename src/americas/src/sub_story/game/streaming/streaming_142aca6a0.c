#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca6a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aca6a0(struct s_142aca6a0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v13, *v15, *v17;
    uint32_t v2;
    uint64_t v3, v5, v8, v10, v12, v14, v16, v18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808 + (uint64_t)v1;
        v4 = v1 + 112;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b17;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(v6 - 36) = 0;
                v11 = v6 - 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v6 - 40) = 0;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v6 - 52) = 0;
                v13 = v6 - 48;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v6 - 56) = 0;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(v6 - 68) = 0;
                v15 = v6 - 64;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v6 - 72) = 0;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)(v6 - 84) = 0;
                v17 = v6 - 80;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v6 - 88) = 0;
                *(uint64_u *)v17 = 0;
            continue_b17:
                v5 = v5 + 1;
                v6 = v6 + 112;
            } while (v5 != 16);
            v1 = v1 + 1808;
            v4 = v4 + 1808;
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
