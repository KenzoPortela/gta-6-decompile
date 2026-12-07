#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2680.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/animation/animation_1418e3b50.h"

int8_t sub_145df2680(struct s_1418e3b50_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_48[24];

    v1 = a5;
    sub_1407cdbb0(local_48);
    return sub_1418e3b50(a1, 1, a2, a3, 30, local_48, a4, v1);
}
