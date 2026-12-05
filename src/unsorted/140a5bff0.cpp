#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5bff0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402b5780.h"
#include "unsorted/14053a0f0.h"
#include "unsorted/145098920.h"
#include "unsorted/1455db8cc.h"

void sub_140a5bff0(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140a5c010();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140a5c030(); return;
}

void class_14651c9a0::sub_140a5c010()
{
    this->f0x968_32 = 4;
    this->f0x9e0_32 = this->f0x9e0_32 + 1;
    sub_1402b5780(((struct class_146186550 *)(this)), this->f0x980_32, 0); return;
}

void class_14651c9a0::sub_140a5c030()
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v9, v10, v11, v13;
    uint16_t v7, v8, v12, v14, v16;
    bool v15;

    v1 = ((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x968_32 << 4);
    v2 = ((char *)(v1)) + 2464;
    if (*(uint32_u *)v2 != 0) {
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 + 0x80000000;
        if (v3 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)(((char *)(v1)) + 2472))));
        }
        *(uint32_u *)v2 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5120;
        v6 = *(uint64_u *)v5;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v6 = *(uint64_u *)v5;
    }
    *(uint64_u *)v5 = 0;
    v7 = this->f0x598_16;
    v8 = this->f0x59c_16;
    v9 = v7;
    for (; v7 != v8; v7 = this->f0x59c_16, v8 = v9) {
        v10 = this->f0x588_64 + (uint64_t)(uint16_t)v9 * 168;
        ((fn_t)*(uint64_u *)(v10 + 144))((v10 + 15) & 0xfffffffffffffff0, v9);
        v11 = this->f0x59e_16;
        v12 = this->f0x598_16;
        for (;;) {
            v13 = v12;
            v9 = (v13 + 1) % v11;
            v14 = this->f0x598_16;
            v15 = v12 == v14;
            this->f0x598_16 = v15 ? (uint16_t)v9 : v14;
            v16 = v15 ? v13 : (uint64_t)v14;
            if (v12 != v16) {
                v12 = v16;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    sub_145098920();
    this->f0x96c_32 = this->f0x968_32;
    this->f0x968_32 = 0xffffffff;
    return;
}
