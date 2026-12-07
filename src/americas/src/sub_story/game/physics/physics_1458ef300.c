#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1458ef300.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46640.h"

int32_t sub_1458ef300(void *a1, uint64_t a2)
{
    sub_1458ef330(a2);
    return sub_1458ef360(a1, a2);
}

void sub_1458ef330(uint64_t a1)
{
    sub_1411b37f0(sub_1458ef350(), a1); return;
}

struct class_14659e650 *sub_1458ef350(void)
{
    return *(ptr_u *)&g_146972858;
}

int32_t sub_1458ef360(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_1458ef350(), a2);
}
