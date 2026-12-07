#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496c7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_14496c7c0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[17];

    VCALL(a1, 9)(a1, local_28, a2);
    v1 = *(ptr_u *)&local_28[8];
    if (v1 == NULL) {
        v2 = 26;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 51))(v1, *(uint8_t *)&local_28[16]);
    }
    return (a3 >> (v2 & 0x3f)) & 1;
}

int8_t sub_14496c810(struct s_14496c810_0 *a1)
{
    struct s_14496c810_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14496c810_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14496c810_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496c810_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496c810_32 *)a1->f0x0_64;
            v3 = (struct s_14496c810_33 *)local_10;
        }
    }
    v6 = sub_14496c7c0(v3->f0x10_64, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
