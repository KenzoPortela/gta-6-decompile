#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_14249df60.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_1443a2c30(void)
{
    return sub_1443a2cf0();
}

struct class_14659e650 *sub_1443a2c40(void)
{
    return *(ptr_u *)&g_146cee088;
}

struct class_14659e650 *sub_1443a2c50(void)
{
    return *(ptr_u *)&g_146cedff8;
}

struct class_14659e650 *sub_1443a2c60(void)
{
    return *(ptr_u *)&g_146cedf58;
}

void sub_1443a2c70(uint64_t a1, struct s_14249dfb0_0 *a2)
{
    sub_14249dfa0(a2); return;
}

struct class_14659e650 *sub_1443a2c80(void)
{
    return *(ptr_u *)&g_146cede30;
}

struct class_14659e650 *sub_1443a2c90(void)
{
    return *(ptr_u *)&g_146cedd10;
}

struct s_140dfdc50_0 *sub_1443a2ca0(void)
{
    struct s_140dfdc50_0 *v1;

    v1 = (struct s_140dfdc50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_140dfdc50(v1);
    }
    return v1;
}

void sub_1443a2cd0(uint64_t a1, void *a2)
{
    sub_14249df60(a2); return;
}

struct class_14659e650 *sub_1443a2ce0(void)
{
    return *(ptr_u *)&g_146cedc48;
}

uint128_t sub_1443a2cf0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149ab38c0;
    if (v1 != NULL) {
        free(v1);
    }
    *(uint128_u *)&g_149ab38c0 = 0;
    return 0;
}
