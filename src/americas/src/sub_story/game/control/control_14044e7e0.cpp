#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

struct class_146731200 *class_146731200::vf2(uint32_t a2)
{
    struct s_14044e7e0_32 *v1;
    uint64_t v2, v3, v4, v8;
    void *v5, *v7;
    struct class_14663bde0 *v6;
    struct s_14044e7e0_33 *v9;
    uint32_t v10, v12;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;

    this->vt = ((struct class_146731200_vtbl *)((void *)&g_146731200));
    v1 = (struct s_14044e7e0_32 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = (void *)(this->f0x98_64 + v3);
            if (*(uint64_u *)v5 != -2) {
                sub_144d36940(((struct s_140291a00_59 *)(v5)));
            }
            v4 = v4 + 1;
            v3 = v3 + 56;
        } while (v4 <= v2);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, this->f0x98_64);
        this->f0x98_64 = 0;
    }
    v7 = (void *)this->f0x78_64;
    v8 = this->f0x80_64;
    if (v8 != 0) {
        v9 = ((struct s_14041fc70_0 *)(((char *)(v7)) + (v8 << 5) - 32));
        do {
            v10 = v9->f0x0_32;
            if ((v10 & 0x1e) <= 9) goto continue_b4;
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(v9);
            } else {
                sub_145282af0(v9);
            }
        continue_b4:
            v9 = ((struct s_14041fc70_0 *)(((char *)((void *)v9)) - 32));
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x78_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v7);
    v12 = this->f0x58_32;
    if ((v12 & 0x1e) > 9) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 88)));
        }
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, this);
    }
    return this;
}
