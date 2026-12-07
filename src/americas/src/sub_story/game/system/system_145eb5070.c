#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb5070.h"
#include "americas/src/sub_story/game/audio/audio_142c77af0.h"

uint32_t sub_145eb5070(struct s_145eb5070_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x8c_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v3 = a1->f0x28_32;
    v2 = (void *)a1->f0x90_64;
    v4 = v1;
    do {
        if (v1 <= v3) goto continue_145eb509f;
        if (*(uint8_t *)(v2 + v3) == 2) {
            return v3;
        }
    continue_145eb509f:
        v3 = ((int32_t)v3 < 1 ? v1 : v3) - 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0xffffffff;
}
