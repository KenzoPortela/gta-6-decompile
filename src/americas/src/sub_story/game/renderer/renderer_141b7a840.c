#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

int32_t sub_141b7a840(struct s_141b7a840_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    uint8_t v2;
    bool v3;
    uint32_t v4;
    struct s_141b7a840_0 *v5, *v6;
    void *v7;

    v1 = a3 != -1 ? a3 : 0;
    v2 = a1->f0xf_8;
    v3 = v2 < 0;
    if (v1 >= (int32_t)(v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x8_16)) {
        v4 = 0xffffffff;
    } else {
        v5 = (struct s_141b7a840_0 *)a1->f0x0_64;
        v6 = (struct s_141b7a840_0 *)(v3 ? (uint64_t)a1 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb));
        v7 = (void *)strstr((void *)v6 + v1, a2);
        if (v7 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint32_t)(uint64_t)v7 - (uint32_t)(uint64_t)v6;
        }
    }
    return v4;
}
