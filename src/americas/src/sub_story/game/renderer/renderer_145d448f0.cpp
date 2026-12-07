#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d448f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/system/system_14048d6b0.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1432857e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct class_1463de430 *class_1463de430::ctor(uint64_t a2)
{
    void *v1;
    uint8_t local_98[64];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 47);
    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1463de430_vtbl *)((void *)&g_1463de430));
    this->f0x12_16 = 2;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(v1)), ((struct s_1401ec2b0_35 *)(local_98)), 0);
    if (this->f0x735_8 == 0) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v1)), local_98, 0);
    }
    this->f0x735_8 = 1;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0x3f80000000000000;
    sub_140770ab0(((struct s_140031a00_35 *)(v1)), local_98);
    this->f0xc_32 = (uint32_t)sub_141aa4870(0, ((struct class_1463dd810 *)(this)));
    *(ptr_u *)&g_148551620 = this;
    return this;
}
