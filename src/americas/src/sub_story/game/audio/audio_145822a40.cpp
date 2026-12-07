#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822a40.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"

int32_t class_1463943d0::vf16()
{
    uint32_t v1;

    v1 = (uint8_t)sub_145822a60(this) != 0 ? (uint32_t)0xe4934134 : 0xb6a7a93e;
    return v1;
}

int8_t sub_145822a60(struct class_1463943d0 *a1)
{
    uint64_t v1;

    v1 = sub_140129260(((void *)(a1->f0x50_64)));
    return (a1->f0x178_64 != 0) & (*(uint128_u *)(((char *)((void *)a1)) + 360) == *(uint128_u *)v1);
}
