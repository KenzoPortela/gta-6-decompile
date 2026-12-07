#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4eb40.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/audio/audio_1425bef30.h"
uint64_t std__ctype_wchar_t__id(FD_ANYARGS);
uint64_t std__locale__id__Id_cnt(FD_ANYARGS);

uint64_t sub_143e4eb40(struct s_143e4eb40_0 *a1)
{
    void *v1, *v4, *v9;
    uint64_t v2, v3, v5, v7;
    struct s_143e4eb40_32 *v6;
    struct s_143e4eb40_33 *v8;
    uint64_t local_30;
    uint8_t local_28[4];
    uint8_t local_24[4];

    std__Lockit__Lockit(local_28, 0);
    v1 = *(ptr_u *)std__ctype_wchar_t__id;
    v2 = *(uint64_u *)&g_1498d5340;
    v3 = *(uint64_u *)v1;
    local_30 = v2;
    if (v3 == 0) {
        std__Lockit__Lockit(local_24, 0);
        if (*(uint64_u *)v1 == 0) {
            v4 = *(ptr_u *)std__locale__id__Id_cnt;
            v5 = (int64_t)*(int32_u *)v4 + 1;
            *(uint32_u *)v4 = v5;
            *(uint64_u *)v1 = v5;
        }
        std__Lockit__dtor(local_24);
        v3 = *(uint64_u *)v1;
    }
    v6 = (struct s_143e4eb40_32 *)a1->f0x8_64;
    if (v6->f0x18_64 > v3) {
        v7 = *(uint64_u *)(v6->f0x10_64 + (v3 << 3));
        if (v7 != 0) {
            std__Lockit__dtor(local_28);
            return v7;
        }
    }
    if (v6->f0x24_8 == 1) {
        v8 = (struct s_143e4eb40_33 *)std__locale__Getgloballocale();
        if (v8->f0x18_64 > v3) {
            v7 = *(uint64_u *)(v8->f0x10_64 + (v3 << 3));
            if (v7 != 0) {
                std__Lockit__dtor(local_28);
                return v7;
            }
        }
    }
    if (v2 != 0) {
        v7 = v2;
        std__Lockit__dtor(local_28);
        return v7;
    }
    if (std__ctype_wchar_t__Getcat(&local_30, a1)   == -1) {
        sub_1425bef30();
    }
    v9 = (void *)local_30;
    sub_1455ea060(v9);
    VCALL(v9, 1)(v9);
    v7 = local_30;
    *(uint64_u *)&g_1498d5340 = v7;
    std__Lockit__dtor(local_28);
    return v7;
}
