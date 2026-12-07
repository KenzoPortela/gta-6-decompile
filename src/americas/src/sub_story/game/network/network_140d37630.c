#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d37630.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"

void *sub_140d37630(void *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[12];

    sub_140d376a0(a1, &local_2c, &local_30);
    if (local_2c > a2 || local_30 < a2) {
        return NULL;
    }
    sub_144de5390(a1, local_28);
    v1 = *(uint32_u *)&local_28[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_28;
        v3 = (int64_t)v1 * 176;
        do {
            if (*(uint32_u *)(v2 + 140) == a2) {
                return v2;
            }
            v2 = v2 + 176;
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_140d376a0(void *a1, void *a2, void *a3)
{
    void *v1;

    v1 = a1 + ((int64_t)*(int32_u *)&g_146dcc3a0 << 2);
    *(uint32_u *)a2 = *(uint32_u *)(v1 + 988);
    *(uint32_u *)a3 = *(uint32_u *)(v1 + 996);
    return;
}
