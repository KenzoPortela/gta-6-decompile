#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"

void sub_1456cee90(struct class_1466b7fc0 *a1, struct s_1456cee90_1 *a2)
{
    uint8_t v1, v4;
    struct s_1456cee90_32 *v2;
    struct s_1456cee90_33 *v3;
    uint32_t v5, v6, v7;
    void *v8;
    uint8_t local_179[1];
    uint8_t local_178[27];
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    *(uint64_u *)&local_158[92] = 0;
    v1 = a2->f0xfa_8;
    if ((v1 == 0 || (v1 <= 14 && ((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) && v1 <= 11) {
        v2 = (struct s_1456cee90_32 *)sub_145314ea0(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5dc_8 = 1;
        }
    }
    v3 = (struct s_1456cee90_33 *)sub_140648500(a1, a2, ((struct s_140fdecc0_1 *)(local_158)), local_179);
    v4 = a2->f0xfa_8;
    if (((v4 == 5) & (v3 != NULL)) == 1) {
        if ((v3->f0xd0_32 & 0x7ff) == 511) {
            v5 = v3->f0x368_32;
            if ((v5 >> 16) & 1) {
                v6 = v5;
            } else {
                v7 = v5 | 0x10000;
                v3->f0x368_32 = v7;
                v6 = v7;
            }
            if ((a1->f0x463_8 & 0x40) != 0) {
                if ((v6 & 0x2000000) == 0) {
                    v3->f0x368_32 = v6 | 0x2000000;
                }
            }
        }
    } else if ((uint8_t)(v4 - 9) < 3) {
        sub_1410e3310(a2->f0x9c_32, 0);
    }
    if ((int32_t)a1->f0x458_32 >= -1) {
        *(uint64_u *)local_178 = a1->f0x450_64;
        *(uint64_u *)&local_178[8] = 0xffffffffffffffff;
        *(uint16_u *)&local_178[16] = 0;
        *(uint32_u *)&local_178[20] = 0xbf800000;
        *(uint16_u *)&local_178[24] = 0;
        *(uint8_t *)&local_178[26] = 0;
        sub_14064b880(a1, ((struct s_14064b880_1 *)(local_178)));
        v8 = (void *)a1->f0x478_64;
        a1->f0x53f_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8, a2, local_178);
        sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756)), ((struct s_14000e2a0_36 *)(sub_144e24670(a2->f0x9c_32) + 1488)));
        if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
            sub_14104b360(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)), a2);
        }
    }
    return;
}
