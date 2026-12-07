#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454a3220.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

uint64_t sub_1454a3220(struct s_1454a3220_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8, v9;
    void *v3, *v10, *v11, *v12;

    a1->f0x2b8_32 = a2;
    a1->f0x2bd_8 = a1->f0x2bd_8 & 0xfe;
    a1->f0xc_32 = 0;
    if (a2 != 0) {
        if (a1->f0x8_32 >= a2) {
            v1 = 0;
            v3 = (void *)a1->f0x10_64;
            v2 = a2;
        } else {
            v2 = a2;
            v3 = (void *)sub_144d9c140(8, v2 << 7);
            v4 = a1->f0xc_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                memcpy(v3, a1->f0x10_64, (uint64_t)v4 << 7);
            }
            v5 = a1->f0x10_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x8_32 = a2;
            v1 = a1->f0xc_32;
        }
        if (__builtin_expect(!!(v1 != a2), 1)) {
            v6 = *(uint64_u *)&g_148f02a70;
            v7 = *(uint64_u *)&g_1487703c8;
            v8 = (uint64_t)v1 << 7;
            v9 = v2 << 7;
            do {
                v10 = v3 + v8;
                if (v10 != NULL) {
                    sub_144debac0(v10, *(uint64_u *)&g_149f361d0);
                    sub_144debac0(v10 + 8, *(uint64_u *)&g_149f361d0);
                    sub_144debac0(v10 + 16, *(uint64_u *)&g_149f361d0);
                    sub_144debac0(v10 + 24, *(uint64_u *)&g_149f361d0);
                    sub_144debac0(v10 + 32, *(uint64_u *)&g_149f361d0);
                    sub_144debac0(v10 + 40, *(uint64_u *)&g_149f361d0);
                    sub_144debac0(v10 + 48, v6);
                    sub_144debac0(v10 + 56, v6);
                    sub_144debac0(v10 + 64, v6);
                    sub_144debac0(v10 + 72, v7);
                    *(uint8_t *)(v10 + 80) = 0;
                    v11 = v10 + 84;
                    *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfc000000) | 0xffffff;
                    *(uint64_u *)(v10 + 88) = 0x3f800000;
                    *(uint8_t *)(v10 + 96) = 0;
                    v12 = v10 + 97;
                    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0x80) | 0x40;
                    *(uint16_u *)(v10 + 99) = 0xff00;
                    *(uint128_u *)(v10 + 104) = 0;
                    *(uint32_u *)(v10 + 120) = 0;
                }
                v9 = v9 - 128;
                v3 = v3 + 128;
            } while (v8 != v9);
        }
    }
    a1->f0xc_32 = a2;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x2bc_8 = 255;
    *(uint64_u *)((void *)a1 + 680) = 0x7ff000007ff;
    *(uint64_u *)((void *)a1 + 688) = 0xffffffffffffffff;
    return memset((void *)a1 + 40, 0, 512);
}
