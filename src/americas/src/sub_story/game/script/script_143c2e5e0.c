#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e5e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1436a96d0.h"

int8_t sub_143c2e5e0(struct s_143c2e5e0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_1407ba630(local_28);
        if (v3 != NULL) {
            v4 = sub_1436aa660(v3, local_28);
            *(uint64_u *)a2 = *(uint64_u *)local_28;
            v5 = 1;
            return v5 & (uint8_t)(uint64_t)(uint32_t)v4;
        }
        v2 = __clobbered_rcx;
    }
    return 0 & (uint8_t)v2;
}
