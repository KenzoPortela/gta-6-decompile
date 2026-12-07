#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14507ab10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/network/network_14507ac40.h"
#include "americas/src/sub_story/game/network/network_14507ac70.h"

uint64_t class_146638f90__vf1(struct class_146638f90 *self, struct s_14507ab10_1 *a2)
{
    struct class_146638f90 *v1, *v5, *v6;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint64_t v4;
    v256_t v7;
    uint32_t local_1c;

    v1 = (struct class_146638f90 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = a2->f0x10_32;
        if (v2 > 126) {
            v3 = *(ptr_u *)&g_14abcc310;
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct class_146638f90 *)v3->vt->vf14__purecall(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct class_146638f90 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct class_146638f90 *)a2->f0x8_64;
            if (v6 == NULL) {
                return 0;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = (void *)v6 + (uint64_t)v2 * 224;
        }
    } else {
        a2->f0x18_64 = (uint64_t)v1->vt;
    }
    v1->f0x8_32 = self->f0x8_32;
    v1->vt = (void *)&g_14663fbb0;
    v7 = *(v256_u *)((void *)self + 32);
    *(v256_u *)((void *)v1 + 16) = *(v256_u *)((void *)self + 16);
    *(v256_u *)((void *)v1 + 32) = v7;
    sub_14507ac70((void *)v1 + 64, (void *)self + 64);
    *(v256_u *)((void *)v1 + 80) = *(v256_u *)((void *)self + 80);
    *(uint128_t *)((void *)v1 + 112) = *(uint128_t *)((void *)self + 112);
    *(uint128_t *)((void *)v1 + 128) = *(uint128_t *)((void *)self + 128);
    v1->vt = (void *)&g_146638f90;
    sub_14507ac40((void *)v1 + 144, (void *)self + 144);
    return (uint64_t)v1;
}
