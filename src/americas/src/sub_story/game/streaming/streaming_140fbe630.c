#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe630.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void *sub_140fbe630(void *a1)
{
    uint64_t v1;

    v1 = sub_1452cd000(VCALL(a1, 44)(a1), 0xe41402ca);
    return (void *)(v1 != 0 ? v1 + 104 : v1);
}
