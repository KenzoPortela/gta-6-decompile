#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142b3ccf0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18b90.h"
#include "americas/src/sub_story/game/script/script_142ac3a40.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8800.h"
#include "americas/src/sub_story/game/streaming/streaming_14556c030.h"
#include "americas/src/sub_story/game/script/script_145ced970.h"

void sub_142b3ccf0(void *a1, void *a2, struct s_142b3ccf0_2 *a3)
{
    struct s_142b3ccf0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (v1->f0x89_8 != 0) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145ced970(local_150);
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    v1->f0x8_64 = v1->f0x0_64 + 144;
    v1->f0x10_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142b3d370(v1->f0x0_64); return;
}

void sub_142b3ce60(void *a1)
{
    struct s_142b3ce60_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b3ce90(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b3ce90(struct s_142b3ceb0_0 *a1)
{
    sub_142b3ceb0(a1);
    sub_142b3d160(a1); return;
}

void sub_142b3ceb0(struct s_142b3ceb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v15, v16, v17, v22, v23, v25, v27, v28, v29, v34, v35;
    void *v2, *v14, *v26;
    uint64_t v6, v7, v8, v9, v18, v19, v20, v21, v30, v31, v32, v33;
    bool v12, v24, v36;

    v1 = a1->f0x90_32;
    v2 = (void *)a1->f0x98_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1168;
    v7 = (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf) * 72;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(uint32_u *)(v2 + v9 + 60);
            if (v10 != 0) {
                sub_142f054c0(v10);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 1168 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 1168 + (v11 & 0xf) * 72 + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v13 = a1->f0xa0_32;
    v14 = (void *)a1->f0xa8_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 1296 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 1296;
    v19 = (uint64_t)(v16 >> 4) * 1296 + (v16 & 0xf) * 80;
    if (v19 != v18) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        do {
            v22 = *(uint32_u *)(v14 + v21 + 76);
            if (v22 != 0) {
                sub_142f054c0(v22);
            }
            if (v16 == v15) {
                v23 = v15;
                goto continue_b37;
            }
            v23 = v16 + 1;
            for (;;) {
                v24 = v23 == v15;
                if (v23 >= v15) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v23 >> 4) * 1296 + (v23 & 0xf)))) goto continue_b37;
                v23 = v23 + 1;
            }
            v23 = v15;
        continue_b37:
            v21 = (uint64_t)(v23 >> 4) * 1296 + (v23 & 0xf) * 80 + 16;
            v16 = v23;
        } while (v21 != v20);
    }
    v25 = a1->f0xb0_32;
    v26 = (void *)a1->f0xb8_64;
    v27 = v25 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 784;
    v31 = (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf) * 48;
    if (v31 == v30) {
        return;
    }
    v32 = v30 + 16;
    v33 = v31 + 16;
    do {
        v34 = *(uint32_u *)(v26 + v33 + 40);
        if (v34 != 0) {
            sub_142f054c0(v34);
        }
        if (v28 == v27) {
            v35 = v27;
            goto continue_b56;
        }
        v35 = v28 + 1;
        for (;;) {
            v36 = v35 == v27;
            if (v35 >= v27) {
                if (v36) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v35 >> 4) * 784 + (v35 & 0xf)))) goto continue_b56;
            v35 = v35 + 1;
        }
        v35 = v27;
    continue_b56:
        v33 = (uint64_t)(v35 >> 4) * 784 + (v35 & 0xf) * 48 + 16;
        v28 = v35;
    } while (v33 != v32);
    return;
}

void sub_142b3d160(struct s_142b3d160_0 *a1)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2;
    uint64_t v3, v5, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_98[76];

    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v1 = (void *)a1->f0x98_64;
    v2 = a1->f0x90_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1168 + (uint64_t)v1;
        v4 = v1 + 66;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b13;
                *(uint8_t *)v7 = 128;
                if (*(uint16_u *)v6 != 0) {
                    v8 = *(uint64_u *)(v6 - 10);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                if (*(uint16_u *)(v6 - 16) != 0) {
                    v9 = *(uint64_u *)(v6 - 26);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (*(uint16_u *)(v6 - 32) == 0) goto continue_b13;
                v10 = *(uint64_u *)(v6 - 42);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b13:
                v5 = v5 + 1;
                v6 = v6 + 72;
            } while (v5 != 16);
            v1 = v1 + 1168;
            v4 = v4 + 1168;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x90_64 = 0;
    *(uint32_u *)&local_98[4] = 0;
    a1->f0x98_64 = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_98 = 0;
    sub_142ac3ec0((void *)a1 + 160);
    v11 = a1->f0xa8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xa0_64 = 0;
    *(uint32_u *)&local_98[20] = 0;
    a1->f0xa8_64 = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[16] = 0;
    sub_142ac3db0((void *)a1 + 176);
    v12 = a1->f0xb8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xb0_64 = 0;
    *(uint32_u *)&local_98[36] = 0;
    a1->f0xb8_64 = 0;
    *(uint64_u *)&local_98[40] = 0;
    *(uint32_u *)&local_98[32] = 0;
    sub_142ac3ba0((void *)a1 + 192);
    a1->f0xc0_64 = 0;
    *(uint32_u *)&local_98[52] = 0;
    v13 = a1->f0xc8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0xc8_64 = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(uint32_u *)&local_98[48] = 0;
    if (a1->f0xda_16 != 0) {
        v14 = a1->f0xd0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[72] = 0;
    sub_142ac3a40(local_98);
    return;
}

uint64_t sub_142b3d370(struct s_141c18b90_0 *a1)
{
    sub_14556c030(a1, 1);
    sub_1454d8800(a1);
    return sub_141c18b90(a1);
}
