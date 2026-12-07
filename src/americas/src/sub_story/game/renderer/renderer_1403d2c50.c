#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1461cf360__vf17(struct class_1461cf360 *self, uint32_t a2)
{
    void *v1, *v4, *v7;
    int32_t v2;
    uint64_t v3;
    uint8_t v5;
    uint32_t v6;

    v1 = (void *)self + 176;
    sub_140004b40(v1);
    v2 = a2 & 0x3fffff;
    v3 = self->f0x70_64 + (v2 != 4194303 ? v2 : -1) * self->f0x88_64;
    *(uint32_u *)(v3 + 44) = *(uint32_u *)&g_14abce29c;
    v4 = (void *)(v3 + 41);
    v5 = *(uint8_t *)v4;
    if ((v5 & 1) == 0) {
        *(uint8_t *)v4 = v5 | 1;
        v6 = self->f0xd4_32;
        v7 = (void *)self->f0xd8_64;
        self->f0xd4_32 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)v6 << 2)) = a2;
    }
    return sub_144d9dab0(v1);
}
