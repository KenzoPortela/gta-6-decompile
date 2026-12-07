#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd000.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e80.h"

uint64_t sub_143dfd000(void *a1)
{
    struct s_143dfd000_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x0_64;
    if (v2 != NULL) {
        v1 = (struct s_143dfd000_32 *)sub_1419a4e80(v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
        *(ptr_u *)v2 = v1;
    }
    return (uint64_t)v1;
}
