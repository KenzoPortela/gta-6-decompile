#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142707620.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"

int32_t class_146328650::vf7(void *a2, uint32_t a3)
{
    struct class_146328650 *self = this;
    struct s_140aeb590_16 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;
    v256_t v7, v8;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(self->f0x104_32, 0, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
    self->f0xd8_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&self->f0xd8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&self->f0xd8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = self->f0x104_32;
    if (v5 != 0) {
        memcpy(((void *)(self->f0xd8_64 + 40)), ((void *)(self->f0x108_64)), (uint64_t)v5 << 2);
    }
    if (a2 == NULL) {
        v6 = 1;
    } else if (a3 != 96) {
        v6 = 2;
    } else {
        v7 = *(v256_u *)(((char *)((void *)self)) + 160);
        v8 = *(v256_u *)(((char *)((void *)self)) + 192);
        *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)((void *)self)) + 224);
        *(v256_u *)(((char *)(a2)) + 32) = v8;
        *(v256_u *)a2 = v7;
        v6 = 0;
    }
    return v6;
}
