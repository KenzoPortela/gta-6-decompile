#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400708e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140070920.h"
#include "unsorted/140b17100.h"

int8_t class_1465b8590::vf8()
{
    uint64_t v1;
    uint32_t v2;
    struct s_1400708e0_32 *v3;

    v1 = ((struct class_146646620 *)(this->f0xc0_64))->sub_140070920();
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            return sub_140b17100(v3->f0x4_32, ((void *)(v3->f0x8_64)), v2);
        }
    }
    return 1;
}
