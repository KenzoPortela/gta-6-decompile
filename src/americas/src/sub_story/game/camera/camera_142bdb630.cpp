#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdb630.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546020 *class_146546020::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    this->vt = ((struct class_146546020_vtbl *)((void *)&g_146546020));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b5;
            *(uint64_u *)v1 = 0;
            v4 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                v3 = this->f0x1c_32;
            }
            v5 = v3 - 1;
            this->f0x1c_32 = v5;
            v3 = v5;
        continue_b5:
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
