#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a520.h"
#include "americas/src/sub_story/game/network/network_1404d7cc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d2550.h"

void sub_14043a470(struct s_14043a470_0 *a1, struct class_146187b70 *a2)
{
    void *v1;
    struct class_146187b70 *v2, *v4;
    uint32_t v3;

    v1 = (void *)a1 + 8;
    v2 = (struct class_146187b70 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = a1->f0x0_32;
        sub_1404d7cc0(v2, v3);
    }
    sub_1452d2550(v1, a2);
    v4 = (struct class_146187b70 *)a1->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    sub_14043a4d0(v4, a1->f0x0_32); return;
}

void sub_14043a4d0(struct s_14043a4d0_0 *a1, int32_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1 + 104;
    sub_140004b40(v1);
    v2 = (uint64_t)a1 + a2 + 136;
    v3 = atomic_add8(v2, 1);
    if ((int32_t)a1->f0x10_32 < a2) {
        a1->f0x10_32 = a2;
        sub_14043a520(a1, (uint32_t)a2);
    }
    sub_144d9dab0(v1); return;
}
