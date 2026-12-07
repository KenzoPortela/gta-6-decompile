#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_143e9a5d0.h"

int32_t sub_143e9a530(uint32_t a1)
{
    uint32_t local_c;

    local_c = 0xffffffff;
    if ((uint8_t)sub_143e9a570(a1, &local_c) == 0) {
        return 0;
    }
    return sub_142edec20(a1, local_c);
}

int8_t sub_143e9a570(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1 == -1) {
        v1 = 0;
    } else {
        sub_143e9a5d0();
        if ((uint8_t)sub_1413f4ab0(a1) != 0) {
            v2 = *(uint32_u *)a2;
        } else {
            v2 = sub_1401036c0(a1);
            v3 = *(uint32_u *)a2;
            if (((v3 != -1) & (v3 == (uint32_t)v2)) == 0) {
                *(uint32_u *)a2 = v2;
            }
        }
        v1 = (uint32_t)v2 != -1;
    }
    return v1;
}
