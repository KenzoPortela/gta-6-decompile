#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416eef80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1416eef80(void *a1, uint32_t a2, struct s_1416eef80_2 *a3)
{
    uint32_t v1;

    sub_140004b40(&g_149df78b0);
    if ((uint8_t)sub_1416eefe0(a2) == 0) {
        v1 = 0;
    } else if (a3 != NULL) {
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(a3->f0x8_32 == 2);
    } else {
        v1 = (uint32_t)sub_1416eeff0(a1);
    }
    sub_144d9dab0(&g_149df78b0);
    return v1;
}

int8_t sub_1416eefe0(uint32_t a1)
{
    return a1 == 0x8da61c38;
}

int32_t sub_1416eeff0(void *a1)
{
    uint32_t v1;

    sub_140004b40(&g_149df78b0);
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)a1 + 22);
    }
    sub_144d9dab0(&g_149df78b0);
    return v1;
}
