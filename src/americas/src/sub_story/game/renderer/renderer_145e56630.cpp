#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e56630.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/text/text_1417b2710.h"

uint64_t class_14662c020::vf23()
{
    uint32_t v1;
    struct s_1408925f0_16 *v2;
    void *v3;
    uint64_t v4;

    v1 = this->f0x6c_32;
    if (v1 == 0) {
        v2 = (struct s_1408925f0_16 *)(uint64_t)v1;
    } else {
        v3 = ((char *)((void *)this)) + 120;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            v2 = (struct s_1408925f0_16 *)sub_1408925f0(v3);
            v3 = ((char *)(v3)) + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    return (uint64_t)v2;
}
