#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d6290.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d6290(uint64_t a1, struct s_1433d62a0_0 *a2)
{
    sub_1433d62a0(a2); return;
}

void sub_1433d62a0(struct s_1433d62a0_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v10, v11, v12;
    struct s_1433d62a0_32 *v7;
    struct s_1403c9020_0 *v8;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 == NULL) goto continue_b6;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = (struct s_1433d62a0_32 *)a1->f0x28_64;
    if (v7 != NULL) {
        v8 = (struct s_1403c9020_0 *)v7->f0x18_64;
        v9 = v7->f0x14_32;
        if (v9 != 0) {
            v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
            do {
                sub_1403c9020(v8);
                v8 = (void *)v8 + 24;
                v10 = v10 - 24;
            } while (v10 != 0);
            v8 = (struct s_1403c9020_0 *)v7->f0x18_64;
        }
        v7->f0x14_32 = 0;
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
    }
    v11 = a1->f0x40_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 12);
    }
    a1->f0x34_32 = 0;
    v12 = a1->f0x38_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}
