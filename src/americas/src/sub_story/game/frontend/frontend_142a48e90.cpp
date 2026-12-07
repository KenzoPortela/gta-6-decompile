#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48e90.h"
#include "americas/src/sub_story/game/audio/audio_141fbdbc0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_145967410.h"

int8_t class_146319d20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48f00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319d20__vf1(uint64_t a1, void *a2)
{
    sub_142a48f00(a2);
    return a2;
}

int32_t class_146319d20__vf4(void)
{
    return *(uint32_u *)&g_147bc7dd8;
}

int8_t class_146319d20::vf8(uint64_t a2)
{
    return sub_145967430(this->f0xc_8, a2, 255);
}

void sub_142a48f00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970408;
    return;
}
