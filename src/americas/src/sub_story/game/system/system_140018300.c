#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140018300.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

uint64_t sub_140018300(uint8_t a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    if ((uint16_t)a2 == 0xffff) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
    if (v1 != NULL) {
        v2 = v1 + (uint16_t)a2 * *(uint32_u *)&g_14ab73a8c;
        if ((*(uint8_t *)(v2 + 1594) & 0x20) == 0) {
            v3 = *(ptr_u *)(v2 + 800);
            if (v3 != NULL) {
                return VCALL(v3, 14)(v3, a2);
            }
        }
    }
    return 0;
}
