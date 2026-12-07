#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336f20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143336f20(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    void *v3;
    uint16_t v5;

    v1 = (uint64_t)a2 << 6;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 58) != 0) {
            v4 = *(uint64_u *)(v3 + 48);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = *(uint16_u *)(v3 + 42);
        if (v5 != 0) {
            sub_143336fa0(*(uint64_u *)(v3 + 32), v5);
        }
        if (*(uint16_u *)(v3 + 26) == 0) goto continue_b9;
        v6 = *(uint64_u *)(v3 + 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b9:
        v2 = v2 + 64;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_143336fa0(struct s_143336fa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v11;
    struct s_143336fa0_0 *v2;
    struct s_1433368b0_0 *v3;
    uint32_t v4, v7, v10;
    struct s_143336fa0_32 *v6;
    struct s_1433369c0_0 *v9;

    v1 = (uint64_t)a2 * 48 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = (struct s_1433368b0_0 *)v2->f0x28_64;
        v4 = v2->f0x24_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
            do {
                sub_1433368b0(v3);
                v3 = (void *)v3 + 48;
                v5 = v5 - 48;
            } while (v5 != 0);
            v3 = (struct s_1433368b0_0 *)v2->f0x28_64;
        }
        v2->f0x24_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v2->f0x20_32 = 0;
        v2->f0x28_64 = 0;
        v6 = (struct s_143336fa0_32 *)v2->f0x18_64;
        v7 = v2->f0x14_32;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 5) + (uint64_t)v6;
            do {
                v9 = (struct s_1433369c0_0 *)v6->f0x18_64;
                v10 = v6->f0x14_32;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 << 5;
                    do {
                        sub_1433369c0(v9);
                        v9 = (void *)v9 + 32;
                        v11 = v11 - 32;
                    } while (v11 != 0);
                    v9 = (struct s_1433369c0_0 *)v6->f0x18_64;
                }
                v6->f0x14_32 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                v6->f0x10_32 = 0;
                v6->f0x18_64 = 0;
                v6 = (void *)v6 + 32;
            } while ((uint64_t)v6 != v8);
            v6 = (struct s_143336fa0_32 *)v2->f0x18_64;
        }
        v2->f0x14_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v2 = (void *)v2 + 48;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
