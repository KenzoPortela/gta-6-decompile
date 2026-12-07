#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed160.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1406ed160(uint16_t a1, uint32_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        sub_144dde700(0, a2); return;
    }
    sub_144dde700(a1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v1 + (uint64_t)a2 * 0x8ad0 + 0x8ab8), a2); return;
}
