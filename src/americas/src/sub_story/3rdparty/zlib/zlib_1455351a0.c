#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455351a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1455351a0(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v11, v14, v15, v20;
    void *v3, *v4, *v8, *v10, *v12, *v16, *v18;
    uint64_t v9, v13, v17, v19;

    sub_140004b40(&g_148982200);
    v1 = *(uint32_u *)&g_148982174;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_148982200);
        return v2;
    }
    v3 = *(ptr_u *)&g_148982178;
    v4 = *(ptr_u *)&g_1489821e8;
    v5 = *(uint32_u *)&g_1489821f4;
    if (v5 == 0) {
        v6 = 0;
        v2 = 0;
        do {
            if (*(uint64_u *)(v3 + ((uint64_t)(uint16_t)v6 << 3)) != (uint64_t)a1) goto continue_b16;
            v7 = *(uint32_u *)&g_1489821e4;
            if (v7 == 0) {
                v8 = v4;
            } else {
                v9 = (uint64_t)v7 << 1;
                v10 = v4 + v9;
                v8 = v4;
                while (*(uint16_u *)v8 != (uint16_t)v6) {
                    if (v9 == 2) {
                        v8 = v10;
                        break;
                    }
                    v8 = v8 + 2;
                    v9 = v9 - 2;
                }
            }
            if ((uint64_t)v8 == (uint64_t)v4 + ((uint64_t)*(uint32_u *)&g_1489821e4 << 1)) {
                sub_144d9dab0(&g_148982200);
                return v2;
            }
        continue_b16:
            v11 = v6 + 1;
            v6 = v11;
            v2 = (uint16_t)v11;
        } while (v1 > (uint16_t)v6);
    } else {
        v12 = *(ptr_u *)&g_1489821f8;
        v13 = (uint64_t)v5 << 1;
        v14 = 0;
        v2 = 0;
        do {
            if (*(uint64_u *)(v3 + ((uint64_t)(uint16_t)v14 << 3)) != (uint64_t)a1) goto continue_14553520e;
            v15 = *(uint32_u *)&g_1489821e4;
            if (v15 == 0) {
                v16 = v4;
            } else {
                v17 = (uint64_t)v15 << 1;
                v18 = v4 + v17;
                v16 = v4;
                while (*(uint16_u *)v16 != (uint16_t)v14) {
                    if (v17 == 2) {
                        v16 = v18;
                        break;
                    }
                    v16 = v16 + 2;
                    v17 = v17 - 2;
                }
            }
            if ((uint64_t)v16 != (uint64_t)v4 + ((uint64_t)*(uint32_u *)&g_1489821e4 << 1)) goto continue_14553520e;
            v19 = 0;
            while (*(uint16_u *)(v12 + v19) != (uint16_t)v14) {
                v19 = v19 + 2;
                if (v13 == v19) {
                    sub_144d9dab0(&g_148982200);
                    return v2;
                }
            }
        continue_14553520e:
            v20 = v14 + 1;
            v14 = v20;
            v2 = (uint16_t)v20;
        } while (v1 > (uint16_t)v14);
    }
    v2 = 0xffffffff;
    sub_144d9dab0(&g_148982200);
    return v2;
}
