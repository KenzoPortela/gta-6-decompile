#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145596b10.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/physics/physics_144fbfad0.h"

void sub_145596b10(struct class_1465f8b60 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;

    v1 = (uint8_t)sub_144fbfad0(a1);
    if (v1 >= 1) {
        v2 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
        v3 = (void *)(v2 + 4);
        v4 = *(uint8_t *)v3;
        *(uint8_t *)(v4 + v2 + 7) = a2;
        *(uint8_t *)v3 = ((uint32_t)v4 + 1) % (uint8_t)v1;
    }
    return;
}
