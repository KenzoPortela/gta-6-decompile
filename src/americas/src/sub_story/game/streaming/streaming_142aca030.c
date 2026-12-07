#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca030.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca100.h"

void sub_142aca030(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
        sub_142aca100(a2 + 8);
        *(uint128_u *)(a2 + 40) = 0;
    }
    return;
}
