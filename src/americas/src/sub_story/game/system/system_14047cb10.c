#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"

void *sub_14047cb10(struct s_14047cb10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)sub_14047cb80(a1, v2);
        if (v4 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == a2) {
            return v4;
        }
        v3 = a1->f0x114_32;
    continue_b5:
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < v3);
    return NULL;
}
