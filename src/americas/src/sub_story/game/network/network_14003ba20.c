#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t sub_14003ba20(struct s_14003ba20_0 *a1, struct s_14003ba20_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a2->f0x110_64;
    v2 = (void *)((int8_t)a2->f0x11f_8 < 0 ? (uint64_t)&a2->f0x110_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    sub_14003ba90(a1, v2, "common", "common");
    v3 = sub_14003ba90(a1, v2, "%PLATFORM%", "platform");
    a1->f0xa2_8 = 1;
    return v3;
}

uint64_t sub_14003ba90(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_648[256];
    uint8_t local_548[256];
    uint8_t local_448[256];
    uint8_t local_348[256];
    uint8_t local_248[256];
    uint8_t local_148[256];

    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    v1 = strcspn(a2, &g_146788c36);
    strncpy(local_148, a2, (int64_t)(int32_t)v1);
    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_448 = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_548 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_248, "%s:/%s/", local_148, a3);
    sub_144e4cc20(local_348, "%sCRC:/%s/", local_148, a3);
    sub_144e4cc20(local_448, "%s_%s:/", local_148, a4);
    sub_144e4cc20(local_548, "%s_%sCRC:/", local_148, a4);
    *(v256_u *)&local_648[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_648 = v256(0, 0, 0, 0);
    v2 = sub_14003bd50(a1, local_248);
    if (v2 != 0) {
        v3 = (uint64_t)local_248;
        v4 = (uint64_t)local_448;
    } else {
        v2 = sub_14003bd50(a1, local_348);
        if (v2 == 0) {
            return v2;
        }
        v3 = (uint64_t)local_348;
        v4 = (uint64_t)local_548;
    }
    sub_144e4cc20(local_648, "%s%s", v4, v2 + strlen(v3));
    v2 = sub_145352510(a1, local_648, 128);
    return v2;
}
