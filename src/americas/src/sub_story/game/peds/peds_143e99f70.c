#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/script/script_1429e1170.h"
#include "americas/src/sub_story/game/script/script_1429e54e0.h"

void sub_143e99f70(uint32_t a1, uint32_t a2)
{
    struct s_1429e54e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1429e54e0_0 *)sub_1408bc520(a2);
    if (v1 != NULL) {
        v2 = sub_1429e1170(a1);
        if (v2 != 0) {
            sub_1429e54e0(v1, v2); return;
        }
    }
    return;
}
