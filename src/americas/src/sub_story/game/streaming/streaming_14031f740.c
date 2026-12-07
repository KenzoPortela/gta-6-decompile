#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fc50.h"
#include "americas/src/sub_story/game/script/script_141969910.h"

int32_t sub_14031f740(struct class_1461a9480 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_14031f7b0(a1->f0x38_32);
    v2 = sub_14031f7a0();
    if ((((a1->f0x1c_8 >> 6) | (uint8_t)v2) & ((uint8_t)v1 ^ 1)) == 1) {
        v3 = (void *)a1 + 40;
        sub_14031fc50(v3, a1->f0x68_32);
        return sub_141969910(v3);
    }
    return v1;
}

int8_t sub_14031f7a0(void)
{
    return *(uint8_t *)&g_1474f9978;
}

int8_t sub_14031f7b0(uint32_t a1)
{
    return (a1 & 0xfffffffb) != 0;
}
