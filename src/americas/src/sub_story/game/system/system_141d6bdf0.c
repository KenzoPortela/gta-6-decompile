#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6bdf0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"

int32_t sub_141d6bdf0(struct s_141d6bdf0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v20, *v21;
    uint64_t v19, v22;

    if (a1->f0x490_64 != 0) {
        v1 = 0;
    } else {
        a1->f0x498_32 = 0x60000;
        v2 = (void *)XMemAlloc(0x60000, *(uint8_t *)&g_149aea508 == 0 ? (uint64_t)0 : 0xf0814000);
        a1->f0x490_64 = (uint64_t)v2;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            a1->f0x0_64 = (uint64_t)v2;
            memset(v2, 0, 4096);
            v3 = v2 + 4096;
            a1->f0x8_64 = (uint64_t)v3;
            memset(v3, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v4 = v2 + 8192;
            a1->f0x18_64 = (uint64_t)v4;
            memset(v4, 0, 4096);
            v5 = v2 + 0x3000;
            a1->f0x20_64 = (uint64_t)v5;
            memset(v5, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v6 = v2 + 0x4000;
            a1->f0x30_64 = (uint64_t)v6;
            memset(v6, 0, 4096);
            v7 = v2 + 0x5000;
            a1->f0x38_64 = (uint64_t)v7;
            memset(v7, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v8 = v2 + 0x6000;
            a1->f0x48_64 = (uint64_t)v8;
            memset(v8, 0, 4096);
            v9 = v2 + 0x7000;
            a1->f0x50_64 = (uint64_t)v9;
            memset(v9, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v10 = v2 + 0x8000;
            a1->f0x60_64 = (uint64_t)v10;
            memset(v10, 0, 4096);
            v11 = v2 + 0x9000;
            a1->f0x68_64 = (uint64_t)v11;
            memset(v11, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v12 = v2 + 0xa000;
            a1->f0x78_64 = (uint64_t)v12;
            memset(v12, 0, 4096);
            v13 = v2 + 0xb000;
            a1->f0x80_64 = (uint64_t)v13;
            memset(v13, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v14 = v2 + 0xc000;
            a1->f0x90_64 = (uint64_t)v14;
            memset(v14, 0, 4096);
            v15 = v2 + 0xd000;
            a1->f0x98_64 = (uint64_t)v15;
            memset(v15, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v16 = v2 + 0xe000;
            a1->f0xa8_64 = (uint64_t)v16;
            memset(v16, 0, 4096);
            v17 = v2 + 0xf000;
            a1->f0xb0_64 = (uint64_t)v17;
            memset(v17, 0, 4096);
            a1->f0x480_32 = a1->f0x480_32 + 1;
            v18 = v2 + 0x10000;
            v19 = 0;
            for (;;) {
                v20 = (void *)a1 + v19;
                *(ptr_u *)(v20 + 192) = v18;
                memset(v18, 0, 4096);
                v21 = v18 + 4096;
                *(ptr_u *)(v20 + 200) = v21;
                memset(v21, 0, 4096);
                a1->f0x484_32 = a1->f0x484_32 + 1;
                v22 = v19 + 24;
                if (v19 != 936) {
                    v18 = v18 + 8192;
                    v19 = v22;
                } else {
                    break;
                }
            }
            v1 = (v22 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}
