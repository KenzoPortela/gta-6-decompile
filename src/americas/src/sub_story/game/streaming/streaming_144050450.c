#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144050450.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/audio/audio_141079720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144050450(struct s_144050450_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v7;
    struct s_144050450_32 *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)(a1->f0x8_64 + v3);
        if (v6 == NULL) goto continue_b7;
        if (v6->f0xa_16 != 0) {
            v7 = v6->f0x0_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
        v5 = a1->f0x10_16;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1440504e0(void)
{
    return *(ptr_u *)&g_146c939e0;
}

void *sub_1440504f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    return v1;
}

struct s_144050510_16 *sub_144050510(void)
{
    struct s_144050510_16 *v1;

    v1 = (struct s_144050510_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144050540(uint64_t a1, struct s_144050450_0 *a2)
{
    sub_144050450(a2); return;
}
