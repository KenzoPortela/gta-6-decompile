#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a421c.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/system/system_1421afd14.h"

int32_t sub_1421a421c(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14216ad54_0 *v1;

    v1 = (struct s_14216ad54_0 *)a5;
    if (((a3 ^ 0x20) | (a1 ^ 0x20)) != 0) {
        return 0xffffff56;
    }
    if (((a4 == NULL) | (a2 == NULL)) == 0 && (*(uint8_t *)a4 & 7) == 0 && *(int8_t *)(a4 + 31) >= 0) {
        sub_140004380();
        return sub_1421a4283(a2, a4, &g_14614eee0, v1);
    }
    return 0xffffff56;
}

int32_t sub_1421a4283(uint64_t a1, void *a2, struct s_1421b3f5f_1 *a3, struct s_14216ad54_0 *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6, v9;
    uint8_t v4, v8;
    void *v7;
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78;
    uint8_t local_58;

    v1 = 0;
    for (;;) {
        v2 = sub_14216ad54(a4, &local_78, 32);
        if ((int32_t)v2 < 0) {
            return v2;
        }
        v3 = 31;
        do {
            if (*(uint8_t *)(local_c8 + v3 + 80) == 255) goto continue_1421a42cc;
        L_1421a42e6:
            if (v1 == 10) {
                return 0xffffff39;
            }
            v2 = sub_14216ad54(a4, local_98, 32);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            *(uint8_t *)&local_98[31] = *(uint8_t *)&local_98[31] & 0x7f;
            v4 = *(uint8_t *)a2;
            local_58 = (uint8_t)(((v2 & 0xffffffffffffff00) | v4) << 1) ^ *(uint8_t *)local_98 ^ v4;
            v5 = 1;
            v6 = __clobbered_rdx;
            do {
                v7 = a2 + v5;
                v8 = *(uint8_t *)v7;
                v6 = (v6 & 0xffffffffffffff00) | v8;
                v9 = (uint64_t)local_c8 + v5;
                *(uint8_t *)(v9 + 112) = (*(uint8_t *)(v7 - 1) >> 7) ^ v8 ^ ((uint8_t)(v6 << 1) ^ *(uint8_t *)(v9 + 48));
                v5 = v5 + 1;
            } while (v5 != 32);
            v2 = sub_1421b3add(a1, &local_58, local_98, a3, &local_78);
            return v2;
        continue_1421a42cc:
            v3 = v3 - 1;
        } while (v3 != -1);
        if (local_78 < 237) goto L_1421a42e6;
        if (v1 == 9) {
            return 0xffffff39;
        }
        v1 = v1 + 1;
    }
}

int32_t sub_1421a4373(struct s_14216ad54_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (((a1 == NULL) | (a3 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else if (a2 != 32) {
        v1 = 0xffffff56;
    } else {
        v1 = sub_14216ad54(a1, a3, 32);
        if ((uint32_t)v1 == 0) {
            *(uint8_t *)a3 = *(uint8_t *)a3 & 0xf8;
            v2 = a3 + 31;
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x3f) | 0x40;
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1421a43c3(struct s_14216ad54_0 *a1, uint32_t a2, struct s_1421a43c3_2 *a3)
{
    void *v1;
    uint64_t v2;

    if (((a1 == NULL) | (a3 == NULL)) != 0) {
        return 0xffffff53;
    }
    v1 = (void *)a3 + 64;
    v2 = sub_1421a4373(a1, a2, v1);
    if ((uint32_t)v2 == 0) {
        a3->f0x70_8 = a3->f0x70_8 | 2;
        v2 = sub_1421a421c(32, (void *)a3 + 16, 32, v1, a1);
        if ((uint32_t)v2 == 0) {
            a3->f0x68_64 = (uint64_t)a1;
        }
        a3->f0x70_8 = (a3->f0x70_8 & 0xfe) | ((uint32_t)v2 == 0);
    }
    return v2;
}

int32_t sub_1421a4438(struct s_1421a4438_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0xffffff53;
    }
    a1->f0x68_64 = a2;
    return 0;
}

int32_t sub_1421a444a(struct s_1421a444a_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v9;
    v256_t v2, v5, v6, v7, v8;
    uint128_t v3, v4;
    uint8_t local_68[32];
    uint8_t local_48[48];

    if (((a4 == NULL) | (a3 == NULL) | ((a2 == NULL) | (a1 == NULL))) != 0) {
        return 0xffffff53;
    }
    if (*(uint32_u *)a4 < 32) {
        return 0xffffff53;
    }
    if ((*(uint8_t *)(a2 + 112) & 1) == 0 || (a1->f0x70_8 & 2) == 0 || *(int8_t *)(a2 + 47) < 0) {
        return 0xffffff56;
    }
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v1 = sub_1421a4283(local_48, (void *)a1 + 64, a2 + 16, a1->f0x68_64);
    if ((uint32_t)v1 == 0) {
        if (a5 != 1) {
            v2 = *(v256_u *)local_48;
            v3 = trunc128_256(v2);
            v4 = extract128_256(v2, 128);
        } else {
            v5 = *(v256_u *)local_48;
            v6 = *(v256_u *)&g_145f42be0;
            v7 = concat256_128(pshufb(extract128_256(v5, 128), extract128_256(v6, 128)), pshufb(trunc128_256(v5), trunc128_256(v6)));
            v8 = v_shuffle64x4(v7, v7, 2, 3, 0, 1);
            v3 = trunc128_256(v8);
            v4 = extract128_256(v8, 128);
        }
        *(v256_u *)a3 = concat256_128(v4, v3);
        *(uint32_u *)a4 = 32;
    }
    v9 = 0;
    do {
        *(uint64_u *)(local_68 + v9 + 32) = 0;
        v9 = v9 + 8;
    } while ((uint32_t)v9 != 48);
    return v1;
}

int32_t sub_1421a4523(struct s_1421a4523_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (((a3 == NULL) | ((a2 == NULL) | (a1 == NULL))) != 0) {
        return 0xffffff53;
    }
    if (*(uint32_u *)a3 < 32) {
        v1 = 0xffffff56;
        *(uint32_u *)a3 = 32;
        return v1;
    }
    if ((a1->f0x70_8 & 1) != 0) {
        v1 = 0;
    } else {
        v1 = sub_1421a421c(32, (void *)a1 + 16, 32, (void *)a1 + 64, a1->f0x68_64);
        a1->f0x70_8 = (a1->f0x70_8 & 0xfe) | ((uint32_t)v1 == 0);
    }
    if (a4 != 1) {
        *(v256_u *)a2 = *(v256_u *)((void *)a1 + 16);
    } else {
        v2 = 32;
        do {
            *(uint8_t *)a2 = *(uint8_t *)((void *)a1 + v2 + 15);
            v2 = v2 - 1;
            a2 = a2 + 1;
        } while (v2 != 0);
    }
    *(uint32_u *)a3 = 32;
    return v1;
}
