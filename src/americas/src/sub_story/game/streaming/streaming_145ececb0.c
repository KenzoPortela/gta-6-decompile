#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

int32_t sub_145ececb0(struct s_145ececb0_0 *a1)
{
    uint32_t v1;
    struct s_144fa9920_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_144fa9920_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 216;
        for (;;) {
            sub_144fa98f0(v2);
            v2 = (void *)v2 + 216;
            v4 = v3 - 216;
            if (v3 == 216) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x59_8 = 0;
    return 0;
}
