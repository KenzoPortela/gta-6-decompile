#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1ed00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53d0.h"
#include "americas/src/sub_story/game/script/script_143c1ee20.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_143c1ed00(uint32_t a1, void *a2)
{
    void *v1, *v2;
    struct s_140aeb590_16 *v3, *v8;
    uint64_t v4, v5, v6, v7;
    uint8_t local_198[32];
    uint32_t local_178;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[24];
    uint8_t local_140[32];
    uint8_t local_120[8];

    local_16c = a1;
    v1 = (void *)sub_141fc53d0(&local_16c, local_158, local_168);
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_140 = &local_178;
    *(ptr_u *)&local_140[8] = (void *)sub_143c1ee20;
    *(ptr_u *)&local_140[16] = (void *)sub_1401167b0;
    *(uint64_u *)local_120 = 64;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 5)(v1, local_140, v2, sub_1401167b0, local_120);
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint32_u *)&local_120[4], 0, &g_14abc4288);
    *(ptr_u *)a2 = v3;
    v4 = *(uint64_u *)&g_14abce178;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a2 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a2 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = *(ptr_u *)a2;
        }
    }
    if (v3 != NULL && *(uint32_u *)&local_120[4] != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)a2;
            local_178 = *(uint32_u *)(local_198 + (v7 << 2) + 128);
            sub_1453c7f30(v8, (uint32_t)v7, &local_178);
            v7 = v7 + 1;
        } while (v7 < *(uint32_u *)&local_120[4]);
    }
    return;
}
