#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb17f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14016cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

void sub_140cb17f0(struct s_140cb17f0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140cb1870(a2, (void *)a1 + (uint64_t)a1->f0x18_32 * 48 + 32, 0);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156));
    if (v2 != NULL) {
        VCALL(v2, 10)(v2, v1);
    }
    if ((uint8_t)sub_14016cf00(a2, 0xde7ecd51) != 0) {
        a1->f0x80_8 = 1;
    }
    return;
}
