#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140094850.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"

struct s_140004ce0_1 *class_14639b670::vf61(struct s_140004ce0_1 *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        sub_142f141d0(a2);
    } else {
        VCALL(v1, 61)(v1);
    }
    return a2;
}

void class_14639b670::vf62()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 62)(v1); return;
}

void class_14639b670::vf63()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 63)(v1); return;
}

void class_14639b670::vf64()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 64)(v1); return;
}

struct s_142f141d0_0 *sub_142f141d0(struct s_142f141d0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_142f141f0;
    a1->f0x8_32 = 0;
    return a1;
}

int8_t sub_142f141f0(uint64_t a1, uint64_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    return sub_140094850(((struct s_1400947e0_0 *)(&local_8)), ((struct s_1400947e0_0 *)(&local_10)));
}

void class_14639b670::dtor()
{
    void *v1;

    this->vt = ((struct class_14639b670_vtbl *)((void *)&g_14639b670));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void class_14639b400::sub_142f14250(struct s_140040120_33 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            this->vt->vf4(this, *(uint64_u *)(((char *)(v2)) + v4), a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

struct s_142f141d0_0 *class_14639b400__vf61(uint64_t a1, struct s_142f141d0_0 *a2)
{
    sub_142f141d0(a2);
    return a2;
}
