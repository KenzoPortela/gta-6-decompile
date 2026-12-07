#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141925500.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141925550.h"

uint64_t sub_141925500(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_141925550(VCALL(a1, 20)(a1));
    return sub_141540680(v1, a1, a2, a3, v1 + 976, 0);
}
