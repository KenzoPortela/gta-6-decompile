#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1441aebd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"

void sub_1441aebd0(uint32_t a1)
{
    sub_1441aebe0(a1); return;
}

void sub_1441aebe0(uint32_t a1)
{
    struct s_1441aec00_0 *v1;

    v1 = (struct s_1441aec00_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1441aec00(v1); return;
}

void sub_1441aec00(struct s_1441aec00_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_30[16];

    if (a1->f0x18_32 != 0) {
        v1 = ((char *)((void *)a1)) + 36;
        v2 = 0;
        do {
            sub_140073530(((struct class_14670d520 *)(local_30)), *(uint32_u *)(((char *)(v1)) - 4), *(uint32_u *)v1);
            ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->vf3();
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 16;
        } while (v2 < a1->f0x18_32);
    }
    a1->f0x18_32 = 0;
    return;
}
