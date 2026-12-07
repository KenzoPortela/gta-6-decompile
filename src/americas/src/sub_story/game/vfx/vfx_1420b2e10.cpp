#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b2e10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/peds/peds_140fcf070.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

struct s_1420b2e10_16 *class_1465a9a80::vf29()
{
    struct s_140fcf070_0 *v1;
    uint64_t v2;
    struct s_1420b2e10_16 *v3;
    struct s_1420b2e10_32 *v4;

    if (this->f0x134_32 != 0) {
        v1 = ((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 312));
        v2 = 0;
        do {
            sub_140fcf070(v1);
            v2 = v2 + 1;
            v1 = ((struct s_140cb1f20_0 *)(((char *)((void *)v1)) + 112));
        } while (v2 < this->f0x134_32);
    }
    v3 = (struct s_1420b2e10_16 *)this->f0x48_64;
    v4 = (struct s_1420b2e10_32 *)v3->f0x10_64;
    if (v4 != NULL) {
        sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 240)), (uint64_t)v4->f0xc_32 | 0xffffffff00000000);
        v3 = (struct s_1420b2e10_16 *)this->f0x48_64;
    }
    this->f0x110_64 = 0;
    this->f0x129_8 = 1;
    v3->f0x1f_8 = v3->f0x1f_8 | 2;
    return v3;
}
