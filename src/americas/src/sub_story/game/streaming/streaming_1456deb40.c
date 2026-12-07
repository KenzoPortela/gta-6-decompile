#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456deb40.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"

void sub_1456deb40(struct class_14662d250 *a1)
{
    void *v1, *v2;
    uint8_t local_a8[144];

    v1 = (void *)a1 + 2816;
    memcpy(local_a8, v1, 144);
    v2 = (void *)a1 + 2960;
    memcpy(v1, v2, 144);
    memcpy(v2, local_a8, 144);
    return;
}
