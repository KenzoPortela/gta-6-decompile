#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14230a660.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

uint64_t sub_14230a660(struct s_14230a660_0 *a1, void *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;
    uint32_t local_34;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = v1;
    do {
        if ((uint64_t)v2 == ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64) {
            return 0;
        }
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            local_34 = v3;
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, &local_34)   == 0 ? NULL : v4;
            v3 = *(uint32_u *)a2;
        }
        if (v5 != NULL) {
            return (uint64_t)v5;
        }
        v2 = v2 + 8;
    } while (v3 != 0);
    return (uint64_t)v5;
}
