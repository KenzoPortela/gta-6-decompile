#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14221fd10.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int32_t sub_14221fd10(struct s_14221fd10_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v7;
    void *v3, *v6;
    uint64_t v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = (void *)a1 + a2;
    v4 = *(uint32_u *)(v3 - 8);
    v5 = *(uint32_u *)(v3 - 4);
    v6 = (void *)a1 + (a2 >> 1);
    v7 = *(uint32_u *)v6;
    v8 = sub_140c63700(*(uint32_u *)(v6 - 4), a2);
    v9 = sub_140c63700(v2, (uint32_t)v8);
    v10 = sub_140c63700(v4, (uint32_t)v9);
    v11 = sub_140c63700(v7, (uint32_t)v10);
    v12 = sub_140c63700(v1, (uint32_t)v11);
    v13 = sub_140c63700(v5, (uint32_t)v12);
    return sub_140c63750((uint32_t)v13);
}
