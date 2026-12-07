#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/GrowBuffer.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7bd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1458aaf80.h"

uint64_t sub_1428c63c0(uint64_t a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    int8_t v3;

    if ((uint32_t)strncmp(a2, ((void *)("tcpip:")), 6) != 0) {
        return 0xffffffffffffffff;
    }
    v1 = ((char *)(a2)) + 6;
    v2 = 0;
    for (;;) {
        v3 = *(uint8_t *)v1;
        if (v3 == 0) break;
        if (v3 != 58) goto continue_1428c6403;
        v4 = ((char *)(v1)) + 1;
        if (__builtin_expect(!!((uint32_t)_stricmp(v4, ((void *)("LISTEN"))) != 0), 0)) {
            return sub_1458aaf80(v4, (uint32_t)v2);
        }
        v5 = sub_1428c7320((uint32_t)v2);
        if (v5 == -1) break;
        v6 = sub_1428c73b0(v5);
        sub_1428c64f0(__noarg, v5);
        return v6;
    continue_1428c6403:
        v1 = ((char *)(v1)) + 1;
        v2 = (uint32_t)((uint32_t)v3 + ((uint64_t)(uint32_t)(v2 * 5) << 1) - 48);
    }
    return 0xffffffffffffffff;
}

uint64_t sub_1428c6470(uint64_t a1, void *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1428c63c0)(__noarg, a2, 0);
}

int32_t class_1462fcaa0::vf11(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = this->vt->vf4__purecall(this, a2, 1);
    if (v1 == -1) {
        v2 = 0xffffffff;
    } else {
        v3 = this->vt->vf10__purecall(this, v1, a3, a4);
        if ((uint32_t)v3 == a4) {
            v3 = this->vt->vf19(this, v1);
        }
        this->vt->vf17__purecall(this, v1);
        v2 = v3;
    }
    return v2;
}

uint64_t sub_1428c64f0(uint64_t a1, uint64_t a2)
{
    return ((fn_t)*(uint64_u *)&g_146793cc8)(a2, a2);
}

uint64_t class_1462fcaa0::vf30(struct s_140040120_33 *a2, struct s_140123730_33 *a3)
{
    uint16_t v1, v3;
    struct s_1428c6500_2 *v2;
    void *v4, *v5;
    uint64_t v6, v7, v8, v9;

    v1 = a2->f0x8_16;
    if (a3->f0xa_16 >= v1) {
        v2 = a3;
    } else {
        v3 = a3->f0x8_16;
        v4 = (void *)a3->f0x0_64;
        v5 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a3->f0xa_16 = v1;
        a3->f0x0_64 = (uint64_t)v5;
        v2 = (struct s_1428c6500_2 *)__clobbered_r8;
    }
    a3->f0x8_16 = v1;
    if (a2->f0x8_16 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        do {
            v8 = v7 << 3;
            v9 = this->vt->vf31(this, *(uint64_u *)(a2->f0x0_64 + v8), v2);
            v6 = v6 + v9;
            *(uint64_u *)(a3->f0x0_64 + v8) = v9;
            v7 = v7 + 1;
            v2 = (struct s_1428c6500_2 *)__clobbered_r8;
        } while (v7 < a2->f0x8_16);
    }
    return v6;
}

uint64_t class_1462fcaa0::vf31(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = this->vt->vf4__purecall(this, a2, 1);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = this->vt->vf20(this, v1);
        this->vt->vf17__purecall(this, v1);
    }
    return v2;
}

uint64_t class_1462fcaa0::vf32(struct s_140040120_33 *a2, struct s_140123730_33 *a3)
{
    uint16_t v1, v2, v5;
    void *v3, *v4;
    uint64_t v6, v7, v8, v9;

    v1 = a2->f0x8_16;
    if (a3->f0xa_16 < v1) {
        v2 = a3->f0x8_16;
        v3 = (void *)a3->f0x0_64;
        v4 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v4, v3, (uint32_t)v2 << 3);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a3->f0xa_16 = v1;
        a3->f0x0_64 = (uint64_t)v4;
    }
    a3->f0x8_16 = v1;
    if (a2->f0x8_16 == 0) {
        v5 = v1;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 3;
            v8 = this->vt->vf33__purecall(this, *(uint64_u *)(a2->f0x0_64 + v7));
            *(uint64_u *)(a3->f0x0_64 + v7) = v8;
            v6 = v6 + 1;
        } while (v6 < a2->f0x8_16);
        v5 = a3->f0x8_16;
    }
    if (v5 == 0) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)a3->f0x0_64;
    }
    return v9;
}

uint64_t class_1462fcaa0::vf36(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1428c66d0_32 *v2;
    void *v4;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[264];

    sub_144e4cc20(local_138, ((void *)("%s/%s")), a2, "_content.txt");
    v1 = this->vt->vf6(this, local_138, &local_140, &local_148);
    if (v1 == -1) {
        v2 = (struct s_1428c66d0_32 *)0xffffffffffffffff;
    } else {
        v3 = local_148;
        v2 = (struct s_1428c66d0_32 *)sub_144f97130(v3 + 17);
        v4 = ((char *)((void *)v2)) + 16;
        v5 = local_140;
        v2->f0x8_64 = (uint64_t)v4;
        v2->f0x0_64 = v3;
        this->vt->vf12(this, v1, v5, v4, (uint32_t)v3);
        this->vt->vf18(this, v1);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf37)(this, v2, a3)   == 0) {
            sub_144d9c130(((uint64_t)(v2)));
            v2 = (struct s_1428c66d0_32 *)0xffffffffffffffff;
        }
    }
    return (uint64_t)v2;
}

int8_t class_1462fcaa0::vf37(struct s_14030c430_0 *a2, struct s_1428c67b0_2 *a3)
{
    uint64_t v1;
    void *v2, *v5, *v6;
    bool v3;
    uint8_t v4, v7;
    uint64_t local_28;

    if ((uint64_t)a2 == 0xffffffffffffffff) {
        return 0;
    }
    v1 = (uint64_t)a2 + a2->f0x0_64 + 16;
    v2 = (void *)a2->f0x8_64;
    for (;;) {
        v3 = (uint64_t)v2 >= v1;
        if (v3) break;
        v4 = *(uint8_t *)v2;
        if (v4 == 13) goto continue_1428c67e3;
        if (v4 == 10) goto continue_1428c67e3;
        v5 = ((char *)(v2)) - 1;
        if (v3) {
            v6 = v2;
        } else {
            v7 = v4;
            v6 = ((char *)(v2)) + 1;
            for (;;) {
                if (__builtin_expect(!!(v7 > 91), 0)) {
                    if (v7 == 92) {
                        v5 = ((char *)(v6)) - 1;
                    }
                } else if (v7 == 47) {
                    v5 = ((char *)(v6)) - 1;
                } else if (v7 == 10 || v7 == 13) {
                    v6 = ((char *)(v6)) - 1;
                    goto L_b21;
                }
                if ((uint64_t)v6 >= v1) break;
                v7 = *(uint8_t *)v6;
                v6 = ((char *)(v6)) + 1;
            }
        }
    L_b21:
        *(uint8_t *)v6 = 0;
        a3->f0x100_64 = this->vt->vf31(this, v2, a3);
        a3->f0x110_32 = 0;
        a3->f0x108_64 = 0;
        local_28 = (uint64_t)v5 + 1;
        sub_144dac8f0(a3, &local_28, 256);
        a2->f0x8_64 = (uint64_t)v6 + 1;
        return 1;
    continue_1428c67e3:
        v2 = ((char *)(v2)) + 1;
    }
    return 0;
}

int32_t class_1462fcaa0__vf38(uint64_t a1, uint64_t a2)
{
    uint32_t v1;

    if (a2 == -1) {
        v1 = 0xffffffff;
    } else if (a2 == 0) {
        v1 = 0;
    } else {
        sub_144d9c130(a2);
        v1 = 0;
    }
    return v1;
}

int8_t class_1462fcaa0::vf50(void *a2, uint64_t a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;
    int32_t v4;

    v1 = 0;
    do {
        v2 = a4 - v1;
        v3 = a4 <= (int32_t)v1;
        if (v3) break;
        v4 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf10__purecall)(this, a2, v1 + a3, v2);
        v1 = (~(v4 >> 31) & v4) + v1;
    } while (v4 > -1);
    return v3;
}

int32_t class_1462fcaa0::vf52(struct s_140040120_33 *a2, struct s_140123730_33 *a3)
{
    uint16_t v1, v5;
    void *v2, *v3, *v7;
    uint64_t v4, v6, v8, v10, v11, v12;
    uint32_t v9;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x8_16;
    v2 = (void *)a3->f0x0_64;
    if (a3->f0xa_16 >= v1) {
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
    } else {
        v5 = a3->f0x8_16;
        v4 = (uint32_t)v1 << 5;
        local_50 = v4;
        v3 = (void *)sub_144d9c140(8, v4);
        local_48 = (uint64_t)v2;
        v6 = (uint32_t)v5 << 5;
        memcpy(v3, v2, v6);
        if (__builtin_expect(!!(v5 != v1), 0)) {
            v7 = ((char *)(v3)) + v6;
            v8 = v4 - v6;
            do {
                if (v7 != NULL) {
                    *(uint128_u *)(((char *)(v7)) + 16) = 0;
                }
                v7 = ((char *)(v7)) + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a3->f0xa_16 = v1;
        a3->f0x0_64 = (uint64_t)v3;
    }
    a3->f0x8_16 = v1;
    memset(v3, 0, v4);
    if (a2->f0x8_16 == 0) {
        v9 = 0;
    } else {
        v10 = 0;
        v11 = 0;
        v9 = 0;
        do {
            v12 = this->vt->vf53(this, *(uint64_u *)(a2->f0x0_64 + (v10 << 3)), a3->f0x0_64 + v11);
            v9 = v9 + ((int32_t)v12 > 0);
            v10 = v10 + 1;
            v11 = v11 + 32;
        } while (v10 < a2->f0x8_16);
    }
    return v9;
}

int32_t class_1462fcaa0::vf53(uint64_t a2, struct s_1428c6a60_2 *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5;
    uint64_t local_38;

    v1 = this->vt->vf31(this, a2, a3);
    if (v1 < 16) {
        v2 = 0;
    } else {
        v3 = this->vt->vf5(this, a2, &local_38);
        if (v3 == -1) {
            v2 = 0;
        } else {
            v4 = this->vt->vf12(this, v3, local_38, a3, 16);
            v5 = ((a3->f0x0_32 ^ 0x38435352) | ((uint32_t)v4 ^ 0x10)) != 0 ? 0 : (uint32_t)a3->f0x4_8;
            this->vt->vf18(this, v3);
            a3->f0x10_64 = v1;
            a3->f0x18_64 = this->vt->vf33__purecall(this, a2);
            v2 = v5;
        }
    }
    return v2;
}

void class_1462fcaa0::vf54(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    void *v2, *v6, *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    local_58 = a2;
    local_50 = a3;
    if (a3 == 0) {
        return;
    }
    v1 = a10;
    v2 = (void *)a8;
    v3 = a6;
    if (v3 == 0) {
        v4 = 0;
        v5 = v1;
        v6 = a4;
        do {
            v7 = v4 << 3;
            v8 = *(uint64_u *)(local_58 + v7);
            if (v8 == 0) goto continue_b21;
            v9 = this->vt->vf5(this, v8, local_48);
            if (v9 == -1) goto continue_b21;
            if (v1 != 0) {
                this->vt->vf12(this, v9, 0, v5, (uint32_t)a12);
            }
            if (a4 == NULL) {
                this->vt->vf18(this, v9);
            } else {
                *(uint64_u *)v6 = v9;
            }
            if (a8 != 0) {
                *(uint64_u *)v2 = this->vt->vf33__purecall(this, *(uint64_u *)(local_58 + v7));
            }
        continue_b21:
            v4 = v4 + 1;
            v5 = v5 + a11;
            v6 = ((char *)(v6)) + a5;
            v2 = ((char *)(v2)) + a9;
        } while (local_50 != v4);
    } else {
        v10 = a7;
        if (v1 == 0) {
            v11 = 0;
            v12 = a4;
            do {
                v13 = v11 << 3;
                v14 = *(uint64_u *)(local_58 + v13);
                if (v14 == 0) goto continue_b31;
                v15 = this->vt->vf6(this, v14, local_48, v3);
                if (v15 == -1) goto continue_b31;
                if (a4 == NULL) {
                    this->vt->vf18(this, v15);
                } else {
                    *(uint64_u *)v12 = v15;
                }
                if (a8 != 0) {
                    *(uint64_u *)v2 = this->vt->vf33__purecall(this, *(uint64_u *)(local_58 + v13));
                }
            continue_b31:
                v11 = v11 + 1;
                v3 = v3 + v10;
                v12 = ((char *)(v12)) + a5;
                v2 = ((char *)(v2)) + a9;
            } while (local_50 != v11);
        } else {
            if (a4 == NULL) {
                v16 = 0;
                for (;;) {
                    v17 = v16 << 3;
                    v18 = *(uint64_u *)(local_58 + v17);
                    if (v18 == 0) goto continue_b38;
                    v19 = this->vt->vf6(this, v18, local_48, v3);
                    if (v19 == -1) goto continue_b38;
                    this->vt->vf12(this, v19, 0, v1, (uint32_t)a12);
                    this->vt->vf18(this, v19);
                    if (a8 != 0) {
                        *(uint64_u *)v2 = this->vt->vf33__purecall(this, *(uint64_u *)(local_58 + v17));
                    }
                continue_b38:
                    v16 = v16 + 1;
                    if (local_50 == v16) {
                        return;
                    }
                    v3 = v3 + v10;
                    v1 = v1 + a11;
                    v2 = ((char *)(v2)) + a9;
                }
            }
            v20 = 0;
            do {
                v21 = v20 << 3;
                v22 = *(uint64_u *)(local_58 + v21);
                if (v22 == 0) goto continue_b9;
                v23 = this->vt->vf6(this, v22, local_48, v3);
                if (v23 == -1) goto continue_b9;
                this->vt->vf12(this, v23, 0, v1, (uint32_t)a12);
                v24 = a8;
                *(uint64_u *)a4 = v23;
                if (v24 != 0) {
                    *(uint64_u *)v2 = this->vt->vf33__purecall(this, *(uint64_u *)(local_58 + v21));
                }
            continue_b9:
                v20 = v20 + 1;
                v3 = v3 + v10;
                v1 = v1 + a11;
                a4 = ((char *)(a4)) + a5;
                v2 = ((char *)(v2)) + a9;
            } while (local_50 != v20);
        }
    }
    return;
}

uint64_t sub_1428c6e30(void)
{
    return (uint64_t)"TcpIp";
}

struct s_1428c6e40_16 *class_1462fcaa0::vf66(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1428c6e40_16 *v2;

    v1 = a5;
    v2 = (struct s_1428c6e40_16 *)sub_144f97130(104);
    if (v2 != NULL) {
        v2->f0x40_64 = 0;
    }
    v2->f0x0_64 = 0x476e7263;
    v2->f0xc_32 = v1;
    v2->f0x8_32 = a4;
    v2->f0x10_64 = (uint64_t)this;
    v2->f0x28_32 = a2;
    v2->f0x2c_64 = 0;
    v2->f0x32_64 = 0;
    v2->f0x20_64 = sub_144f97130((uint64_t)a2 << 5);
    v2->f0x18_64 = sub_1419ecd00();
    return v2;
}

void class_1462fcaa0__vf67(uint64_t a1, struct s_1428c6eb0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    CloseHandle(((void *)(a2->f0x18_64)));
    v2 = a2->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 104); return;
}

int8_t class_1462fcaa0__vf69(uint64_t a1, struct s_1428c6ef0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;
    void *v6, *v7;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a2->f0x28_32;
    v5 = a2->f0x2c_32;
    if (v5 != v4) {
        v6 = (void *)a2->f0x20_64;
        a2->f0x2c_32 = v5 + 1;
        v7 = ((char *)(v6)) + ((uint64_t)v5 << 5);
        *(uint64_u *)v7 = a3;
        *(uint64_u *)(((char *)(v7)) + 8) = a4;
        *(uint64_u *)(((char *)(v7)) + 16) = v2 + v3;
        *(uint64_u *)(((char *)(v7)) + 24) = v1;
    }
    return v5 != v4;
}

int32_t class_1462fcaa0__vf72(uint64_t a1, struct s_1428c6f40_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint64_t local_18;

    a2->f0x38_8 = 1;
    v2 = (void *)a2->f0x20_64;
    v1 = a2->f0x2c_32;
    a2->f0x2c_32 = v1 + 1;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 5);
    *(uint64_u *)v3 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)(v3)) + 8) = 1;
    *(uint128_u *)(((char *)(v3)) + 16) = 0;
    if (*(uint64_u *)&g_14693a278 == -1) {
        v4 = sub_141ad0ef0(((uint64_t)(sub_1428c70a0)), 0, 0x10000, 1, 0xffffffff, 0, 0);
        *(uint64_u *)&g_14693a278 = v4;
        if (v4 == -1) {
            return 0;
        }
        rdi = 0;
    }
    local_18 = (uint64_t)a2;
    sub_1428c7230(&local_18);
    return (rdi & 0xffffffffffffff00) | 1;
}

int32_t class_1462fcaa0__vf73(uint64_t a1, struct s_1428c6fe0_1 *a2)
{
    sub_1401784d0(((void *)(a2->f0x18_64)));
    a2->f0x32_64 = 0;
    a2->f0x2c_64 = 0;
    return 1;
}

int8_t class_1462fcaa0__vf76(uint64_t a1, struct s_1428c7010_1 *a2)
{
    return a2->f0x30_64 != 0;
}

int32_t class_1462fcaa0::vf77(void *a2, struct s_14014c640_1 *a3)
{
    sub_144f8ec40();
    return sub_14014c640(((struct s_142083f10_35 *)(((char *)(a2)) + 64)), a3);
}

uint64_t class_1462fcaa0::vf78(void *a2, struct s_1400f7bd0_0 *a3)
{
    sub_144f8ec40();
    return sub_144f8ed40(((struct s_142083f10_35 *)(((char *)(a2)) + 64)), a3);
}

int32_t class_1462fcaa0__vf80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)a5;
    *(uint64_u *)a6 = 0;
    *(uint64_u *)v1 = 0;
    return 0;
}

void sub_1428c70a0(void)
{
    uint32_t v1, v3, v10, v12, v15;
    uint64_t v2, v4, v6, v7, v8;
    bool v5, v9;
    struct s_1428c70a0_32 *v11;
    uint64_t v13, v14, v16, v17;
    void *v18;
    uint64_t local_48;

    for (;;) {
        v1 = ((uint32_t)*(uint64_u *)&g_1478f6018 >> 7) & 0xffffff;
        if (v1 != 0) {
            v2 = *(uint64_u *)&g_1478f6018;
            v3 = v1;
            for (;;) {
                if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                    pause();
                    v2 = *(uint64_u *)&g_1478f6018;
                } else {
                    v4 = atomic_cas64((uint64_t)&g_1478f6018, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                    v5 = v2 == v4;
                    v6 = v5 ? v2 : v4;
                    if (v2 == v6) goto L_b13;
                    v2 = v6;
                }
                if (v3 == 1) break;
                v3 = v3 - 1;
            }
        }
        v7 = *(uint64_u *)&g_1478f6018;
        do {
            local_48 = v7;
            for (; v7 <= 4294967295; v7 = local_48) {
                if ((uint8_t)sub_140006180(&g_1478f6018, 1, &local_48) != 0) goto L_b13;
            }
            v8 = atomic_cas64((uint64_t)&g_1478f6018, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
        } while (local_48 != (uint64_t)v7);
    L_b13:
        sub_144e9b640(((struct s_140c75480_0 *)(&g_1478f5ff0)));
        v10 = *(uint32_u *)&g_1478f600c;
        *(uint32_u *)&g_1478f600c = v10 + 1;
        if (v10 == 31) {
            *(uint32_u *)&g_1478f600c = 0;
        }
        v11 = ((struct s_1428c70a0_32 *)(*(ptr_u *)(g_1478f5ef0 + ((int64_t)*(int32_u *)&g_1478f600c << 3))));
        *(uint32_u *)&g_1478f6010 = *(uint32_u *)&g_1478f6010 - 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478f5ff0)));
        if (v11 == NULL) {
            return;
        }
        v12 = v11->f0x2c_32;
        if (v12 == 0) goto continue_1428c71fe;
        v13 = 24;
        v14 = 0;
        v15 = v12;
        do {
            v16 = v11->f0x20_64 + v13;
            v17 = *(uint64_u *)(v16 - 24);
            if (v17 == -1) {
                v11->f0x30_64 = *(uint64_u *)(v16 - 16);
            } else {
                v18 = (void *)v11->f0x10_64;
                VCALL(v18, 12)(v18, v17, *(uint64_u *)(v16 - 16), *(uint64_u *)(v16 - 8), *(uint32_u *)v16);
                v15 = v11->f0x2c_32;
            }
            v14 = v14 + 1;
            v13 = v13 + 32;
        } while (v14 < v15);
    continue_1428c71fe:
        v11->f0x39_8 = 1;
        SetEvent(((void *)(v11->f0x18_64)));
    }
}

void sub_1428c7230(void *a1)
{
    uint32_t v1;
    int64_t v2, v3;
    bool v4;
    uint64_t local_20;

    sub_144e9b640(((struct s_140c75480_0 *)(&g_1478f5ff0)));
    if (*(uint32_u *)&g_1478f6010 == 32) {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1478f5ff0))); return;
    }
    v1 = *(uint32_u *)&g_1478f6008;
    *(uint32_u *)&g_1478f6008 = v1 + 1;
    if (v1 == 31) {
        *(uint32_u *)&g_1478f6008 = 0;
    }
    *(uint64_u *)(g_1478f5ef0 + ((int64_t)*(int32_u *)&g_1478f6008 << 3)) = *(uint64_u *)a1;
    *(uint32_u *)&g_1478f6010 = *(uint32_u *)&g_1478f6010 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(&g_1478f5ff0)));
    v2 = *(uint64_u *)&g_1478f6018;
    local_20 = v2;
    for (;;) {
        if (v2 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1478f6018, 1, &local_20) != 0) break;
            v2 = local_20;
        } else {
            v3 = atomic_cas64((uint64_t)&g_1478f6018, (uint64_t)v2, (uint64_t)(v2 + 4294967296));
            v4 = v2 == v3;
            v2 = v4 ? v2 : v3;
            if (local_20 == (uint64_t)v2) break;
            local_20 = v2;
        }
    }
    return;
}

uint64_t sub_1428c7320(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    if ((uint8_t)sub_1458ab040(0, a1, ((struct s_1409f8970_34 *)(local_20))) == 0) {
        return 0xffffffffffffffff;
    }
    v1 = ((fn_t)*(uint64_u *)&g_146793d60)(2, 1, 6);
    if (v1 == -1) {
        return 0xffffffffffffffff;
    }
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cc0))(v1, local_20, 16)   != -1) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d20))(v1, 1)   != -1) {
            return v1;
        }
    }
    ((fn_t)*(uint64_u *)&g_146793cc8)(v1);
    return 0xffffffffffffffff;
}

uint64_t sub_1428c73b0(uint64_t a1)
{
    uint64_t v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = 16;
    ((fn_t)*(uint64_u *)&g_146793cf8)(a1, local_28, &local_2c);
    v1 = ((fn_t)*(uint64_u *)&g_146793cb8)(a1, local_28, &local_2c);
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1458ab000();
    }
    return v1;
}

struct class_14659e650 *sub_1428c7410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14693a350));
}

void sub_1428c7420(uint64_t a1, struct s_1428c7420_1 *a2)
{
    uint64_t v1, v2;

    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_140c99be0(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}

uint64_t sub_1428c7470(uint64_t a1, struct s_140c01800_0 *a2, uint8_t a3)
{
    if (a3 == 0) {
        return 0xffffffffffffffff;
    }
    return sub_140c01800(a2);
}

int32_t sub_1428c7490(uint64_t a1, struct s_1428c7490_1 *a2, int32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(((a4 != 0) | (a3 < 0)) == 0), 1)) {
        sub_1416e9b30(a2, (uint32_t)a3);
    }
    return a2->f0x1c_32;
}

int32_t sub_1428c74c0(uint64_t a1, struct s_1428c7490_1 *a2, int32_t a3, uint32_t a4)
{
    int64_t v1;

    v1 = sub_1428c7490(__noarg, a2, (uint32_t)a3, a4);
    return v1;
}

int32_t sub_1428c74d0(uint64_t a1, struct s_1428c74e0_1 *a2)
{
    return sub_1428c74e0(__noarg, a2);
}

int32_t sub_1428c74e0(uint64_t a1, struct s_1428c74e0_1 *a2)
{
    return a2->f0x1c_32;
}

int32_t sub_1428c74f0(uint64_t a1, struct s_144f8dcf0_0 *a2, uint32_t a3)
{
    return sub_144f8dcf0(a2, a3);
}

int32_t sub_1428c7500(uint64_t a1, struct s_1428c7500_1 *a2)
{
    uint32_t v1;

    if ((uint32_t)strncmp(a2, ((void *)("growbuffer:")), 11) == 0) {
        v1 = *(uint32_u *)(((char *)(sub_140c01850(((char *)((void *)a2)) + ((uint64_t)(a2->f0xc_8 == 120) << 1) + 11))) + 28);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1428c7550(struct class_1462fcaa0 *a1, struct s_1428c7550_1 *a2, uint64_t a3, uint32_t a4)
{
    if (a2->f0x1c_32 >= a4) {
        return ((struct class_1462fcaa0 *)(a1))->vf50(a2, a3, a4);
    }
    return 0;
}

uint64_t sub_1428c7560(void)
{
    return (uint64_t)"GrowBuffer";
}

uint64_t sub_1428c7570(uint64_t a1, void *a2)
{
    struct s_1428c7570_32 *v1;
    uint64_t v2;

    if ((uint32_t)strncmp(a2, ((void *)("count:")), 6) != 0) {
        return 0xffffffffffffffff;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478f6258)));
    v1 = (struct s_1428c7570_32 *)&g_1478f6280;
    v2 = 0;
    for (;;) {
        if (v1->f0x0_64 == 0) {
            v1->f0x0_64 = (uint64_t)v1;
            v1->f0x8_64 = 0;
            v1->f0x10_8 = 0;
            break;
        }
        if (v2 == 63) {
            v2 = 0xffffffffffffffff;
            break;
        }
        v1 = ((struct s_1428c7570_32 *)(((char *)((void *)v1)) + 24));
        v2 = v2 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f6258)));
    return v2;
}

int32_t sub_1428c75f0(uint64_t a1, uint32_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    int32_t v4, v5;

    if (__builtin_expect(!!((a2 & 0xffffffc0) == 0), 0)) {
        v1 = (uint64_t)(a2 & 0x3f) * 24;
        if (*(uint64_u *)(g_1478f6280 + v1) != 0) {
            v2 = v1 + (uint64_t)g_1478f628c;
            v3 = *(uint32_u *)v2;
            v4 = *(uint32_u *)(g_1478f6288 + v1) - v3;
            v5 = v4 >= a4 ? a4 : v4;
            *(uint32_u *)v2 = v3 + v5;
            return v5;
        }
    }
    return 0xffffffff;
}

int32_t sub_1428c7630(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    if (__builtin_expect(!!((a2 & 0xffffffc0) != 0), 1)) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    if (*(uint64_u *)(g_1478f6280 + v1) != 0) {
        v2 = v1 + (uint64_t)g_1478f628c;
        v3 = *(uint32_u *)v2 + a4;
        *(uint32_u *)v2 = v3;
        v4 = v1 + (uint64_t)g_1478f6288;
        if (v3 > *(int32_u *)v4) {
            *(uint32_u *)v4 = v3;
        }
        return a4;
    }
    return 0xffffffff;
}

int32_t sub_1428c7670(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((a2 & 0xffffffc0) != 0), 1)) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    if (*(uint64_u *)(g_1478f6280 + v1) == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        *(uint32_u *)(g_1478f628c + v1) = a3;
    } else if (a4 == 1) {
        a3 = (uint32_t)a3 + *(uint32_u *)(g_1478f628c + v1);
        *(uint32_u *)(g_1478f628c + v1) = a3;
    } else if (a4 != 2) {
        a3 = *(uint32_u *)(g_1478f628c + v1);
    } else {
        v2 = *(uint32_u *)(g_1478f6288 + v1) - (uint32_t)a3;
        *(uint32_u *)(g_1478f628c + v1) = v2;
        a3 = v2;
    }
    if ((int32_t)a3 > -1) {
        v3 = a3;
    } else {
        *(uint32_u *)(g_1478f628c + v1) = 0;
        v3 = 0;
    }
    v4 = v1 + (uint64_t)g_1478f6288;
    if ((int32_t)v3 > *(int32_u *)v4) {
        *(uint32_u *)v4 = v3;
        return v3;
    }
    return v3;
}

int32_t sub_1428c76e0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;

    v1 = sub_1428c7670(__noarg, a2, a3, a4);
    return v1;
}

int32_t sub_1428c76f0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 0xffffffc0) == 0), 0)) {
        v1 = (uint64_t)(a2 & 0x3f) * 24 + (uint64_t)g_1478f6280;
        if (*(uint64_u *)v1 != 0) {
            *(uint64_u *)v1 = 0;
            return 0;
        }
    }
    return 0xffffffff;
}

int32_t sub_1428c7730(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 0xffffffc0) == 0), 0)) {
        v1 = (uint64_t)(a2 & 0x3f) * 24;
        if (*(uint64_u *)(g_1478f6280 + v1) != 0) {
            return *(uint32_u *)(g_1478f6288 + v1);
        }
    }
    return 0xffffffff;
}

int32_t sub_1428c7760(uint64_t a1, uint32_t a2)
{
    int64_t v1;

    v1 = sub_1428c7730(__noarg, a2);
    return v1;
}

uint64_t sub_1428c7770(void)
{
    return (uint64_t)"Count";
}

uint64_t sub_1428c7780(uint64_t a1, struct s_1428c7780_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v8;
    void *v2, *v3, *v5;
    bool v6;
    struct s_1428c7780_32 *v7;

    if (a3 == 0) {
        return 0xffffffffffffffff;
    }
    if ((uint32_t)strncmp(a2, ((void *)("memory:")), 7) != 0) {
        return 0xffffffffffffffff;
    }
    v1 = ((uint64_t)(sub_140c01850(((char *)((void *)a2)) + ((uint64_t)(a2->f0x9_8 == 120) << 1) + 8)));
    v2 = (void *)strchr(a2, 44);
    if (v2 == NULL) {
        return 0xffffffffffffffff;
    }
    v3 = ((char *)(v2)) + 1;
    v4 = atoi(v3);
    v5 = (void *)strchr(v3, 44);
    if (v5 == NULL) {
        return 0xffffffffffffffff;
    }
    v6 = (uint32_t)atoi(((char *)(v5)) + 1) != 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478f6258)));
    v7 = (struct s_1428c7780_32 *)&g_1478f6280;
    v8 = 0;
    for (;;) {
        if (v7->f0x0_64 == 0) {
            v7->f0x0_64 = v1;
            v7->f0x8_32 = v4;
            v7->f0xc_32 = 0;
            v7->f0x10_8 = v6;
            break;
        }
        if (v8 == 63) {
            v8 = 0xffffffffffffffff;
            break;
        }
        v7 = ((struct s_1402ab5e0_0 *)(((char *)((void *)v7)) + 24));
        v8 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f6258)));
    return v8;
}

uint64_t sub_1428c7880(uint64_t a1, struct s_1428c7880_1 *a2, void *a3)
{
    uint64_t v1;

    if ((uint32_t)strncmp(a2, ((void *)("memory:")), 7) == 0) {
        v1 = ((uint64_t)(sub_140c01850(((char *)((void *)a2)) + ((uint64_t)(a2->f0x9_8 == 120) << 1) + 8)));
        *(uint64_u *)a3 = 0;
    } else {
        v1 = 0xffffffffffffffff;
    }
    return v1;
}

uint64_t sub_1428c78d0(uint64_t a1, struct s_1428c78d0_1 *a2)
{
    uint64_t v1, v4, v8;
    void *v2, *v3, *v5;
    bool v6;
    struct s_1428c78d0_32 *v7;

    if ((uint32_t)strncmp(a2, ((void *)("memory:")), 7) != 0) {
        return 0xffffffffffffffff;
    }
    v1 = ((uint64_t)(sub_140c01850(((char *)((void *)a2)) + ((uint64_t)(a2->f0x9_8 == 120) << 1) + 8)));
    v2 = (void *)strchr(a2, 44);
    if (v2 == NULL) {
        return 0xffffffffffffffff;
    }
    v3 = ((char *)(v2)) + 1;
    v4 = atoi(v3);
    v5 = (void *)strchr(v3, 44);
    if (v5 == NULL) {
        return 0xffffffffffffffff;
    }
    v6 = (uint32_t)atoi(((char *)(v5)) + 1) != 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478f6258)));
    v7 = (struct s_1428c78d0_32 *)&g_1478f6280;
    v8 = 0;
    for (;;) {
        if (v7->f0x0_64 == 0) {
            v7->f0x0_64 = v1;
            v7->f0x8_32 = v4;
            v7->f0xc_32 = 0;
            v7->f0x10_8 = v6;
            break;
        }
        if (v8 == 63) {
            v8 = 0xffffffffffffffff;
            break;
        }
        v7 = ((struct s_1402ab5e0_0 *)(((char *)((void *)v7)) + 24));
        v8 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478f6258)));
    return v8;
}

int32_t sub_1428c79c0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    memcpy(a4, ((void *)(a2 + a3)), (int64_t)v1);
    return v1;
}

int32_t sub_1428c79f0(uint64_t a1, uint32_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v3;
    void *v2;
    int32_t v4, v6, v7;
    uint32_t v5, v8;
    uint8_t local_128[264];

    if (__builtin_expect(!!((a2 & 0xffffffc0) != 0), 1)) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    v2 = *(ptr_u *)(g_1478f6280 + v1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v1 + (uint64_t)g_1478f628c;
    v4 = *(uint32_u *)v3;
    v5 = *(uint32_u *)(g_1478f6288 + v1);
    if (__builtin_expect(!!(a4 < 1 || v5 != (uint32_t)v4), 0)) {
        v6 = v5 - v4;
        v7 = v6 >= a4 ? a4 : v6;
        memcpy(((char *)(v2)) + v4, a3, (int64_t)v7);
        *(uint32_u *)v3 = v4 + v7;
        v8 = v7;
    } else {
        sub_1414e7eb0(local_128, 256, v2, (uint32_t)v4, 0, 0);
        v8 = 0xffffffff;
    }
    return v8;
}

int32_t sub_1428c7aa0(uint64_t a1, void *a2)
{
    void *v1;
    uint32_t v2;

    if ((uint32_t)strncmp(a2, ((void *)("memory:")), 7) == 0) {
        v1 = (void *)strchr(a2, 44);
        if (v1 != NULL) {
            v2 = (uint32_t)atoi(((char *)(v1)) + 1);
            return v2;
        }
    }
    return 0;
}

int32_t sub_1428c7af0(struct class_1462fcaa0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint32_t)a2 & 0xffffffc0) == 0), 1)) {
        v1 = (uint64_t)((uint32_t)a2 & 0x3f) * 24;
        if (*(uint64_u *)(g_1478f6280 + v1) != 0 && (int32_t)(*(uint32_u *)(g_1478f6288 + v1) - *(uint32_u *)(g_1478f628c + v1)) >= a4) {
            return ((struct class_1462fcaa0 *)(a1))->vf50(((void *)(a2)), a3, (uint32_t)a4);
        }
    }
    return 0;
}
