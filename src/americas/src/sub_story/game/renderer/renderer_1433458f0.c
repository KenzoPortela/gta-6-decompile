#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433458f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/renderer/renderer_141756360.h"
#include "americas/src/sub_story/game/control/control_1418268c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc8740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455315b0.h"

void sub_1433458f0(struct s_141dc8740_0 *a1)
{
    struct s_143345a30_0 *v1;
    struct s_143345a30_0 *v2;
    struct s_143345a30_0 *v3;
    struct s_143345a30_0 *v4;
    struct s_143345a30_0 *v5;
    struct s_143345a30_0 *v6;
    struct s_143345a30_0 *v7;
    struct s_143345a30_0 *v8;

    v1 = (struct s_143345a30_0 *)sub_1455315b0(a1, 1);
    sub_143345a30(v1, sub_145332a70(1));
    v2 = (struct s_143345a30_0 *)sub_1455315b0(a1, 2);
    sub_143345a30(v2, sub_145332a70(2));
    v3 = (struct s_143345a30_0 *)sub_1455315b0(a1, 3);
    sub_143345a30(v3, sub_145332a70(3));
    v4 = (struct s_143345a30_0 *)sub_1455315b0(a1, 4);
    sub_143345a30(v4, sub_145332a70(4));
    v5 = (struct s_143345a30_0 *)sub_1455315b0(a1, 5);
    sub_143345a30(v5, sub_145332a70(5));
    v6 = (struct s_143345a30_0 *)sub_1455315b0(a1, 6);
    sub_143345a30(v6, sub_145332a70(6));
    v7 = (struct s_143345a30_0 *)sub_1455315b0(a1, 7);
    sub_143345a30(v7, sub_145332a70(7));
    v8 = (struct s_143345a30_0 *)sub_1455315b0(a1, 8);
    sub_143345a30(v8, sub_145332a70(8));
    sub_141dc8740(a1); return;
}

void sub_143345a30(struct s_143345a30_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v8, v15;
    void *v2, *v4, *v10, *v11, *v12;
    struct s_143345a30_32 *v5;
    uint64_t v6, v9;
    struct s_141756360_0 *v7;
    struct s_14139b230_0 *v13, *v14;
    struct s_14139b230_0 *v16;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v2;
        if (v5->f0x28_64 != 0 || v5->f0x18_64 > a2) {
            v2 = v2 + 8;
        } else {
            v6 = v5->f0x24_32;
            sub_140644b10(local_c8, v5->f0x4_32);
            v7 = (struct s_141756360_0 *)sub_144f61f30(v5->f0x8_32);
            v8 = v5->f0x0_32;
            *(uint128_u *)&local_c0[80] = 0;
            *(uint64_u *)&local_c0[96] = 0;
            sub_141756360(v7, v8, local_c0, v6);
            sub_140644920(local_c8);
            v4 = (void *)a1->f0x8_64;
            v9 = a1->f0x4_32;
            v10 = v2 + 8;
            v11 = v4 + (v9 << 3);
            if (v10 != v11) {
                do {
                    v12 = v10 - 8;
                    v13 = *(ptr_u *)v12;
                    v14 = *(ptr_u *)v10;
                    if (v13 == v14) goto continue_b11;
                    *(uint64_u *)v10 = 0;
                    *(ptr_u *)v12 = v14;
                    if (v13 != NULL) {
                        sub_14139b230(v13);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 48);
                    }
                continue_b11:
                    v10 = v10 + 8;
                } while (v10 != v11);
                v9 = a1->f0x4_32;
                v4 = (void *)a1->f0x8_64;
            }
            v15 = (uint32_t)v9 - 1;
            a1->f0x4_32 = v15;
            v16 = *(ptr_u *)(v4 + ((uint64_t)v15 << 3));
            if (v16 == NULL) {
                v3 = v15;
            } else {
                sub_14139b230(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 48);
                v3 = a1->f0x4_32;
                v4 = (void *)a1->f0x8_64;
            }
        }
    } while ((uint64_t)v2 < (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}
