#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140031b90.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/task/ai_1450b8960.h"
#include "americas/src/sub_story/game/system/system_14581ce20.h"

struct s_140031b90_16 *sub_140031b90(struct s_140031b90_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v12, v13, v15, v18, v19, v21, v22;
    uint64_t v5, v8, v14, v17;
    bool v7, v16;
    struct s_140031b90_16 *v20;
    uint8_t local_68[56];

    v1 = (void *)a1->f0x12198_64;
    v2 = *(uint32_u *)v1;
    v3 = v2 & 0xff;
    v4 = (v2 >> 8) & 0xff;
    for (;;) {
        if (v3 <= v4 && !((*(uint32_u *)v1 >> 25) & 1)) {
            v5 = *(uint32_u *)&g_149c3d7ec;
            for (;;) {
                if ((uint32_t)v5 == 0) goto continue_140031bef;
                v6 = atomic_cas32((uint64_t)&g_149c3d7ec, (uint32_t)v5, (uint32_t)(v5 - 1));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? (uint64_t)(uint32_t)v5 : (uint64_t)v6;
                if ((uint32_t)v5 == (uint32_t)v8) {
                    v9 = atomic_add32((uint64_t)v1, 0x10001);
                    break;
                }
                v5 = v8;
            }
        }
        v10 = *(uint32_u *)v1;
        if ((v10 & 0xff) <= ((v10 >> 8) & 0xff)) {
            sub_14581ce20(a1->f0x12188_64);
            v11 = *(uint32_u *)v1;
            v12 = v11 & 0xff;
            v13 = (v11 >> 8) & 0xff;
            while (v12 <= v13) {
                v14 = *(uint32_u *)&g_149c3d7ec;
                for (;;) {
                    if ((uint32_t)v14 == 0) break;
                    v15 = atomic_cas32((uint64_t)&g_149c3d7ec, (uint32_t)v14, (uint32_t)(v14 - 1));
                    v16 = (uint32_t)v14 == v15;
                    v17 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                    if ((uint32_t)v14 == (uint32_t)v17) {
                        v18 = atomic_add32((uint64_t)v1, 0x10001);
                        goto break_b9;
                    }
                    v14 = v17;
                }
                sub_140037a50(v1, 1, 0);
                v19 = *(uint32_u *)v1;
                v12 = v19 & 0xff;
                v13 = (v19 >> 8) & 0xff;
            }
        }
    break_b9:
        v20 = (struct s_140031b90_16 *)sub_1450b8960(a1, a2, a3);
        if (v20 == NULL) {
            sub_14010a2a0(local_68);
            do {
                if ((*(uint32_u *)v1 >> 25) & 1) {
                    sub_14581ce20(a1->f0x12188_64);
                }
                Sleep(1);
                sub_14010a0c0(local_68);
                v20 = (struct s_140031b90_16 *)sub_1450b8960(a1, a2, a3);
            } while (v20 == NULL);
        }
        v21 = atomic_add32((uint64_t)v1, 256);
        v20->f0x18_64 = 0xfffffffffffffffe;
        v20->f0x20_32 = 1;
        *(ptr_u *)a1->f0x121f8_64 = v20;
        a1->f0x121f8_64 = (uint64_t)v20 + 48;
        return v20;
    continue_140031bef:
        sub_140037a50(v1, 1, 1);
        v22 = *(uint32_u *)v1;
        v3 = v22 & 0xff;
        v4 = (v22 >> 8) & 0xff;
    }
}
