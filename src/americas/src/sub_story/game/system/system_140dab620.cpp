#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140dab620.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"

void class_14655f2f0::vf7(struct s_140075a70_38 *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = this->f0x70_16;
    local_80 = a4;
    local_88 = a3;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 * 24;
        v4 = *(uint16_u *)(this->f0x68_64 + v3 + 8);
        if (v4 == 0) goto continue_b5;
        v5 = (uint64_t)v4 * 56;
        v6 = 0;
        do {
            ((struct class_14667a900 *)((struct class_14667a900 *)local_78))->ctor(*(uint64_u *)(*(uint64_u *)(this->f0x68_64 + v3) + v6), local_88, ((void *)(local_80)));
            sub_144db8f30(((struct class_14667a880 *)(local_78)), a2);
            v6 = v6 + 56;
        } while (v5 != v6);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

struct class_14667a900 *class_14667a900::ctor(uint64_t a2, uint64_t a3, void *a4)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_6(0, a3, a4);
    this->vt = ((struct class_14667a900_vtbl *)((void *)&g_14667a900));
    this->f0x30_64 = a2;
    return this;
}
