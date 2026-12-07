#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b9fd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/task/ai_1436947f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1464a34d0::vf76()
{
    void *v1;
    uint32_t v2, v3, v4, v8;
    uint64_t v5, v10, v11;
    struct s_1436b9fd0_32 *v6;
    struct s_141b0e410_0 *v7;
    bool v9;
    uint8_t local_a5c[4];
    uint8_t local_a58[24];
    uint8_t local_a38[2496];

    if (this->f0x1f0_64 == 0) {
        return;
    }
    *(ptr_u *)&local_a58[16] = local_a38;
    *(uint64_u *)local_a58 = 32;
    *(uint64_u *)local_a38 = 0x8080808080808080;
    *(uint64_u *)&local_a38[8] = 0x8080808080808080;
    *(uint64_u *)&local_a38[80] = 0x8080808080808080;
    *(uint64_u *)&local_a38[88] = 0x8080808080808080;
    *(uint64_u *)&local_a38[160] = 0x8080808080808080;
    *(uint64_u *)&local_a38[168] = 0x8080808080808080;
    *(uint64_u *)&local_a38[240] = 0x8080808080808080;
    *(uint64_u *)&local_a38[248] = 0x8080808080808080;
    *(uint64_u *)&local_a38[320] = 0x8080808080808080;
    *(uint64_u *)&local_a38[328] = 0x8080808080808080;
    *(uint64_u *)&local_a38[400] = 0x8080808080808080;
    *(uint64_u *)&local_a38[408] = 0x8080808080808080;
    *(uint64_u *)&local_a38[480] = 0x8080808080808080;
    *(uint64_u *)&local_a38[488] = 0x8080808080808080;
    *(uint64_u *)&local_a38[560] = 0x8080808080808080;
    *(uint64_u *)&local_a38[568] = 0x8080808080808080;
    *(uint64_u *)&local_a38[640] = 0x8080808080808080;
    *(uint64_u *)&local_a38[648] = 0x8080808080808080;
    *(uint64_u *)&local_a38[720] = 0x8080808080808080;
    *(uint64_u *)&local_a38[728] = 0x8080808080808080;
    *(uint64_u *)&local_a38[800] = 0x8080808080808080;
    *(uint64_u *)&local_a38[808] = 0x8080808080808080;
    *(uint64_u *)&local_a38[880] = 0x8080808080808080;
    *(uint64_u *)&local_a38[888] = 0x8080808080808080;
    *(uint64_u *)&local_a38[960] = 0x8080808080808080;
    *(uint64_u *)&local_a38[968] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1040] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1048] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1120] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1128] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1200] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1208] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1280] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1288] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1360] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1368] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1440] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1448] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1520] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1528] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1600] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1608] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1680] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1688] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1760] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1768] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1840] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1848] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1920] = 0x8080808080808080;
    *(uint64_u *)&local_a38[1928] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2000] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2008] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2080] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2088] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2160] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2168] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2240] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2248] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2320] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2328] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2400] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2408] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2480] = 0x8080808080808080;
    *(uint64_u *)&local_a38[2488] = 0x8080808080808080;
    sub_14369c680(((struct class_1464de9c0 *)(this)), ((struct s_1400056a0_0 *)(local_a58)));
    v1 = *(ptr_u *)&local_a58[16];
    v2 = *(uint32_u *)local_a58 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v5 != (uint64_t)v2 * 5) {
        v6 = ((struct s_140143bb0_42 *)(((char *)(v1)) + (v5 + 16)));
        do {
            v7 = (struct s_141b0e410_0 *)this->f0x1f0_64;
            *(uint16_u *)local_a5c = v6->f0x0_16;
            *(uint8_t *)&local_a5c[2] = v6->f0x2_8;
            *(uint8_t *)&local_a5c[3] = 0;
            sub_141b0e410(v7, ((struct s_140143bb0_42 *)(local_a5c)));
            if (v3 == v2) {
                v8 = v2;
                goto continue_b17;
            }
            v8 = v3 + 1;
            for (;;) {
                v9 = v8 == v2;
                if (v8 >= v2) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v8 >> 4) * 80 + (v8 & 0xf)))) goto continue_b17;
                v8 = v8 + 1;
            }
            v8 = v2;
        continue_b17:
            v10 = (uint64_t)(v8 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)(v8 & 0xf) << 2);
            v6 = (struct s_1436b9fd0_32 *)(v10 + 16);
            v3 = v8;
        } while (v10 != (uint64_t)(*(uint32_u *)local_a58 & 0xfffffff) * 80 + *(uint64_u *)&local_a58[16]);
    }
    sub_1406ac4a0(((struct s_1400056a0_0 *)(local_a58)));
    v11 = *(uint64_u *)&local_a58[16];
    if ((uint64_t)local_a38 != v11 && v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}
