#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d6730.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"

struct class_1463f0500 *class_1463f0500::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = ((char *)((void *)this)) + 16;
    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0500_vtbl *)((void *)&g_1463f0500));
    sub_140438820(v1);
    v2 = ((char *)((void *)this)) + 32;
    sub_140438820(v2);
    v3 = ((char *)((void *)this)) + 48;
    sub_140438820(v3);
    v4 = ((char *)((void *)this)) + 64;
    *(ptr_u *)&local_58[8] = v4;
    sub_140438820(v4);
    v5 = ((char *)((void *)this)) + 80;
    *(ptr_u *)&local_58[16] = v5;
    sub_140438820(v5);
    this->f0x60_32 = a4;
    this->f0x64_64 = 0;
    this->f0x69_64 = 0;
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 106, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 103, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 102, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(local_60)));
    *(uint64_u *)local_58 = 0;
    sub_1410d7880(this, local_58);
    *(ptr_u *)local_60 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(local_60)));
    sub_1408490d0(local_60);
    sub_143307240(((struct s_1401807d0_0 *)(v1)), 0xf0be0038, a3, *(uint32_u *)local_60);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_60, 56);
    sub_143307240(((struct s_1401807d0_0 *)(v2)), 0x60d17e5d, a3, *(uint32_u *)local_60);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_60, 93);
    sub_143307240(((struct s_1401807d0_0 *)(v3)), 0xecd8759c, a3, *(uint32_u *)local_60);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_60, 156);
    sub_143307240(((struct s_1401807d0_0 *)(*(uint64_u *)&local_58[8])), 0x4771a1ee, a3, *(uint32_u *)local_60);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_60, 238);
    sub_143307240(((struct s_1401807d0_0 *)(*(uint64_u *)&local_58[16])), 0xa34c03a5, a3, *(uint32_u *)local_60);
    return this;
}
