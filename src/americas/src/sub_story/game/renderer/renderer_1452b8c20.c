#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"

void sub_1452b8c20(struct s_1452b8c20_0 *a1, uint32_t a2, void *a3, struct s_1452b8c20_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v2, v6;
    uint32_t v3, v4;
    uint64_t v5, v7;

    v1 = a5;
    v2 = a8;
    v3 = (rbx & 0xffffffffffffff00) | a7;
    v4 = (rdi & 0xffffffffffffff00) | a6;
    v5 = (uint64_t)a2 + 1;
    for (;;) {
        if (v5 != 1) goto continue_1452b8c5e;
        sub_144fc6a50(a1, 0, a3, 1);
        if (a4 == NULL) break;
        v6 = *(uint8_t *)(a4->f0x8_64 + 65);
        if (a1->f0x1237a_8 == v6) break;
        a1->f0x1237a_8 = v6;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
        break;
    continue_1452b8c5e:
        v7 = v5 - 1;
        if (*(uint64_u *)(a3 + (v5 << 3) - 16) != 0) {
            sub_144fc6a50(a1, v7, a3, 1);
            break;
        }
        v5 = v7;
    }
    sub_144fc69b0(a1, a4, 1, v2);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, v1, v4, v3, 255);
    return;
}
