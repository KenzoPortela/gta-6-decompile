#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0b90.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

int8_t sub_142ef0b90(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    if (((a1 != 0) & (a1 != a3)) == 0) {
        v1 = a2 != 0;
        if (((a2 != a4) & v1) != 1) {
            v2 = (rax & 0xffffffffffffff00) | v1;
        } else {
            v2 = sub_142ef0be0(*(uint64_u *)&g_149dc62b8, a4, a2);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_142ef0be0(struct class_1463a0480 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_141228130(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1, a3);
}
