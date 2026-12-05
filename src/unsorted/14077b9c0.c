#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14077b9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1405f3290.h"
#include "unsorted/1405f37d0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/143aa5b00.h"
#include "unsorted/143aa6620.h"
#include "unsorted/143aa7580.h"
#include "unsorted/143aa75c0.h"
#include "unsorted/143aa8c00.h"
#include "unsorted/143aa8d20.h"
#include "unsorted/143aa9300.h"
#include "unsorted/143aa9340.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145891120.h"

uint64_t sub_14077b9c0(struct s_143aa8c00_0 *a1, struct s_14077b9c0_1 *a2)
{
    uint32_t v1;
    struct s_14077b9c0_32 *v2;
    uint8_t v3;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14077b9c0_32 *)sub_144e59150(v1);
    if (v2 != NULL) {
        v3 = v2->f0x2b_8;
        if (((((v3 & 2) == 0) | v3) & 1) != 0) {
            v2 = (struct s_14077b9c0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
        } else {
            v2 = (struct s_14077b9c0_32 *)sub_1450bd950(v1);
            if (v2 != NULL) {
                sub_143aa8c00(a1, a2, 0xeedcf721, &g_149a62a50, 64, sub_143aa6620, sub_143aa7580, sub_143aa75c0, sub_145891120);
                sub_143aa8c00(a1, a2, 0x330e34ff, &g_149a62b08, 32, sub_1405f37d0, sub_1405f33f0, sub_1405f3a40, 0);
                sub_143aa8c00(a1, a2, 0xa12de3bc, &g_149a62bc0, 32, sub_143aa8d20, sub_143aa9300, sub_143aa9340, 0);
                v2 = (struct s_14077b9c0_32 *)sub_143aa8c00(a1, a2, 0xe3a5dbb7, &g_149a62c78, 32, sub_1405f3540, sub_1405f85e0, sub_1405f3eb0, 0);
            }
        }
    }
    return (uint64_t)v2;
}
