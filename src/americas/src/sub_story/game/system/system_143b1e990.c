#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_143b1ca00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b1e990(uint64_t a1, struct s_143b1e990_1 *a2)
{
    uint16_t v1, v5, v9, v13;
    void *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;

    v1 = a2->f0x7a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x70_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 24));
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x62_16;
    if (v5 != 0) {
        v6 = a2->f0x58_64;
        v7 = (uint64_t)v5 * 0xffffffffffffff70;
        v8 = 8;
        for (;;) {
            sub_143b1d230(v6 + v8);
            if (v7 + v8 != -136) {
                v8 = v8 + 144;
            } else {
                break;
            }
        }
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v9 = a2->f0x3a_16;
    if (v9 != 0) {
        v10 = a2->f0x30_64;
        v11 = (uint64_t)v9 * 0xffffffffffffff90;
        v12 = 8;
        for (;;) {
            sub_143b1d2f0(v10 + v12);
            if (v11 + v12 != -104) {
                v12 = v12 + 112;
            } else {
                break;
            }
        }
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v13 = a2->f0x22_16;
    if (v13 == 0) {
        return;
    }
    v14 = a2->f0x18_64;
    v15 = (uint64_t)v13 * 0xffffffffffffffc8;
    v16 = 8;
    for (;;) {
        sub_143b1d400(v14 + v16);
        if (v15 + v16 != -48) {
            v16 = v16 + 56;
        } else {
            break;
        }
    }
    if (v14 != 0) {
        sub_144d9c130(v14); return;
    }
    return;
}
