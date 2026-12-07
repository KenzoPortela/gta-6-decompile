#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145523250.h"

int32_t sub_1428d4c90(void *a1)
{
    uint64_t v1;

    v1 = sub_145523250(a1);
    return v1 + (uint32_t)(((uint64_t)(uint32_t)v1 * 0x1017316f) >> 44) * 0xffff0171 + 368;
}
