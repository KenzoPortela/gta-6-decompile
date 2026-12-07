#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"

void *sub_1453cdb30(struct s_1453cdb30_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint32_t local_1c;

    v1 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 1)(v1, &local_1c);
        if (local_1c == a2) {
            v2 = (void *)a1 + 112;
            return *(ptr_u *)v2;
        }
    }
    v3 = (void *)a1->f0x78_64;
    if (v3 != NULL) {
        VCALL(v3, 1)(v3, &local_1c);
        if (local_1c == a2) {
            v2 = (void *)a1 + 120;
            return *(ptr_u *)v2;
        }
    }
    return NULL;
}
