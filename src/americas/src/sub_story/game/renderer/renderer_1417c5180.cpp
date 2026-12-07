#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5180.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_1417c5180_16 *class_1463d7060::vf1(uint64_t a2)
{
    struct s_1417c5180_16 *v1;

    v1 = (struct s_1417c5180_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v1->f0x88_64 = this->f0xc_64;
        v1->f0x98_32 = this->f0x14_32;
    }
    return v1;
}
