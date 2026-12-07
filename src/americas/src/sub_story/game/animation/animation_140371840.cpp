#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/animation/animation_14521d580.h"

uint64_t class_1465e2180::vf12()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_1451e6ae0(((struct class_14667aad0 *)(this)));
    v2 = (uint32_t)sub_14521d580(this);
    v3 = ((v1 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    return ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
}
