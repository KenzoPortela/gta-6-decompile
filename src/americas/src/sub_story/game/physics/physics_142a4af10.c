#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a4af10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419788d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdcd0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_146319950__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4afe0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319950__vf1(uint64_t a1, void *a2)
{
    sub_142a4afe0(a2);
    return a2;
}

int32_t class_146319950__vf4(void)
{
    return *(uint32_u *)&g_147bc7db0;
}

int32_t class_146319950__vf7(uint64_t a1, struct s_142a4af70_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x114_32;
    if (!((v1 >> 9) & 1)) {
        a2->f0x118_8 = a2->f0x118_8 + 1;
    }
    v2 = v1 | 0x200;
    a2->f0x114_16 = v2;
    return v2;
}

int32_t class_146319950__vf8(uint64_t a1, struct s_142a4af90_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2;

    v1 = a2->f0x114_16;
    if (((uint8_t)((v1 >> 9) & 1) | a4) == 0) {
        a2->f0x118_8 = a2->f0x118_8 + 1;
    }
    v2 = v1 & 0xfffffdff;
    a2->f0x114_16 = ((uint32_t)(a4 ^ 1) << 9) | v2;
    return v2;
}

struct class_14659e650 *class_146319950__vf16(void)
{
    return *(ptr_u *)&g_1469700e0;
}

void sub_142a4afe0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469700f0;
    return;
}

struct class_14659e650 *class_1463198a0__vf16(void)
{
    return *(ptr_u *)&g_1469700c0;
}

void sub_142a4b000(uint64_t a1, struct class_1463198a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463198a0;
    }
    return;
}

int8_t class_1463198a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b080(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_1463198a0__vf1(uint64_t a1, void *a2)
{
    sub_142a4b080(a2);
    return a2;
}

int32_t class_1463198a0__vf4(void)
{
    return *(uint32_u *)&g_147bc7da8;
}

void class_1463198a0__vf7(uint64_t a1, struct s_142a4b070_1 *a2)
{
    a2->f0x114_8 = a2->f0x114_8 | 0x80;
    return;
}

void sub_142a4b080(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469700d0;
    return;
}

struct class_14659e650 *sub_142a4b090(void)
{
    return *(ptr_u *)&g_1469700a0;
}

void sub_142a4b0a0(uint64_t a1, struct class_1463197f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463197f0;
    }
    return;
}

int8_t class_1463197f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b150(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_1463197f0__vf1(uint64_t a1, void *a2)
{
    sub_142a4b150(a2);
    return a2;
}

int32_t class_1463197f0__vf4(void)
{
    return *(uint32_u *)&g_147bc7da0;
}

void class_1463197f0__vf7(uint64_t a1, struct s_142a4b110_1 *a2, uint64_t a3, uint8_t a4)
{
    if (a4 == 0) {
        return;
    }
    sub_1419788d0(*(uint64_u *)&g_147bc7e58 + 1784, a2->f0x140_32); return;
}

void class_1463197f0__vf8(uint64_t a1, struct s_142a4b130_1 *a2, uint64_t a3, uint8_t a4)
{
    if (a4 == 0) {
        return;
    }
    sub_1416c3360(*(uint64_u *)&g_147bc7e58 + 1784, a2->f0x140_32); return;
}

void sub_142a4b150(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469700b0;
    return;
}
