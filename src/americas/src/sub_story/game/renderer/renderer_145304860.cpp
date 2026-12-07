#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"

int16_t class_14667f0c0::vf3(struct s_140001140_32 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (void *)a2->f0x8_64;
        v4 = 0;
        do {
            v5 = v4 << 2;
            *(uint32_u *)(((char *)(v3)) + v5) = *(uint32_u *)(((char *)(v2)) + v5);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    return v1;
}
