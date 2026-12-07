#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143238b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"

int32_t sub_143238b60(void *a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a94d9d0;
    return *(uint32_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)a2 << 3)) + 2196) - *(uint32_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)a1 << 3)) + 2196);
}
