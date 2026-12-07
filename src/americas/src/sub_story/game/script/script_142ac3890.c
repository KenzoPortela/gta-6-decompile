#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac3890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14134bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a70d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac3890_0 *class_146327b90__vf0_off1(struct s_142ac3890_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    a1->f0x0_64 = (uint64_t)&g_146327b90;
    v1 = a1->f0x32_16;
    if (v1 != 0) {
        v2 = a1->f0x28_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            sub_142ac3900(v2 + v4);
            v4 = v4 + 56;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

void sub_142ac3900(struct s_142ac3900_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x28_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x2a_16 != 0) {
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ac3980(void)
{
    return *(ptr_u *)&g_1469ae3e8;
}

struct s_1415a70e0_0 *sub_142ac3990(void)
{
    struct s_1415a70e0_0 *v1;

    v1 = (struct s_1415a70e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1415a70e0(v1);
    }
    return v1;
}

void sub_142ac39c0(uint64_t a1, struct s_142ac3900_0 *a2)
{
    sub_142ac3900(a2); return;
}
