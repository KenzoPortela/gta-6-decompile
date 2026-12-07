#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c0550.h"
#include "americas/src/sub_story/game/streaming/streaming_1412fce40.h"
#include "americas/src/sub_story/game/task/ai_1418f4a00.h"

void *sub_1441c0550(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1418f4ba0(a2, a3);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0x1ffff;
        return v1;
    }
    return sub_1412fce40(v1, a1);
}
