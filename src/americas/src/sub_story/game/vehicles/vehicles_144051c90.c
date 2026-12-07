#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/network/network_145af7500.h"

void sub_144051c90(uint64_t a1, struct s_144051c90_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x11a_16;
    if (v1 != 0) {
        sub_144051cd0(a2->f0x110_64, v1);
    }
    sub_144fb0780((void *)a2 + 208); return;
}

void sub_144051cd0(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_144fb0780_0 *v2;
    void *v4;

    v1 = a2;
    v2 = a1 + 104;
    v3 = (v1 << 7) + (v1 << 3);
    do {
        v4 = (void *)v2 - 32;
        sub_144fb0780(v2);
        sub_144fb0780(v4);
        v2 = (void *)v2 + 136;
        v3 = v3 - 136;
    } while (v3 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_144051d40(void)
{
    return *(ptr_u *)&g_146c89fe0;
}

struct class_14659e650 *sub_144051d50(void)
{
    return *(ptr_u *)&g_146c89ea0;
}

struct s_145af7500_0 *sub_144051d60(void)
{
    struct s_145af7500_0 *v1;

    v1 = (struct s_145af7500_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7500(v1);
    }
    return v1;
}

void sub_144051d90(uint64_t a1, struct s_145af7500_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7500(a2); return;
    }
    return;
}

void sub_144051da0(uint64_t a1, struct s_144051da0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xd2_16;
    if (v1 != 0) {
        sub_144051cd0(a2->f0xc8_64, v1);
    }
    sub_144fb0780((void *)a2 + 136); return;
}
