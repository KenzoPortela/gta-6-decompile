#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f080.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0d0.h"

int32_t sub_140e4f080(struct s_140e4f090_0 *a1)
{
    return sub_140e4f090(a1);
}

int32_t sub_140e4f090(struct s_140e4f090_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    void *v3;
    uint16_t v5;

    v1 = ((uint64_t)a1->f0x12_8 << 3) + 92;
    v2 = a1->f0x50_32;
    v3 = (void *)a1 + (int32_t)a1->f0x54_32 + 84;
    v4 = v2;
    while (v4 != 0) {
        v5 = *(uint16_u *)v3;
        v1 = v1 + v5;
        v3 = v3 + v5;
        v4 = v4 - 1;
    }
    v6 = (uint32_t)sub_140e4f0d0(a1->f0x58_32) + v1;
    return v6;
}
