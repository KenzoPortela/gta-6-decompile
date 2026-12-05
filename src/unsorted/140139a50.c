#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140139a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140399be0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140139a50(void)
{
    struct s_140139a50_34 *v1, *v8;
    uint8_t v2, v3, v7;
    void *v4, *v10;
    uint64_t v5, v11, v14, v15;
    struct s_140139a50_36 *v6;
    struct s_140139a50_37 *v9;
    uint32_t v12;
    bool v13;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x8a0_8;
    v3 = ((v2 & 0x18) != 8) | ~v2;
    if ((v3 & 1) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    sub_140399be0(1, 1);
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 2208;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v6->f0x8_8 == 0;
    } else {
        v7 = 0;
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9 = (struct s_140139a50_37 *)v8->f0x12a8_64;
    v8->f0x92c_32 = v9->f0x121a0_32;
    v8->f0x8b8_64 = v8->f0x8b0_64;
    v8->f0x8d8_64 = v8->f0x8d0_64;
    v8->f0x8b0_64 = 0;
    v8->f0x8d0_64 = 0;
    if (v7 != 0) {
        sub_1455db994();
        v9 = (struct s_140139a50_37 *)v8->f0x12a8_64;
    }
    v10 = (void *)v9->f0x12198_64;
    v11 = *(uint32_u *)v10;
    for (;;) {
        v12 = *(uint32_u *)v10;
        v13 = (uint32_t)v11 == v12;
        *(uint32_u *)v10 = v13 ? (uint32_t)(v11 + 0xfffffffffc000000) : v12;
        v14 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
        if ((uint32_t)v11 != (uint32_t)v14) {
            v11 = v14;
        } else {
            break;
        }
    }
    v15 = sub_144e88f60(v9);
    if ((uint8_t)v15 == 0) {
        return v15;
    }
    while ((*(uint32_u *)v10 & 0xe000000) != 0x2000000) {
        sub_140037a50(v10, 0, 1);
    }
    return sub_140056cb0(v9, __noarg, __noarg);
}
