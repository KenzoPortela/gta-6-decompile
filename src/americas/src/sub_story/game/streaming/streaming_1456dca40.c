#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dca40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1456dca40(struct s_140858750_0 *a1, struct s_140856370_0 *a2, struct s_140856370_1 *a3)
{
    uint8_t local_3048[8];
    uint8_t local_1838[8];

    __chkstk();
    *(uint64_u *)local_1838 = 64;
    *(uint64_u *)local_3048 = 64;
    sub_140858750(a1, local_1838, local_3048);
    sub_140852a70(local_1838);
    sub_140852a70(local_3048);
    if ((*(uint32_u *)&local_3048[4] | *(uint32_u *)&local_1838[4]) != 0) {
        sub_140856850(local_1838);
        sub_140856850(local_3048);
        sub_140856370(a2, a3, local_1838, local_3048, a1);
    }
    return;
}
