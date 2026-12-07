#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8ac40.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9adb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9af90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b080.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b170.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b260.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b350.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b440.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b530.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b710.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b800.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9be90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c070.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c160.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c250.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c340.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c430.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c520.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9c610.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14299fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a0ba0.h"
#include "americas/src/sub_story/game/audio/audio_1429a1580.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a35b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a4410.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a4bc0.h"
#include "americas/src/sub_story/game/audio/audio_1429a5600.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a65f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a7830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a9970.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aa210.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aaf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ac850.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ad840.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aedc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b1590.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b5e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b63e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429bfeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c0890.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c4450.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c4f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c6af0.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/network/network_1429d5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_145b8ac40(void)
{
    if (*(uint8_t *)&g_147bc37f8 == 0) {
        ((struct class_14630baa0 *)((struct class_14630baa0 *)&g_147bc3800))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630bcd0 *)((struct class_14630bcd0 *)&g_147bc3858))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630bd60 *)((struct class_14630bd60 *)&g_147bc38b0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630bda0 *)((struct class_14630bda0 *)&g_147bc3908))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630be30 *)((struct class_14630be30 *)&g_147bc3960))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630bec0 *)((struct class_14630bec0 *)&g_147bc39b8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630bf00 *)((struct class_14630bf00 *)&g_147bc3a10))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c170 *)((struct class_14630c170 *)&g_147bc3a68))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c200 *)((struct class_14630c200 *)&g_147bc3ac0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c290 *)((struct class_14630c290 *)&g_147bc3b18))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c550 *)((struct class_14630c550 *)&g_147bc3b70))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c630 *)((struct class_14630c630 *)&g_147bc3bc8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c710 *)((struct class_14630c710 *)&g_147bc3c20))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c7f0 *)((struct class_14630c7f0 *)&g_147bc3c78))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c880 *)((struct class_14630c880 *)&g_147bc3cd0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c8c0 *)((struct class_14630c8c0 *)&g_147bc3d28))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630c950 *)((struct class_14630c950 *)&g_147bc3d80))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630ca80 *)((struct class_14630ca80 *)&g_147bc3dd8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cc50 *)((struct class_14630cc50 *)&g_147bc3e30))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cce0 *)((struct class_14630cce0 *)&g_147bc3e88))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cd20 *)((struct class_14630cd20 *)&g_147bc3ee0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cd60 *)((struct class_14630cd60 *)&g_147bc3f38))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cdf0 *)((struct class_14630cdf0 *)&g_147bc3f90))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630ced0 *)((struct class_14630ced0 *)&g_147bc3fe8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cf10 *)((struct class_14630cf10 *)&g_147bc4040))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630cfa0 *)((struct class_14630cfa0 *)&g_147bc4098))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d030 *)((struct class_14630d030 *)&g_147bc40f0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d0c0 *)((struct class_14630d0c0 *)&g_147bc4148))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d100 *)((struct class_14630d100 *)&g_147bc41a0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d140 *)((struct class_14630d140 *)&g_147bc41f8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d1d0 *)((struct class_14630d1d0 *)&g_147bc4250))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d260 *)((struct class_14630d260 *)&g_147bc42a8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d2a0 *)((struct class_14630d2a0 *)&g_147bc4300))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d2e0 *)((struct class_14630d2e0 *)&g_147bc4358))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d320 *)((struct class_14630d320 *)&g_147bc43b0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d3b0 *)((struct class_14630d3b0 *)&g_147bc4408))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d440 *)((struct class_14630d440 *)&g_147bc4460))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d480 *)((struct class_14630d480 *)&g_147bc44b8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d510 *)((struct class_14630d510 *)&g_147bc4510))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d550 *)((struct class_14630d550 *)&g_147bc4568))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d590 *)((struct class_14630d590 *)&g_147bc45c0))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d5d0 *)((struct class_14630d5d0 *)&g_147bc4618))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d610 *)((struct class_14630d610 *)&g_147bc4670))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d6a0 *)((struct class_14630d6a0 *)&g_147bc46c8))->vf1(((struct s_1401f45a0_32 *)(&g_147bc4778)));
        ((struct class_14630d6e0 *)((struct class_14630d6e0 *)&g_147bc4720))->vf1(0);
        *(uint8_t *)&g_147bc37f8 = 1;
    }
    return;
}

uint64_t class_14630cce0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8af70(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8af70(struct s_141d9cf70_0 *a1)
{
    sub_141d9cf70(a1, ((uint64_t)(sub_14299fd70)), ((uint64_t)(sub_14299fb90)));
    sub_141d9d060(a1, ((uint64_t)(sub_1429aa570)), ((uint64_t)(sub_1429aa390)));
    return sub_141d9d150(a1, ((uint64_t)(sub_1429aab40)), ((uint64_t)(sub_1429aa960)));
}

uint64_t class_14630c7f0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8bf10(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c290::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8cbe0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630bf00::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8ca00(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630be30::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8c810(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630bda0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b1a0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b1a0(struct s_141da05d0_0 *a1)
{
    sub_141da05d0(a1, ((uint64_t)(sub_1429c6270)), ((uint64_t)(sub_1429c6070)));
    return sub_141da06c0(a1, ((uint64_t)(sub_1429c65c0)), ((uint64_t)(sub_1429c6420)));
}

uint64_t class_14630bd60::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b240(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b240(struct s_141da07b0_0 *a1)
{
    sub_141da07b0(a1, ((uint64_t)(sub_1429a6210)), ((uint64_t)(sub_1429a63c0)));
    return sub_141da08a0(a1, ((uint64_t)(sub_1429a2240)), ((uint64_t)(sub_1429a20b0)));
}

uint64_t class_14630baa0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8c950(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d6a0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b340(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b340(struct s_141d9aae0_0 *a1)
{
    sub_141d9aae0(a1, ((uint64_t)(sub_14299fd70)), ((uint64_t)(sub_14299fb90)));
    return sub_141d9abd0(a1, ((uint64_t)(sub_1429a0350)), ((uint64_t)(sub_1429a0150)));
}

uint64_t class_14630d590::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b3e0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b3e0(struct s_141d9aea0_0 *a1)
{
    sub_141d9aea0(a1, ((uint64_t)(sub_14299fd70)), ((uint64_t)(sub_14299fb90)));
    sub_141d9af90(a1, ((uint64_t)(sub_1429a2240)), ((uint64_t)(sub_1429a20b0)));
    return sub_141d9b080(a1, ((uint64_t)(sub_1429a2450)), ((uint64_t)(sub_1429a2270)));
}

uint64_t class_14630d030::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b490(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b490(struct s_141d9bda0_0 *a1)
{
    sub_141d9bda0(a1, ((uint64_t)(sub_1429a8500)), ((uint64_t)(sub_1429a8320)));
    return sub_141d9be90(a1, ((uint64_t)(sub_1429a8810)), ((uint64_t)(sub_1429a8670)));
}

uint64_t class_14630cfa0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b530(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b530(struct s_141d9bf80_0 *a1)
{
    sub_141d9bf80(a1, ((uint64_t)(sub_1429a91e0)), ((uint64_t)(sub_1429a9030)));
    return sub_141d9c070(a1, ((uint64_t)(sub_1429a9430)), ((uint64_t)(sub_1429a9230)));
}

uint64_t class_14630cf10::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b5d0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b5d0(struct s_141d9c160_0 *a1)
{
    sub_141d9c160(a1, ((uint64_t)(sub_1429a8500)), ((uint64_t)(sub_1429a8320)));
    return sub_141d9c250(a1, ((uint64_t)(sub_1429a9cf0)), ((uint64_t)(sub_1429a9af0)));
}

uint64_t class_14630ced0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b670(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b670(struct s_141d9c340_0 *a1)
{
    sub_141d9c340(a1, ((uint64_t)(sub_1429a8500)), ((uint64_t)(sub_1429a8320)));
    sub_141d9c430(a1, ((uint64_t)(sub_1429aa570)), ((uint64_t)(sub_1429aa390)));
    return sub_141d9c520(a1, ((uint64_t)(sub_1429aab40)), ((uint64_t)(sub_1429aa960)));
}

uint64_t class_14630cdf0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8be30(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630cd60::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b780(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b780(struct s_141d9c9d0_0 *a1)
{
    sub_141d9c9d0(a1, ((uint64_t)(sub_1429ab2e0)), ((uint64_t)(sub_1429ab0e0)));
    sub_141d9cac0(a1, ((uint64_t)(sub_1429acbd0)), ((uint64_t)(sub_1429ac9d0)));
    return sub_141d9cbb0(a1, ((uint64_t)(sub_1429acfc0)), ((uint64_t)(sub_1429acdc0)));
}

uint64_t class_14630cd20::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8b830(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8b830(struct s_141d9cca0_0 *a1)
{
    sub_141d9cca0(a1, ((uint64_t)(sub_1429a6210)), ((uint64_t)(sub_1429a63c0)));
    sub_141d9cd90(a1, ((uint64_t)(sub_1429aa570)), ((uint64_t)(sub_1429aa390)));
    return sub_141d9ce80(a1, ((uint64_t)(sub_1429aab40)), ((uint64_t)(sub_1429aa960)));
}

uint64_t class_14630cc50::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8bea0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630ca80::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8c8a0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c950::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8c6f0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c8c0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8cac0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c880::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8ba60(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8ba60(struct s_141d9e230_0 *a1)
{
    sub_141d9e230(a1, ((uint64_t)(sub_1429a17f0)), ((uint64_t)(sub_1429a19d0)));
    return sub_141d9e320(a1, ((uint64_t)(sub_1429b61c0)), ((uint64_t)(sub_1429b5fc0)));
}

uint64_t class_14630c710::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8bf80(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c630::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8c780(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c550::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8bbc0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8bbc0(struct s_141d9f130_0 *a1)
{
    sub_141d9f130(a1, ((uint64_t)(sub_1429babb0)), ((uint64_t)(sub_1429ba9b0)));
    return sub_141d9f220(a1, ((uint64_t)(sub_1429bafc0)), ((uint64_t)(sub_1429badc0)));
}

uint64_t class_14630c170::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8bc60(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8bc60(struct s_141d9f400_0 *a1)
{
    sub_141d9f400(a1, ((uint64_t)(sub_1429c0c00)), ((uint64_t)(sub_1429c0a10)));
    return sub_141d9f4f0(a1, ((uint64_t)(sub_1429c1000)), ((uint64_t)(sub_1429c0e10)));
}

uint64_t class_14630bec0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_145b8bd00(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8bd00(struct s_141d9fd60_0 *a1)
{
    sub_141d9fd60(a1, ((uint64_t)(sub_1429c4760)), ((uint64_t)(sub_1429c45d0)));
    sub_141d9fe50(a1, ((uint64_t)(sub_1429c4990)), ((uint64_t)(sub_1429c4790)));
    return sub_141d9ff40(a1, ((uint64_t)(sub_1429c4d50)), ((uint64_t)(sub_1429c4b50)));
}

uint64_t class_14630d610::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9acc0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a0e10)), ((uint64_t)(sub_1429a1020)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d100::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9bbc0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_14299fd70)), ((uint64_t)(sub_14299fb90)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8be30(struct s_141d9c610_0 *a1)
{
    sub_141d9c610(a1, ((uint64_t)(sub_1429ab2e0)), ((uint64_t)(sub_1429ab0e0)));
    sub_141d9c700(a1, ((uint64_t)(sub_1429ab6c0)), ((uint64_t)(sub_1429ab4c0)));
    sub_141d9c7f0(a1, ((uint64_t)(sub_1429abad0)), ((uint64_t)(sub_1429ab8d0)));
    return sub_141d9c8e0(a1, ((uint64_t)(sub_1429abe50)), ((uint64_t)(sub_1429abcb0)));
}

uint64_t sub_145b8bea0(struct s_141d9d240_0 *a1)
{
    sub_141d9d240(a1, ((uint64_t)(sub_1429a6210)), ((uint64_t)(sub_1429a63c0)));
    sub_141d9d330(a1, ((uint64_t)(sub_1429adbb0)), ((uint64_t)(sub_1429ad9c0)));
    sub_141d9d420(a1, ((uint64_t)(sub_1429adfb0)), ((uint64_t)(sub_1429addb0)));
    return sub_141d9d510(a1, ((uint64_t)(sub_1429ae370)), ((uint64_t)(sub_1429ae190)));
}

uint64_t sub_145b8bf10(struct s_141d9e410_0 *a1)
{
    sub_141d9e410(a1, ((uint64_t)(sub_1429b6760)), ((uint64_t)(sub_1429b6560)));
    sub_141d9e500(a1, ((uint64_t)(sub_1429b61c0)), ((uint64_t)(sub_1429b5fc0)));
    sub_141d9e5f0(a1, ((uint64_t)(sub_1429b6b60)), ((uint64_t)(sub_1429b6960)));
    return sub_141d9e6e0(a1, ((uint64_t)(sub_1429b6f60)), ((uint64_t)(sub_1429b6d60)));
}

uint64_t sub_145b8bf80(struct s_141d9e7d0_0 *a1)
{
    sub_141d9e7d0(a1, ((uint64_t)(sub_1429b7e70)), ((uint64_t)(sub_1429b7c80)));
    sub_141d9e8c0(a1, ((uint64_t)(sub_1429b8270)), ((uint64_t)(sub_1429b8070)));
    sub_141d9e9b0(a1, ((uint64_t)(sub_1429b8680)), ((uint64_t)(sub_1429b8480)));
    return sub_141d9eaa0(a1, ((uint64_t)(sub_1429a9430)), ((uint64_t)(sub_1429a9230)));
}

uint64_t class_14630bcd0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141da0990(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429c6d60)), ((uint64_t)(sub_1429c6f40)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 != a2->f0x0_32) {
            v3 = v2;
        } else {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d5d0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9adb0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a17f0)), ((uint64_t)(sub_1429a19d0)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d550::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b170(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a2e00)), ((uint64_t)(sub_1429a2e30)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d510::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b260(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_14299fd70)), ((uint64_t)(sub_14299fb90)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d480::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b350(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a3820)), ((uint64_t)(sub_1429a3a30)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d440::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b440(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a4200)), ((uint64_t)(sub_1429a4240)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d3b0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b530(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a4680)), ((uint64_t)(sub_1429a46d0)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d320::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b620(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a4e30)), ((uint64_t)(sub_1429a4e70)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d2e0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b710(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_14299fd70)), ((uint64_t)(sub_14299fb90)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d2a0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b800(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a5870)), ((uint64_t)(sub_1429a5a50)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d260::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b8f0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a6210)), ((uint64_t)(sub_1429a63c0)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d1d0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9b9e0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a6860)), ((uint64_t)(sub_1429a6880)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d140::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9bad0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a6fb0)), ((uint64_t)(sub_1429a7040)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d0c0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9bcb0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429a7aa0)), ((uint64_t)(sub_1429a7c50)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630c200::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9f310(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_1429c0120)), ((uint64_t)(sub_1429c0330)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t class_14630d6e0::vf1(struct s_1401f45a0_32 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_141d9a9f0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(sub_14299f0e0)), ((uint64_t)(sub_14299f300)));
    if (a2 != NULL) {
        v2 = a2->f0x4_32;
        if (v2 == a2->f0x0_32) {
            sub_145761eb0(a2, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a2->f0x4_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a2->f0x8_64;
        v1 = (uint32_t)v3;
        a2->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = this;
    }
    return v1;
}

uint64_t sub_145b8c6f0(struct s_141d9dc90_0 *a1)
{
    sub_141d9dc90(a1, ((uint64_t)(sub_1429b1910)), ((uint64_t)(sub_1429b1710)));
    sub_141d9dd80(a1, ((uint64_t)(sub_1429b1da0)), ((uint64_t)(sub_1429b1ba0)));
    sub_141d9de70(a1, ((uint64_t)(sub_1429b2190)), ((uint64_t)(sub_1429b1f90)));
    sub_141d9df60(a1, ((uint64_t)(sub_1429a9430)), ((uint64_t)(sub_1429a9230)));
    sub_141d9e050(a1, ((uint64_t)(sub_1429b2580)), ((uint64_t)(sub_1429b2380)));
    return sub_141d9e140(a1, ((uint64_t)(sub_1429b28e0)), ((uint64_t)(sub_1429b2740)));
}

uint64_t sub_145b8c780(struct s_141d9eb90_0 *a1)
{
    sub_141d9eb90(a1, ((uint64_t)(sub_1429a8500)), ((uint64_t)(sub_1429a8320)));
    sub_141d9ec80(a1, ((uint64_t)(sub_1429b9210)), ((uint64_t)(sub_1429b9080)));
    sub_141d9ed70(a1, ((uint64_t)(sub_1429b9420)), ((uint64_t)(sub_1429b9240)));
    sub_141d9ee60(a1, ((uint64_t)(sub_1429b9770)), ((uint64_t)(sub_1429b9590)));
    sub_141d9ef50(a1, ((uint64_t)(sub_1429b9d40)), ((uint64_t)(sub_1429b9b60)));
    return sub_141d9f040(a1, ((uint64_t)(sub_1429ba330)), ((uint64_t)(sub_1429ba130)));
}

uint64_t sub_145b8c810(struct s_141da0030_0 *a1)
{
    sub_141da0030(a1, ((uint64_t)(sub_1429a2e00)), ((uint64_t)(sub_1429a2e30)));
    sub_141da0120(a1, ((uint64_t)(sub_1429c4990)), ((uint64_t)(sub_1429c4790)));
    sub_141da0210(a1, ((uint64_t)(sub_1429c52b0)), ((uint64_t)(sub_1429c50b0)));
    sub_141da0300(a1, ((uint64_t)(sub_1429c5650)), ((uint64_t)(sub_1429c5470)));
    sub_141da03f0(a1, ((uint64_t)(sub_1429c59a0)), ((uint64_t)(sub_1429c57c0)));
    return sub_141da04e0(a1, ((uint64_t)(sub_1429c5d10)), ((uint64_t)(sub_1429c5b10)));
}

uint64_t sub_145b8c8a0(struct s_141d9d600_0 *a1)
{
    sub_141d9d600(a1, ((uint64_t)(sub_1429af100)), ((uint64_t)(sub_1429aef40)));
    sub_141d9d6f0(a1, ((uint64_t)(sub_1429af3e0)), ((uint64_t)(sub_1429af230)));
    sub_141d9d7e0(a1, ((uint64_t)(sub_1429af640)), ((uint64_t)(sub_1429af430)));
    sub_141d9d8d0(a1, ((uint64_t)(sub_1429afa50)), ((uint64_t)(sub_1429af850)));
    sub_141d9d9c0(a1, ((uint64_t)(sub_1429afe30)), ((uint64_t)(sub_1429afc30)));
    sub_141d9dab0(a1, ((uint64_t)(sub_1429b01a0)), ((uint64_t)(sub_1429b0000)));
    return sub_141d9dba0(a1, ((uint64_t)(sub_1429b0400)), ((uint64_t)(sub_1429b01e0)));
}

uint64_t sub_145b8c950(struct s_141da0a80_0 *a1)
{
    sub_141da0a80(a1, ((uint64_t)(sub_1429c7490)), ((uint64_t)(sub_1429c72f0)));
    sub_141da0b70(a1, ((uint64_t)(sub_1429c52b0)), ((uint64_t)(sub_1429c50b0)));
    sub_141da0c60(a1, ((uint64_t)(sub_1429c76d0)), ((uint64_t)(sub_1429c74d0)));
    sub_141da0d50(a1, ((uint64_t)(sub_1429c7a80)), ((uint64_t)(sub_1429c7880)));
    sub_141da0e40(a1, ((uint64_t)(sub_1429c7e70)), ((uint64_t)(sub_1429c7c70)));
    sub_141da0f30(a1, ((uint64_t)(sub_1429c8230)), ((uint64_t)(sub_1429c8050)));
    return sub_141da1020(a1, ((uint64_t)(sub_1429c85a0)), ((uint64_t)(sub_1429c83c0)));
}

uint64_t sub_145b8ca00(struct s_141d9f5e0_0 *a1)
{
    sub_141d9f5e0(a1, ((uint64_t)(sub_1429c1cc0)), ((uint64_t)(sub_1429c1ac0)));
    sub_141d9f6d0(a1, ((uint64_t)(sub_1429c20a0)), ((uint64_t)(sub_1429c1eb0)));
    sub_141d9f7c0(a1, ((uint64_t)(sub_1429adfb0)), ((uint64_t)(sub_1429addb0)));
    sub_141d9f8b0(a1, ((uint64_t)(sub_1429c24c0)), ((uint64_t)(sub_1429c22b0)));
    sub_141d9f9a0(a1, ((uint64_t)(sub_1429c29a0)), ((uint64_t)(sub_1429c27a0)));
    sub_141d9fa90(a1, ((uint64_t)(sub_1429c2da0)), ((uint64_t)(sub_1429c2ba0)));
    sub_141d9fb80(a1, ((uint64_t)(sub_1429c3160)), ((uint64_t)(sub_1429c2f60)));
    return sub_141d9fc70(a1, ((uint64_t)(sub_1429c3540)), ((uint64_t)(sub_1429c3340)));
}

uint64_t sub_145b8cac0(struct s_141da1110_0 *a1)
{
    sub_141da1110(a1, ((uint64_t)(sub_1429b3600)), ((uint64_t)(sub_1429b3450)));
    sub_141da1200(a1, ((uint64_t)(sub_1429b2580)), ((uint64_t)(sub_1429b2380)));
    sub_141da12f0(a1, ((uint64_t)(sub_1429b3850)), ((uint64_t)(sub_1429b3650)));
    sub_141da13e0(a1, ((uint64_t)(sub_1429b3c10)), ((uint64_t)(sub_1429b3a10)));
    sub_141da14d0(a1, ((uint64_t)(sub_1429b3fd0)), ((uint64_t)(sub_1429b3dd0)));
    sub_141da15c0(a1, ((uint64_t)(sub_1429b4390)), ((uint64_t)(sub_1429b4190)));
    sub_141da16b0(a1, ((uint64_t)(sub_1429b4720)), ((uint64_t)(sub_1429b4570)));
    sub_141da17a0(a1, ((uint64_t)(sub_1429b4980)), ((uint64_t)(sub_1429b4780)));
    sub_141da1890(a1, ((uint64_t)(sub_1429b4d60)), ((uint64_t)(sub_1429b4b60)));
    sub_141da1980(a1, ((uint64_t)(sub_1429b5140)), ((uint64_t)(sub_1429b4f40)));
    sub_141da1a70(a1, ((uint64_t)(sub_1429b5520)), ((uint64_t)(sub_1429b5320)));
    return sub_141da1b60(a1, ((uint64_t)(sub_1429b5900)), ((uint64_t)(sub_1429b5700)));
}

uint64_t sub_145b8cbe0(struct s_141da1c50_0 *a1)
{
    sub_141da1c50(a1, ((uint64_t)(sub_1429bbc20)), ((uint64_t)(sub_1429bba20)));
    sub_141da1d40(a1, ((uint64_t)(sub_1429bc060)), ((uint64_t)(sub_1429bbe60)));
    sub_141da1e30(a1, ((uint64_t)(sub_1429bc460)), ((uint64_t)(sub_1429bc260)));
    sub_141da1f20(a1, ((uint64_t)(sub_1429bc850)), ((uint64_t)(sub_1429bc650)));
    sub_141da2010(a1, ((uint64_t)(sub_1429bcc50)), ((uint64_t)(sub_1429bca50)));
    sub_141da2100(a1, ((uint64_t)(sub_1429bd050)), ((uint64_t)(sub_1429bce50)));
    sub_141da21f0(a1, ((uint64_t)(sub_1429bd460)), ((uint64_t)(sub_1429bd260)));
    sub_141da22e0(a1, ((uint64_t)(sub_1429b3fd0)), ((uint64_t)(sub_1429b3dd0)));
    sub_141da23d0(a1, ((uint64_t)(sub_1429bd8c0)), ((uint64_t)(sub_1429bd6c0)));
    sub_141da24c0(a1, ((uint64_t)(sub_1429bdcc0)), ((uint64_t)(sub_1429bdac0)));
    sub_141da25b0(a1, ((uint64_t)(sub_1429be0a0)), ((uint64_t)(sub_1429bdea0)));
    sub_141da26a0(a1, ((uint64_t)(sub_1429be480)), ((uint64_t)(sub_1429be280)));
    return sub_141da2790(a1, ((uint64_t)(sub_1429be890)), ((uint64_t)(sub_1429be690)));
}
