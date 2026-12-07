#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142007010.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"

void *sub_142007010(uint32_t a1, uint16_t a2)
{
    struct s_1404f8c60_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_1404f8c60_0 *)sub_1404f8be0(a1);
    if (v1 != NULL) {
        sub_1404f8c60(v1, &local_14, a2);
        v2 = local_14;
        if (v2 != 0) {
            v3 = sub_1404f8bc0(v2);
            return (void *)(v3 == 0 ? v3 : v3 + 160);
        }
    }
    v3 = 0;
    return (void *)(v3 == 0 ? v3 : v3 + 160);
}
