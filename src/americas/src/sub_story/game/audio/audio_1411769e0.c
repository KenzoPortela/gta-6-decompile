#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411769e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_141176a50.h"

void *sub_1411769e0(void)
{
    struct s_1411769e0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;
    uint32_t local_2c;

    v1 = (struct s_1411769e0_32 *)sub_141176a50();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xd0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (int64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)v1 + v4 + 88);
        if (v5 != NULL) {
            VCALL(v5, 6)(v5, &local_2c);
            if (local_2c == 0xec75cfe8) {
                return v5;
            }
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return NULL;
}
