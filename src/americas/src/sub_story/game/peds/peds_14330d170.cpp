#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14330d170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"
#include "americas/src/sub_story/game/camera/camera_14330c1e0.h"

int32_t class_1463eaf00__vf0(void)
{
    return *(uint32_u *)&g_148568c4c;
}

void sub_14330d180(struct s_14330c1e0_1 *a1, void *a2, void *a3)
{
    struct s_14330d180_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eaf60 *)((struct class_1463eaf60 *)v10))->ctor(a1, *(uint16_u *)a2, *(uint64_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eaf60 *class_1463eaf60::ctor(struct s_14001b020_1 *a2, uint16_t a3, uint64_t a4)
{
    ((struct class_1463eacc0 *)((struct class_1463eacc0 *)this))->ctor(a2, a4);
    this->vt = ((struct class_1463eaf60_vtbl *)((void *)&g_1463eaf60));
    this->f0x30_16 = a3;
    return this;
}

int32_t class_1463eaf60__vf0(void)
{
    return *(uint32_u *)&g_148568c84;
}

void sub_14330d290(struct s_14330c1e0_1 *a1, void *a2, void *a3)
{
    struct s_14330d290_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eafc0 *)((struct class_1463eafc0 *)v10))->ctor(a1, *(uint32_u *)a2, *(uint64_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eafc0 *class_1463eafc0::ctor(struct s_14001b020_1 *a2, uint32_t a3, uint64_t a4)
{
    ((struct class_1463eacc0 *)((struct class_1463eacc0 *)this))->ctor(a2, a4);
    this->vt = ((struct class_1463eafc0_vtbl *)((void *)&g_1463eafc0));
    this->f0x30_32 = a3;
    return this;
}

int32_t class_1463eafc0__vf0(void)
{
    return *(uint32_u *)&g_148568cbc;
}

void sub_14330d3a0(struct s_14330c1e0_1 *a1, void *a2, void *a3)
{
    struct s_14330d3a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb020 *)((struct class_1463eb020 *)v10))->ctor(a1, *(uint64_u *)a2, *(uint64_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eb020 *class_1463eb020::ctor(struct s_14001b020_1 *a2, uint64_t a3, uint64_t a4)
{
    ((struct class_1463eacc0 *)((struct class_1463eacc0 *)this))->ctor(a2, a4);
    this->vt = ((struct class_1463eb020_vtbl *)((void *)&g_1463eb020));
    this->f0x30_64 = a3;
    return this;
}

int32_t class_1463eb020__vf0(void)
{
    return *(uint32_u *)&g_148568cf4;
}
