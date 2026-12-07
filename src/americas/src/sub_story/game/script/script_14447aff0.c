#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14447aff0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b247a0.h"

int8_t sub_14447aff0(uint32_t a1, uint32_t a2, void *a3, struct s_14447aff0_3 *a4)
{
    struct s_14447aff0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14447aff0_32 *)sub_142b247a0(a1, a2);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x0_64;
        v2 = v1->f0x10_16;
        a4->f0x0_64 = v1->f0x8_64;
        a4->f0x8_32 = v2;
        a4->f0xc_32 = 8;
    }
    return v1 != NULL;
}
