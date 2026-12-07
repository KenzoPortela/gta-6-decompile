#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427dd2c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14194ddf0.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"

int8_t class_1462f0fd0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427dd370)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0fd0__vf2(uint64_t a1, void *a2)
{
    sub_1427dd370(a2);
    return a2;
}

int32_t class_1462f0fd0::vf8()
{
    uint8_t local_28[24];

    sub_144035000(((struct s_14121e480_32 *)(local_28)), ((struct s_14001b020_1 *)(((char *)((void *)this)) + 36)));
    return sub_141b96760(((struct s_141b96760_0 *)(*(uint64_u *)&g_1478aef38)), this->f0x20_32, ((uint64_t)(local_28)));
}

struct class_14659e650 *class_1462f0fd0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146919550));
}

void sub_1427dd370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919560;
    return;
}
