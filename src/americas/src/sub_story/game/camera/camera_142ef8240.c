#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ef8240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"

struct s_142ef8240_16 *sub_142ef8240(struct s_142ef8240_0 *a1)
{
    struct s_142ef8240_16 *v1;
    uint64_t v2;

    v1 = (struct s_142ef8240_16 *)sub_141545c40(a1->f0x0_32);
    if (v1 != NULL) {
        if (v1->f0xc30_8 == 0) {
            v2 = a1->f0x4_32;
            v1->f0xc30_32 = 257;
            v1->f0xc38_32 = 0x3a98;
            v1->f0xc3c_32 = *(uint32_u *)&g_14abbef40;
            v1->f0xc34_16 = *(uint16_u *)((void *)v1 + v2 * 80 + 76);
        }
    }
    return v1;
}
