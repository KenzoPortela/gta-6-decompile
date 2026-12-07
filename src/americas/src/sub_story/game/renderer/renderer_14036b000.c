#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

int8_t sub_14036b000(struct s_14036b000_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    uint32_t local_1c;

    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x29c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x2a0_64;
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    while (*(uint32_u *)(v3 + 8) != v1) {
        if (v4 == 48) {
            return 0;
        }
        v3 = v3 + 48;
        v4 = v4 - 48;
    }
    v5 = 1;
    if (a2 == NULL) {
        return v5;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return v5;
}
