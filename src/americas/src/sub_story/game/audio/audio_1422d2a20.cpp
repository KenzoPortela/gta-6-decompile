#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d2a20.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_1422d29d0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"

int8_t class_1461a5cf0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2aa0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5cf0__vf2(uint64_t a1, void *a2)
{
    sub_1422d2aa0(a2);
    return a2;
}

int32_t class_1461a5cf0::vf7()
{
    struct s_1423096d0_0 *v1;
    uint32_t v2;

    v1 = ((struct s_1400c69e0_33 *)(*(ptr_u *)&g_14999abd8));
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return sub_1423096d0(v1);
    }
    return sub_142309730(v1, v2);
}

void sub_1422d2aa0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f228;
    return;
}
