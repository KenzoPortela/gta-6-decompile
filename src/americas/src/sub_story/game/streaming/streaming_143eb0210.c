#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14236d300.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_143eb0210(struct s_143eb0210_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint8_t local_98[95];

    if (a1 == NULL) {
        v1 = 1;
    } else if ((uint16_t)a2 == 0xffff) {
        v1 = 1;
    } else {
        v2 = a6;
        v3 = a5;
        *(v256_u *)&local_98[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)&local_98[92] = 0;
        *(uint8_t *)&local_98[94] = 0;
        sub_1430212c0(local_98, a2);
        v1 = sub_14236d300(a1->f0x9c_32, local_98, a3, a4, v3, v2);
    }
    return v1;
}
