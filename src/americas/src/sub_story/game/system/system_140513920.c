#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140513920.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

uint64_t sub_140513920(struct s_140513920_0 *a1, uint128_t a2)
{
    struct s_140513920_32 *rax;
    struct s_140513980_0 *v1;

    if (a1 != NULL) {
        rax = (struct s_140513920_32 *)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_140513920_32 *)sub_144e7b570(a1);
            v1 = (struct s_140513980_0 *)rax->f0x38_64;
            if (v1 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_140513980)(v1, a2);
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_140513980(struct s_140513980_0 *a1, uint128_t a2)
{
    if (a1->f0x28_32 == -1) {
        return;
    }
    sub_140513990((void *)a1 + 32, a2); return;
}
