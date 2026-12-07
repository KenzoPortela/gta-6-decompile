#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f7c50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/audio/audio_1451e3040.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

uint64_t sub_1420f7c50(struct s_1420f7c50_0 *a1)
{
    struct s_1420f7c50_32 *v1;
    float v2;
    struct s_1420f7c50_34 *v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_1420f7c50_32 *)a1->f0x8_64;
    v2 = a1->f0xabc_f32;
    v3 = *(ptr_u *)(v1->f0x48_64 + 16);
    if (v3 == NULL) {
        v4 = 0xffffffffffffffff;
    } else {
        v4 = v3->f0x8c_64;
    }
    v5 = (void *)a1 + 816;
    sub_1451e3290(v1, 2, v5, v4, a1, 300, 0xffffffff, 300, (uint32_t)-(int32_t)(0.0f < v2) & 0x3f800000);
    return sub_1451e3040(a1, v5);
}
