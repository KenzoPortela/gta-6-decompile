#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28e10.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"

int32_t sub_145d28e10(struct s_145d28e10_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;

    if ((uint8_t)sub_14149f390(a1, 0, 0) == 0) {
        return 0;
    }
    v1 = a1->f0x140_16;
    v2 = (void *)a1->f0x138_64;
    v3 = sub_140e14650(v2, v1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        if (a2 != NULL) {
            *(uint64_u *)a2 = v3;
            v2 = (void *)a1->f0x138_64;
        }
        v5 = sub_140a09cc0(v2, v1);
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
        if (a3 != NULL && v5 != 0) {
            *(uint64_u *)a3 = v5;
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return v4;
}
