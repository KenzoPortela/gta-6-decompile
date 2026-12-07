#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141737670.h"
#include "americas/src/sub_story/game/task/ai_141737720.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"

void *sub_141737670(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint16_t v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = NULL;
        v3 = (v1 << 7) + (v1 << 8);
        for (;;) {
            if (((uint32_t)*(uint16_u *)(a2 + 225) & 0x420) != 0) goto continue_b3;
            if ((uint8_t)sub_141737720(*(uint32_u *)(a2 + 196), *(uint32_u *)(a2 + 256)) == 0) {
                if (v2 != NULL) {
                    v4 = *(uint16_u *)(a2 + 344);
                    if ((uint8_t)sub_145794210(*(uint64_u *)(a2 + 336), v4, *(uint64_u *)(v2 + 336), *(uint16_u *)(v2 + 344), 0) == 0) goto continue_b3;
                }
                v2 = (void *)a2;
            }
        continue_b3:
            if (v3 == 384) {
                return v2;
            }
            a2 = a2 + 384;
            v3 = v3 - 384;
        }
    }
    return NULL;
}
