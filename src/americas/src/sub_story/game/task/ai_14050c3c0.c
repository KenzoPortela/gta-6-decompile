#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050c3c0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"

int8_t sub_14050c3c0(uint16_t a1, uint8_t a2)
{
    struct s_14050c3c0_32 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_1c[4];
    uint8_t local_18[16];

    *(uint16_u *)local_1c = a1;
    *(uint8_t *)&local_1c[2] = a2;
    *(uint8_t *)&local_1c[3] = 0;
    sub_14050c420(&g_14ab778d0, local_18, local_1c);
    v1 = *(ptr_u *)&local_18[8];
    if (v1 != NULL) {
        v2 = *(ptr_u *)local_18;
        if (v1->f0x41_8 == 0) {
            v3 = 1;
            if (v1->f0x1c_32 <= 3) {
                v4 = atomic_add32((uint64_t)v2, 0xffffffff);
                return v3;
            }
        }
        v3 = 0;
        v4 = atomic_add32((uint64_t)v2, 0xffffffff);
        return v3;
    }
    return 0;
}
