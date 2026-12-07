#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448624f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14199cdf0.h"
#include "americas/src/sub_story/game/control/control_14199ce50.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/vfx/vfx_1448624d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_1466829e0::sub_1448624f0(uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    struct s_1448624f0_32 *v6;
    bool v7;
    uint64_t local_38;
    uint8_t local_2c[4];
    uint8_t local_28[8];

    sub_14199ce50(this);
    sub_140644b10(((struct s_140005030_32 *)(local_28)), 2);
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    local_38 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_38 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_38 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_38;
        }
    }
    sub_14196f390(local_2c, v1);
    sub_141b22760(((char *)((void *)this)) + 16, local_2c);
    sub_14131d9d0(local_2c);
    v5 = this->f0x10_32;
    if (v5 != 0) {
        v6 = (struct s_1448624f0_32 *)a5;
        this->f0x8_32 = a2;
        this->f0xc_32 = v6->f0x348_32;
        this->f0x14_32 = a4;
    }
    v7 = v5 != 0;
    sub_140644920(((struct s_140005030_32 *)(local_28)));
    return v7;
}

void *sub_1448625d0(struct s_1448625d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v7, v10, v11;
    struct class_1466829e0 *v3;
    uint64_t v4, v5, v6, v8, v12;
    void *v9;
    uint64_t local_38;

    if (a3 == 0) {
        return NULL;
    }
    v1 = atomic_add32((uint64_t)&g_146d82718, 1);
    v2 = v1 + 1;
    if (a2 - 1 > 4) {
        if (a2 != 7) {
            v3 = (struct class_1466829e0 *)sub_144f97130(32);
            if (v3 == NULL) {
                return NULL;
            }
            ((struct class_1466829f0 *)((struct class_1466829f0 *)v3))->ctor();
        } else {
            v3 = (struct class_1466829e0 *)sub_144f97130(32);
            if (v3 == NULL) {
                return NULL;
            }
            ((struct class_1466829f0 *)((struct class_1466829f0 *)v3))->ctor_2();
        }
    } else {
        v3 = (struct class_1466829e0 *)sub_144f97130(24);
        if (v3 == NULL) {
            return NULL;
        }
        ((struct class_1466829e0 *)(v3))->ctor();
    }
    v4 = *(uint64_u *)&g_14abce178;
    local_38 = a3;
    if (((v4 + 0x1fffff >= a3) & (v4 <= a3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_38 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_38 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if ((uint8_t)((struct class_1466829e0 *)(v3))->sub_1448624f0(a2, &local_38, v2, a4) != 0) {
        v7 = a1->f0x14_32;
        if (v7 != a1->f0x10_32) {
            v8 = v7;
            v9 = (void *)a1->f0x18_64;
        } else {
            v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v9;
            a1->f0x10_32 = v10;
            v8 = a1->f0x14_32;
        }
        a1->f0x14_32 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v3;
        return (void *)v3;
    }
    v3->vt->vf0_deleting_dtor(v3, 1);
    return NULL;
}

struct class_1466829f0 *class_1466829f0::ctor()
{
    ((struct class_1466829e0 *)((struct class_1466829e0 *)this))->ctor();
    this->vt = ((struct class_1466829f0_vtbl *)((void *)&g_1466829f0));
    this->f0x18_32 = 9;
    return this;
}

struct class_1466829f0 *class_1466829f0::ctor_2()
{
    ((struct class_1466829e0 *)((struct class_1466829e0 *)this))->ctor();
    this->vt = ((struct class_1466829f0_vtbl *)((void *)&g_1466829f0));
    this->f0x18_64 = 0;
    return this;
}
