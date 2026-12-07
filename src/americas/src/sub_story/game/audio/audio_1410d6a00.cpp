#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d6a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/camera/camera_144d96bd0.h"
#include "americas/src/sub_story/game/camera/camera_144d96be0.h"
#include "americas/src/sub_story/game/camera/camera_144d96bf0.h"

struct class_1463f1a00 *class_1463f1a00::ctor(struct s_1410d5e10_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4;
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = ((char *)((void *)this)) + 16;
    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1a00_vtbl *)((void *)&g_1463f1a00));
    sub_140438820(v1);
    v2 = ((char *)((void *)this)) + 32;
    sub_140438820(v2);
    v3 = ((char *)((void *)this)) + 48;
    sub_140438820(v3);
    sub_140438820(((char *)((void *)this)) + 64);
    v4 = ((char *)((void *)this)) + 80;
    *(ptr_u *)&local_50[8] = v4;
    sub_140438820(v4);
    this->f0x60_32 = a3;
    *(uint64_u *)local_50 = 0;
    this->sub_144d96bf0(local_50);
    *(ptr_u *)local_58 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(local_58)));
    *(uint64_u *)local_50 = 0;
    this->sub_144d96be0(local_50);
    *(ptr_u *)local_58 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(local_58)));
    *(uint64_u *)local_50 = 0;
    this->sub_144d96bd0(local_50);
    *(ptr_u *)local_58 = this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 56, ((uint64_t)(local_58)));
    sub_1408490d0(local_58);
    sub_143307240(((struct s_1401807d0_0 *)(v1)), 0x9752184e, a3, *(uint32_u *)local_58);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_58, 78);
    sub_143307240(((struct s_1401807d0_0 *)(v2)), 0x52bc41fa, a3, *(uint32_u *)local_58);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_58, 250);
    sub_143307240(((struct s_1401807d0_0 *)(v3)), 0xbac2b791, a3, *(uint32_u *)local_58);
    ((void (*)(FD_ANYARGS))sub_1408490d0)(local_58, 145);
    sub_143307240(((struct s_1401807d0_0 *)(*(uint64_u *)&local_50[8])), 0x74c692bb, a3, *(uint32_u *)local_58);
    return this;
}
