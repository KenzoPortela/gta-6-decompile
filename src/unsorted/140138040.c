#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140138040.h"
#include "unsorted/140062d70.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140137c80.h"
#include "unsorted/144ff3740.h"

__regs_t sub_140138040(uint64_t a1)
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_140138040_32 *v3;
    uint32_t v4;
    uint64_t local_8;

    local_8 = rsi;
    if ((uint8_t)(a1 - 33) < 224) {
        return __regs(  0,   xmm0);
    }
    v1 = (uint32_t)(uint8_t)a1 - 1;
    v2 = *(int32_u *)(g_14676cbd4 + (v1 << 2)) + (uint64_t)g_14676cbd4;
    switch (v1) {
    case 0:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(72,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466793a0;
        v4 = 1;
        break;
    case 1:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(96,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466793d0;
        v4 = 2;
        break;
    case 2:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(120,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679400;
        v4 = 3;
        break;
    case 3:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(144,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679430;
        v4 = 4;
        break;
    case 4:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(168,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679460;
        v4 = 5;
        break;
    case 5:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(192,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679490;
        v4 = 6;
        break;
    case 6:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(216,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466794c0;
        v4 = 7;
        break;
    case 7:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(240,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466794f0;
        v4 = 8;
        break;
    case 8:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(264,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679520;
        v4 = 9;
        break;
    case 9:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(288,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679550;
        v4 = 10;
        break;
    case 10:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(312,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679580;
        v4 = 11;
        break;
    case 11:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(336,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466795b0;
        v4 = 12;
        break;
    case 12:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(360,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466795e0;
        v4 = 13;
        break;
    case 13:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(384,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679610;
        v4 = 14;
        break;
    case 14:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(408,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679640;
        v4 = 15;
        break;
    case 15:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(432,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679670;
        v4 = 16;
        break;
    case 16:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(456,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466796a0;
        v4 = 17;
        break;
    case 17:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(480,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466796d0;
        v4 = 18;
        break;
    case 18:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(504,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679700;
        v4 = 19;
        break;
    case 19:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(528,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679730;
        v4 = 20;
        break;
    case 20:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(552,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679760;
        v4 = 21;
        break;
    case 21:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(576,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679790;
        v4 = 22;
        break;
    case 22:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(600,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466797c0;
        v4 = 23;
        break;
    case 23:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(624,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466797f0;
        v4 = 24;
        break;
    case 24:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(648,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679820;
        v4 = 25;
        break;
    case 25:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(672,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679850;
        v4 = 26;
        break;
    case 26:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(696,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679880;
        v4 = 27;
        break;
    case 27:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(720,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466798b0;
        v4 = 28;
        break;
    case 28:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(744,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_1466798e0;
        v4 = 29;
        break;
    case 29:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(768,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679910;
        v4 = 30;
        break;
    case 30:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(792,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679940;
        v4 = 31;
        break;
    case 31:
        v3 = (struct s_140138040_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(816,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_1466758f0 * (*)(FD_ANYARGS))class_1466758f0__ctor)((struct class_1466758f0 *)v3,   &xmm0);
        v3->f0x0_64 = (uint64_t)&g_146679970;
        v4 = 32;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   g_14676cbd4,   rdx,   r8,   r9,   r10,   r11);
    }
    v3->f0x2c_32 = 0;
    v3->f0x28_32 = v4;
    return __regs(  (uint64_t)v3,   xmm0);
}

struct class_1466758f0 *class_1466758f0__ctor(struct class_1466758f0 *self)
{
    class_146675860__ctor((struct class_146675860 *)self);
    self->vt = (void *)&g_1466758f0;
    return self;
}
