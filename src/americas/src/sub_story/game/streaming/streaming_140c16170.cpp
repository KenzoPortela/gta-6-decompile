#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16170.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16230.h"

void class_1465b4c68::vf1(uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t local_80[12];
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t local_38[16];

    if (a3 != NULL) {
        *(uint32_u *)&local_58[24] = 2;
        ((struct class_1465f0a90 *)((struct class_1465f0a90 *)local_58))->ctor(0, this->f0x14_32);
        v1 = this->f0x10_32;
        ((struct class_1465f0a90 *)((struct class_1465f0a90 *)local_70))->ctor(1, v1);
        *(ptr_u *)local_38 = local_58;
        *(uint32_u *)&local_58[28] = 2;
        *(ptr_u *)&local_38[8] = local_70;
        *(ptr_u *)local_80 = local_38;
        *(uint32_u *)&local_80[8] = 2;
        VCALL(a3, 6)(a3, local_80, v1);
    }
    return;
}

struct class_1465f0a90 *class_1465f0a90::ctor(uint32_t a2, float a3)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(a2);
    this->vt = ((struct class_1465f0a90_vtbl *)((void *)&g_1465f0a90));
    this->f0x10_32 = as_u32(a3);
    return this;
}
