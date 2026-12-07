#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143315ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f0b00 *class_1463f0b00::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143315ec0_32 *v4, *v5;

    this->vt = ((struct class_1463f0b00_vtbl *)((void *)&g_1463f0b00));
    v1 = this->f0xe0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143315ec0_32 *)(*(ptr_u *)(this->f0xd8_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143315ec0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0xe0_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0xd8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xd8_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xe0_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
