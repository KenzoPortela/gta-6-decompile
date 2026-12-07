#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453007e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140322d70.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"

void sub_1453007e0(struct class_146622c78 *a1, uint16_t a2, uint16_t a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140557080_0 *v3;

    v1 = *(uint16_u *)(a1->f0x48_64 + ((uint32_t)a3 << 6) + 56);
    v2 = (uint64_t)a1->vt->vf1__purecall;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(a1->f0x20_64 + ((uint64_t)a2 << 2)) << 4));
    if (v2 != (uint64_t)class_146622c78__vf1) {
        ((fn_t)v2)(a1, v3, v1, a4); return;
    }
    class_146622c78__vf1(a1, v3, v1, a4);
    return;
}

uint64_t class_146622c78__vf1(struct class_146622c78 *self, struct s_140557080_0 *a2, uint16_t a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)self + 96);
    return sub_140557080(a2, self->f0x58_64, a4, &local_18, a3);
}
