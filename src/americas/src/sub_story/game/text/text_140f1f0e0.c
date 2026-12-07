#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1f0e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4260.h"

uint64_t sub_140f1f0e0(struct s_140f1f0e0_0 *a1, uint64_t a2, int32_t a3)
{
    uint16_t v1, v11;
    void *v2;
    uint64_t v3, v4, v10;
    uint8_t v5, v16;
    uint32_t v6, v13, v15;
    struct s_140f1f0e0_32 *v7, *v9;
    int32_t v8, v12;
    bool v14;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 == 1) {
        return *(uint64_u *)v2;
    }
    if (v1 == 0) {
        v2 = v2 + ((uint64_t)((uint32_t)v1 - 1) << 3);
        return *(uint64_u *)v2;
    }
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v2 + v4);
        v10 = sub_140f1f210(v9);
        v11 = v9->f0x10_16;
        v12 = v9->f0x14_32;
        v13 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v11 == 0);
        v14 = v12 == a3;
        if (((uint8_t)v10 & v14) != 0) {
            return (uint64_t)v9;
        }
        v15 = v10;
        if (((v11 != 0) | (uint8_t)v10) != 0) {
            v16 = v15;
        } else {
            if ((v5 & 1) != 0) {
                v5 = 1;
                goto continue_b12;
            }
            v16 = (uint8_t)v6 ^ 1;
        }
        if (v14) {
            if ((v16 & 1) == 0) goto continue_b12;
        } else {
            if ((v16 & 1) == 0) goto continue_b12;
            if (((v12 >= v8) & (v12 <= a3)) != 1) goto continue_b12;
        }
        v5 = v13;
        v6 = v15;
        v7 = v9;
        v8 = v12;
    continue_b12:
        v4 = v4 + 8;
    } while (v3 != v4);
    if (v7 != NULL) {
        return (uint64_t)v7;
    }
    v2 = (void *)a1->f0x0_64;
    v2 = v2 + ((uint64_t)((uint32_t)v1 - 1) << 3);
    return *(uint64_u *)v2;
}

int8_t sub_140f1f210(void *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140f1f240)(__noarg);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 & 0xf;
        v2 = lshr32((uint32_t)*(uint16_u *)(a1 + ((uint64_t)(v1 >> 4) << 1) + 16), v3) & 1;
    }
    return v2;
}

uint64_t sub_140f1f240(void)
{
    uint64_t rcx;

    return sub_140f1f250(rcx);
}

uint64_t sub_140f1f250(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 256))(v1, a1);
}
