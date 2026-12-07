#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459d530.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146635ae8 *class_146635ae8::deleting_dtor(uint32_t a2)
{
    struct s_14459d530_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_140d07710_0 *v6;
    struct class_14663bde0 *v7;
    void *v8, *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_146635ae8_vtbl *)((void *)&g_146635ae8));
    v1 = (struct s_14459d530_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = this->f0x38_64 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b7;
            if (*(uint32_u *)(v5 + 24) == 0) {
                v6 = ((struct class_146568df0 *)(*(ptr_u *)(v5 + 32)));
                if (v6 != NULL) {
                    sub_140d07710(v6);
                }
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b7:
            v4 = v4 + 1;
            v3 = v3 + 40;
        } while (v4 <= v2);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this->f0x38_64);
        this->f0x38_64 = 0;
    }
    v8 = (void *)this->f0x20_64;
    v9 = this->f0x28_64;
    if (v9 != 0) {
        v10 = ((char *)(v8)) + (v9 << 6) - 64;
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) - 64;
            v9 = v9 - 1;
        } while (v9 != 0);
        v8 = (void *)this->f0x20_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v8);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}
