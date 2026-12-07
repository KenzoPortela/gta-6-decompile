#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1404fff80(void)
{
    return sub_1404fff90();
}

int32_t sub_1404fff90(void)
{
    return sub_1404fffa0(&g_14abb6920);
}

int32_t sub_1404fffa0(struct s_140500000_0 *a1)
{
    uint64_t v1;

    sub_1404fffd0(a1);
    v1 = sub_140500000(a1);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140500040(a1);
}

void sub_1404fffd0(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    sub_140004b40(v1);
    sub_144d9dab0(v1); return;
}

int32_t sub_140500000(struct s_140500000_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x31a0_16 != 0);
    sub_144d9dab0(v1);
    return v2;
}

int32_t sub_140500040(struct s_140500040_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x31b0_16 != 0);
    sub_144d9dab0(v1);
    return v2;
}
