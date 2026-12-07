#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e96470.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"

void sub_144e96470(struct s_144e96470_0 *a1, uint32_t a2, void *a3, struct s_144e96470_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v4;
    uint32_t v2, v3;

    v1 = a5;
    v2 = (rbx & 0xffffffffffffff00) | a7;
    v3 = (rdi & 0xffffffffffffff00) | a6;
    if (a2 == 0 || *(uint64_u *)a3 == 0) {
        sub_144fc6a50(a1, 0, a3, 1);
        if (a4 != NULL) {
            v4 = *(uint8_t *)(a4->f0x8_64 + 65);
            if (a1->f0x1237a_8 != v4) {
                a1->f0x1237a_8 = v4;
                a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
            }
        }
    } else {
        sub_144fc6a50(a1, 1, a3, 1);
    }
    sub_144fc69b0(a1, a4, 1, 0);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, v1, v3, v2, 255);
    return;
}
