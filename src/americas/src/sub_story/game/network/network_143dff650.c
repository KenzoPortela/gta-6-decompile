#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff650.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

uint64_t sub_143dff650(struct s_143dff650_0 *a1)
{
    int64_t v1;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if ((a1->f0x14_8 & 4) != 0) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v1 = atoll(v2);
    }
    return v1;
}
