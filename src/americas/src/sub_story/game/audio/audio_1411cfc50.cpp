#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cfc50.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"

struct class_146537340 *class_146537340::deleting_dtor(uint32_t a2)
{
    ((struct class_146536ff0 *)((struct class_146536ff0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146536ff0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146536ff0_vtbl *)((void *)&g_146536ff0));
    sub_1411cfcd0(this);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

void sub_1411cfcd0(struct class_146536ff0 *a1)
{
    sub_1411cfce0(a1); return;
}

void sub_1411cfce0(struct class_146536ff0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1411cfce0_32 *v4;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(a1->f0x28_64 + (v2 << 3))));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
                v3 = a1->f0x24_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x24_32 = 0;
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
