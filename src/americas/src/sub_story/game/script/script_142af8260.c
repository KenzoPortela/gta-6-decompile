#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142af8260.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int8_t sub_142af8260(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_140c5f790(a1);
    v2 = sub_140c5f790(a2);
    if (((v2 == 0) | (v1 == 0)) != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v1 == *(uint32_u *)v2;
    }
    return v3;
}
