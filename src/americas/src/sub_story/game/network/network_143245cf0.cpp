#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143245cf0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463dbfd0 *class_1463dbfd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1463dbfd0::dtor()
{
    uint32_t v1, v2, v4;
    uint64_t v3, v7;
    struct s_143245d20_32 *v5, *v6;

    this->vt = ((struct class_1463dbfd0_vtbl *)((void *)&g_1463dbfd0));
    v1 = this->f0x50_32;
    if (v1 != -1) {
        sub_143ec9470(v1);
    }
    v2 = this->f0x38_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143245d20_32 *)(*(ptr_u *)(this->f0x30_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_143245d20_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x38_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x30_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x30_64 = 0;
    this->f0x40_32 = 0;
    this->f0x38_32 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3(); return;
}
