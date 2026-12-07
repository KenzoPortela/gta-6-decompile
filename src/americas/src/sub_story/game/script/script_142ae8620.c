#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae8620.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/script/script_1416a9c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae8670_0 *sub_142ae8620(void)
{
    struct s_142ae8670_0 *v1;

    v1 = (struct s_142ae8670_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142ae8670(v1);
    }
    return v1;
}

void sub_142ae8650(uint64_t a1, struct s_142ae8670_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae8670(a2); return;
}

void sub_142ae8660(uint64_t a1, struct s_1416a9c90_0 *a2)
{
    sub_1416a9c90(a2); return;
}

struct s_142ae8670_0 *sub_142ae8670(struct s_142ae8670_0 *a1)
{
    a1->f0x18_64 = 0xbf80000000000000;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}
