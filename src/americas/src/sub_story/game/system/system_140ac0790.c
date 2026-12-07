#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ac0790.h"
#include "americas/src/sub_story/game/audio/audio_14558e540.h"

void sub_140ac0790(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v2 = *(uint32_u *)sub_14558e540(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            *(uint32_u *)a2 = v2;
            *(uint8_t *)a3 = 2;
        }
    }
    return;
}
