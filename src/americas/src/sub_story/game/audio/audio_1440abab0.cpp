#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440abab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194b00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825f00.h"

struct class_1465a2830 *class_1465a2830::vf0()
{
    struct class_1465a2830 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = (struct class_1465a2830 *)sub_1402a7d90();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
    v1->vt = ((struct class_1465a2830_vtbl *)((void *)&g_1465a2830));
    v1->f0x20_64 = 1;
    v1->f0x18_64 = 0;
    v2 = this->f0x1c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = this->f0x20_64;
    v4 = (void *)(v3 == 1 ? 0 : v3 + (uint64_t)this + 32);
    sub_140825f00(((struct s_140194bd0_0 *)(((char *)((void *)v1)) + 24)), v2);
    v5 = v1->f0x20_64;
    v6 = (void *)(v5 == 1 ? 0 : (uint64_t)&v1->f0x20_64 + v5);
    if (v2 != 16) {
        memcpy(v6, v4, v2);
    } else {
        *(uint128_u *)v6 = *(uint128_u *)v4;
    }
    v1->f0x1c_32 = v2;
    return v1;
}
