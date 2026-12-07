#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/aiNavThread.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_1403445f0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/audio/audio_141cd42c0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/frontend/frontend_14554d5e0.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

void sub_145a29960(struct class_1465262a8 *a1)
{
    struct class_1465262c0 *v1;
    struct class_1465262c0 *v2;
    struct class_1465262c0 *v3;
    struct class_1465262c0 *v4;

    v1 = (struct class_1465262c0 *)a1->vt->vf1(a1);
    a1->f0x8_64 = (uint64_t)v1;
    sub_145a29a40(v1, 0);
    v2 = (struct class_1465262c0 *)a1->vt->vf1(a1);
    a1->f0x10_64 = (uint64_t)v2;
    sub_145a29a40(v2, 1);
    v3 = (struct class_1465262c0 *)a1->vt->vf1(a1);
    a1->f0x18_64 = (uint64_t)v3;
    sub_145a29a40(v3, 2);
    v4 = (struct class_1465262c0 *)a1->vt->vf1(a1);
    a1->f0x20_64 = (uint64_t)v4;
    sub_145a29a40(v4, 3); return;
}

struct class_1465262c0 *class_1465262a8__vf1(void)
{
    struct class_1465262c0 *v1;

    v1 = (struct class_1465262c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1461fd3b0 *)((struct class_1461fd3b0 *)v1))->ctor();
        v1->vt = ((struct class_1465262c0_vtbl *)((void *)&g_1465262c0));
    }
    return v1;
}

struct class_1461fd3b0 *class_1461fd3b0::ctor()
{
    this->vt = ((struct class_1461fd3b0_vtbl *)((void *)&g_1461fd3b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xffffffff;
    this->f0x18_64 = 0;
    return this;
}

void sub_145a29a40(struct class_1465262c0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_58[64];

    a1->f0x10_32 = a2;
    a1->f0x20_8 = 0;
    v1 = (void *)a1->vt->vf1(a1);
    a1->f0x8_64 = (uint64_t)v1;
    sub_145a29b30(v1, a2);
    a1->f0x30_64 = sub_141662430(0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_145534890(local_58, ((void *)("%s:%i")), "aiNavThread", a2);
    a1->f0x21_8 = 1;
    v2 = (uint32_t)sub_144fc21d0(local_58, 0);
    a1->f0x18_64 = sub_141ad0ef0(((uint64_t)(sub_1425785c0)), a1, 0x40000, -(uint32_t)a1->f0x20_8 | 0xfffffff1, 0xffffffff, v2, 0);
    return;
}

void *class_1461fd3b0__vf1(void)
{
    void *v1;

    v1 = (void *)sub_144f97130(8);
    if (v1 != NULL) {
        sub_14573bc70(v1);
    }
    return v1;
}

void sub_145a29b30(void *a1, uint32_t a2)
{
    struct s_14554d5e0_0 *v1;

    v1 = (struct s_14554d5e0_0 *)sub_144f97130(0x1e4450);
    sub_145a29bb0(v1, a2);
    *(ptr_u *)a1 = v1;
    sub_141cd42c0(((struct s_141cd42c0_0 *)((uint64_t)v1 + 0x168060))); return;
}

struct class_1461fd2a8 *sub_145a29b70(uint32_t a1)
{
    struct class_1461fd2a8 *v1;

    v1 = (struct class_1461fd2a8 *)sub_144f97130(240);
    if (v1 != NULL) {
        ((struct class_1461fd2a8 *)(v1))->ctor_2();
    }
    *(ptr_u *)(g_1491f9450 + ((int64_t)(int32_t)(a1 + 6) << 3)) = v1;
    return v1;
}

struct s_14554d5e0_0 *sub_145a29bb0(struct s_14554d5e0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint16_t v4;

    sub_14554d5e0(a1);
    sub_141cd44c0(((struct s_141cd44c0_0 *)(((char *)((void *)a1)) + 0xf0020)));
    sub_141cd46a0(((struct s_141cd46a0_0 *)((uint64_t)a1 + 0x108040)));
    sub_141cd4480(((struct s_141cd4480_0 *)((uint64_t)a1 + 0x168060)), a2 - 6);
    sub_141cd4a70(((struct s_141cd4a70_0 *)((uint64_t)a1 + 0x1c8230)));
    sub_145a29cf0(((struct s_145a29cf0_0 *)((uint64_t)a1 + 0x1ca050)), 2048);
    v1 = (void *)((uint64_t)a1 + 0x1ca068);
    *(uint64_u *)v1 = 0;
    v2 = (void *)((uint64_t)a1 + 0x1ca070);
    *(uint32_u *)v2 = 0;
    *(uint64_u *)((uint64_t)a1 + 0x1ca078) = 1024;
    *(uint64_u *)((uint64_t)a1 + 0x1ca080) = sub_144f97130(0x6018);
    sub_141cd4880(((struct s_141cd4880_0 *)((uint64_t)a1 + 0x1ca090)));
    *(uint32_u *)((uint64_t)a1 + 0x1da6c0) = 0;
    *(uint64_u *)((uint64_t)a1 + 0x1df0b8) = 0;
    sub_145a29d40(((struct s_145a29d40_0 *)((uint64_t)a1 + 0x1df280)));
    *(uint64_u *)((uint64_t)a1 + 0x1e43a8) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x1e43a0) = 0;
    v3 = (void *)((uint64_t)a1 + 0x1ca072);
    if (*(uint16_u *)v3 <= 255) {
        v4 = *(uint16_u *)v2;
        v5 = *(ptr_u *)v1;
        v6 = (void *)sub_144d9c140(8, 2048);
        memcpy(v6, v5, (uint32_t)v4 << 3);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint16_u *)v3 = 256;
        *(ptr_u *)v1 = v6;
    }
    *(uint32_u *)((uint64_t)a1 + 0x1da6dc) = a2;
    *(uint64_u *)((uint64_t)a1 + 0x1da6e8) = 0;
    *(uint8_t *)((uint64_t)a1 + 0x1da0b0) = 0;
    return a1;
}

struct s_145a29cf0_0 *sub_145a29cf0(struct s_145a29cf0_0 *a1, uint32_t a2)
{
    struct s_145a29cf0_32 *v1;
    uint64_t v2;

    a1->f0x0_32 = a2;
    v1 = (struct s_145a29cf0_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v2 = a2;
        v1->f0x0_32 = a2;
        v1->f0x4_32 = 0;
        v1->f0x8_64 = sub_144f97130((v2 << 4) + (v2 << 7) + 144);
    }
    a1->f0x8_64 = (uint64_t)v1;
    return a1;
}

struct s_145a29d40_0 *sub_145a29d40(struct s_145a29d40_0 *a1)
{
    uint64_t v1;
    uint16_t v2;
    void *v3, *v4;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 128;
    a1->f0x28_64 = sub_144f97130(3096);
    v1 = sub_144d9c140(8, 6144);
    a1->f0xa_16 = 768;
    a1->f0x0_64 = v1;
    if (a1->f0x1a_16 <= 767) {
        v2 = a1->f0x18_16;
        v3 = (void *)a1->f0x10_64;
        v4 = (void *)sub_144d9c140(8, 6144);
        memcpy(v4, v3, (uint32_t)v2 << 3);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x1a_16 = 768;
        a1->f0x10_64 = (uint64_t)v4;
    }
    return a1;
}
