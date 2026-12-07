#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/system/system_144de7f60.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_14633aac0::dtor()
{
    this->vt = ((struct class_14633aac0_vtbl *)((void *)&g_14633aac0));
    sub_140018c00(this);
    ((struct class_14633aaa8 *)((struct class_14633aaa8 *)this))->dtor(); return;
}

void sub_140018c00(struct class_14633aac0 *a1)
{
    sub_140018c60(a1);
    sub_140018c20(a1); return;
}

void sub_140018c20(struct s_140018c20_0 *a1)
{
    struct s_144ea36f0_0 *v1;

    a1->f0x210_64 = 0;
    sub_144de7f60(((struct class_14633aab0 *)(a1)));
    v1 = (struct s_144ea36f0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144ea36f0(v1);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_140018c60(struct class_14633aac0 *a1)
{
    struct s_140018c60_32 *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_140018c60_32 *)a1->f0x218_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x218_64 = 0;
        return;
    }
    for (;;) {
        v2 = (struct s_140018c60_32 *)v1->f0x210_64;
        v3 = v1->f0x218_64;
        v1->f0x220_64 = 0;
        v1->f0x210_64 = 0;
        if ((v1->f0x22c_8 & 0x10) == 0 && v3 == 0) {
            v4 = atomic_add32((uint64_t)&v1->f0x228_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
        }
        if (v2 == NULL) break;
        v1 = v2;
    }
    a1->f0x218_64 = 0;
    return;
}
