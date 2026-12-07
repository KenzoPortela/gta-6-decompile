#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214fc20.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"

void sub_14214fc20(struct s_144781ee0_0 *a1, struct s_14214fc20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140b25040_0 *v2;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_140b25040_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1408b8a30(a1, a3, v1, &local_c) != 0), 0)) {
            sub_140b25040(v2, local_c); return;
        }
    }
    return;
}
