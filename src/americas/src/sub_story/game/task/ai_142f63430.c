#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f63430.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"

void sub_142f63430(struct s_142f63430_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2, v5;
    void *v4;

    v1 = a1->f0x68_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)(a1->f0x60_64 + ((uint64_t)v2 << 3));
        if (*(uint64_u *)v4 == 0) {
            sub_14147b9e0((void *)a1 + 96, v4);
            v2 = v2 - 1;
            v3 = a1->f0x68_16;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return;
}
