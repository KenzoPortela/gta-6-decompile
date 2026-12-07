#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/network/network_1440607f0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void *sub_141d275c0(struct s_141d275c0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v7, v8;
    void *v6, *v9;
    uint64_t local_10;

    v1 = a1->f0x10_8;
    if (v1 != 0) {
        if (v1 == 1) {
            v2 = a1->f0x11_8;
            if ((v2 & 0x10) != 0) {
                v3 = a1->f0x8_64;
                v4 = v3 >> 32 != 0 ? (uint64_t)"0x%016X" : (uint64_t)"0x%08X";
            } else {
                v4 = (v2 & 8) == 0 ? (uint64_t)"%I64d" : (uint64_t)"%I64u";
                v3 = a1->f0x8_64;
            }
            sub_144fcb2d0(a2, a3, v4, v3);
            return a2;
        }
        if (v1 != 3) {
            if (v1 != 2) {
                return a2;
            }
            if (a5 != 0) {
                sub_1440607f0(a2, a3, a1->f0x8_64);
                return a2;
            }
            v5 = a1->f0x8_64;
            if ((a1->f0x11_8 & 4) != 0) {
                v6 = (void *)"%#.17g";
            } else {
                v6 = (void *)"%f";
            }
            sub_144fcb2d0(a2, a3, v6, v5);
            return a2;
        }
        local_10 = a1->f0x8_8 != 0 ? (uint64_t)"true" : (uint64_t)"false";
        v7 = (uint64_t)&local_10;
        v8 = a3;
    } else {
        v9 = (void *)a1->f0x8_64;
        if (a4 == 0) {
            return v9;
        }
        if (v9 == NULL) {
            return NULL;
        }
        v7 = (uint64_t)&a1->f0x8_8;
        v8 = a3;
    }
    sub_144dac8f0(a2, v7, v8);
    return a2;
}
