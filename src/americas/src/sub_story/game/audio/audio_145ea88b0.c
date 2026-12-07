#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea88b0.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"

void sub_145ea88b0(struct s_145ea88b0_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 != 0 || a3 == NULL), 0)) {
        return;
    }
    v1 = *(uint32_u *)a3;
    if (v1 == 8 || v1 == 2) {
        v2 = a1->f0x4c8_8 | 1;
    } else {
        v2 = a1->f0x4c8_8 & 0xfe;
    }
    a1->f0x4c8_8 = v2;
    return;
}
