#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"

void class_146639ab0::sub_140a07930(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146639910 *v2, *v3;
    uint64_t v4;

    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (this->f0x3f0_64 < 96) {
            v1 = (struct class_14663bde0 *)this->f0x1e0_64;
            if (v1 == NULL) {
                v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v2 = (struct class_146639910 *)v1->vt->vf9__purecall(v1, 96, 8, 0);
        } else {
            v2 = (struct class_146639910 *)this->f0x3e8_64;
            v3 = (struct class_146639910 *)((((uint64_t)v2 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)this;
            this->f0x3f0_64 = v4 - 488 < 513 ? 1000 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_146639910 *)(v2))->ctor(this, *(uint32_u *)a2);
        }
        sub_140a079f0(this, v2, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}
