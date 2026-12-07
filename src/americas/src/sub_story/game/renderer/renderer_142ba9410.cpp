#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ba9410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14633d1b0::vf5(int32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v4;
    uint8_t v6, v7;
    void *v8;

    if ((uint8_t)((struct class_14633b870 *)((struct class_14633b870 *)this))->vf5() == 0) {
        rbp = 0;
        return rbp;
    }
    if (a3 != 0) {
        v1 = *(uint32_u *)&g_147c179e8;
        if (v1 != 0) {
            v2 = *(uint64_u *)&g_147c179f0;
            v3 = v1 - 1;
            v4 = v3 & a3;
            v5 = *(uint32_u *)(v2 + (v4 << 2));
            v6 = v5 != 0;
            v7 = v6;
            if (__builtin_expect(!!(((v5 != a3) & v6) == 1), 1)) {
                v8 = (void *)(v2 + 4);
                do {
                    v4 = (uint32_t)(((uint64_t)v8 + (v4 << 2) - v2) >> 2) & v3;
                    v9 = *(uint32_u *)(v2 + (v4 << 2));
                    v7 = v9 != 0;
                } while (v9 != 0 && v9 != a3);
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                return rbp;
            }
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 < -255077415), 0)) {
        if (__builtin_expect(!!(a2 >= -1403284008), 0)) {
            if (a2 == -1403284008 || a2 == -669796842 || a2 == -482036317) {
                return rbp;
            }
            rbp = 0;
            return rbp;
        }
        if (__builtin_expect(!!(a2 == -2093840133), 1)) {
            return rbp;
        }
        if (a2 != -1730054900) {
            rbp = 0;
            return rbp;
        }
    } else if (a2 > 911031258) {
        if (a2 == 911031259 || a2 == 1468863960) {
            return rbp;
        }
        if (a2 != 2058002272) {
            rbp = 0;
            return rbp;
        }
    } else {
        if (a2 == -255077415) {
            return rbp;
        }
        if (a2 != -141448865) {
            if (a2 == 701944678) {
                return rbp;
            }
            rbp = 0;
            return rbp;
        }
    }
    if (__builtin_expect(!!((uint8_t)((struct class_14667a2e0 *)(this))->sub_142ba9570(a3) != 0), 0)) {
        return rbp;
    }
    return ((struct class_14667a2e0 *)(this))->sub_142ba9610(a3);
}

uint64_t sub_142ba9540(void)
{
    return (uint64_t)&g_147c17990;
}

int8_t class_14633b870::vf5()
{
    uint32_t v1;
    void *v2;

    v2 = (void *)this->f0x28_64;
    v1 = this->f0x30_32;
    this->f0x30_32 = v1 + 1;
    return (this->f0x34_32 & *(uint8_t *)(((char *)(v2)) + (uint64_t)v1 * 12 + 9)) != 0;
}

int8_t class_14667a2e0::sub_142ba9570(uint32_t a2)
{
    struct s_142ba9570_32 *v1;
    uint32_t v2, v4, v6, v10, v11;
    uint64_t v3, v5;
    uint8_t v7, v8;
    void *v9;

    if (this->f0x340_8 != 1) {
        return 0;
    }
    v1 = (struct s_142ba9570_32 *)this->f0x348_64;
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(((a2 == -1) | (v2 == 0)) != 0), 0)) {
        return 0;
    }
    v3 = v1->f0x8_64;
    v4 = v2 - 1;
    v5 = v4 & a2;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 != -1;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        v9 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v9 + (v5 << 3) - v3) >> 3) & v4;
            v10 = *(uint32_u *)(v3 + (v5 << 3));
            v8 = v10 != -1;
        } while (v10 != -1 && v10 != a2);
    }
    if (v8 != 0) {
        v11 = *(uint32_u *)(v3 + (v5 << 3) + 4);
        if (v11 >= this->f0x350_32) {
            if (v11 <= this->f0x354_32) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_14667a2e0::sub_142ba9610(uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v6, v8, v10, v12, v13;
    void *v2, *v4, *v11;
    uint64_t v3, v7, v9;
    struct s_142ba9610_32 *v5;

    v1 = this->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + 64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + (v3 << 4);
        v5 = ((struct s_1400262f0_0 *)(*(ptr_u *)v4));
        v6 = v5->f0x0_32;
        if (v6 == 0) goto continue_b9;
        v7 = v5->f0x8_64;
        v8 = v6 - 1;
        v9 = v8 & a2;
        v10 = *(uint32_u *)(v7 + (v9 << 3));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v10 != -1);
        if (((v10 == a2) | (v10 == -1)) == 0) {
            v11 = (void *)(v7 + 8);
            do {
                v9 = (uint32_t)(((uint64_t)v11 + (v9 << 3) - v7) >> 3) & v8;
                v12 = *(uint32_u *)(v7 + (v9 << 3));
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v12 != -1);
            } while (v12 != -1 && v12 != a2);
        }
        if ((uint8_t)rbx != 0) {
            v13 = *(uint32_u *)(v7 + (v9 << 3) + 4);
            return (v13 <= *(uint32_u *)(((char *)(v4)) + 12)) & (v13 >= *(uint32_u *)(((char *)(v4)) + 8));
        }
    continue_b9:
        v3 = v3 + 1;
    } while (v3 != v1);
    return 0;
}

int8_t class_14633d120::vf5(uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)((struct class_14633d090 *)((struct class_14633d090 *)this))->vf5(a2, a3) ^ 1;
    return v1;
}

int8_t class_14633d090::vf5(uint32_t a2, uint32_t a3)
{
    void *r9;
    int32_t v1;
    uint64_t v2, v4, v6, v14, v15, v16, v17, v18, v22, v24, v30, v31;
    uint32_t v3, v5, v7, v11, v12, v13, v21, v23, v25, v29;
    uint8_t v8, v9, v26, v27;
    void *v10, *v19, *v28;
    bool v20;
    uint8_t local_40[24];

    if (__builtin_expect(!!((uint8_t)((struct class_14633b870 *)((struct class_14633b870 *)this))->vf5() == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147c179d0;
    if (__builtin_expect(!!(v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c179d0);
        if (*(uint32_u *)&g_147c179d0 != -1) {
            r9 = (void *)__clobbered_r9;
        } else {
            *(uint128_u *)&g_147c179c0 = 0;
            v2 = sub_144d9c140(4, 256);
            *(uint64_u *)&g_147c179c8 = v2;
            *(uint32_u *)&g_147c179c0 = 64;
            *(v256_u *)(v2 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b900)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b904)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b908)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b90c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b910)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b914)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b918)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b91c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b920)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b924)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b928)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b92c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b930)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b934)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b938)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b93c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b940)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b944)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b948)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b94c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b950)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b954)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b958)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b95c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b960)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b964)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b968)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b96c)));
            atexit(sub_142ba9bb0);
            sub_1455db934(&g_147c179d0);
            r9 = (void *)__clobbered_r9;
        }
    }
    if (!((int32_t)a2 > -141448866)) {
        if (a2 == 0x833288fb) {
            return 0;
        }
        if (a2 != 0x98e1750c) {
            if (a2 == 0xe344b5a3) {
                return 0;
            }
            return 1;
        }
    } else {
        if (a2 != 0x7aaa9f60) {
            if (a2 == 0x364d3bdb) {
                if (a3 == 0) {
                    return 0;
                }
                v3 = *(uint32_u *)&g_147c179c0;
                if (v3 == 0) {
                    return 0;
                }
                v4 = *(uint64_u *)&g_147c179c8;
                v5 = v3 - 1;
                v6 = v5 & a3;
                v7 = *(uint32_u *)(v4 + (v6 << 2));
                v8 = v7 != 0;
                v9 = v8;
                if (((v7 != a3) & v8) == 1) {
                    v10 = (void *)(v4 + 4);
                    do {
                        v6 = (uint32_t)(((uint64_t)v10 + (v6 << 2) - v4) >> 2) & v5;
                        v11 = *(uint32_u *)(v4 + (v6 << 2));
                        v9 = v11 != 0;
                    } while (v11 != 0 && v11 != a3);
                }
        if (__builtin_expect(!!(a2 == 0x833288fb), 0)) {
                    return 1;
                }
                return 0;
            }
            if (__builtin_expect(!!(a2 != 0xf791a95f), 0)) {
                return 1;
            }
        }
    }
    if (a3 != 0) {
        v12 = *(uint32_u *)&g_147c179b0;
        if (v12 != 0) {
            v13 = v12 - 1;
            v14 = ((uint64_t)a2 << 32) | a3;
            v15 = ((a2 >> 1) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = *(uint64_u *)&g_147c179b8;
            v18 = ((uint32_t)(v16 >> 33) ^ (uint32_t)v16) & v13;
            r9 = *(ptr_u *)(v17 + (v18 << 3));
            if (__builtin_expect(!!(r9 == NULL || (uint64_t)r9 == v14), 0)) {
                if (r9 != NULL) {
                    return 0;
                }
            } else {
                r9 = (void *)(v17 + 8);
                do {
                    v18 = (uint32_t)(((uint64_t)r9 + (v18 << 3) - v17) >> 3) & v13;
                    v19 = *(ptr_u *)(v17 + (v18 << 3));
                    v20 = v19 != NULL;
                } while ((v20 & ((uint64_t)v19 != v14)) != 0);
                if (v20) {
                    return 0;
                }
            }
        }
        v21 = *(uint32_u *)&g_147c179c0;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_147c179c8;
            v23 = v21 - 1;
            v24 = v23 & a3;
            v25 = *(uint32_u *)(v22 + (v24 << 2));
            v26 = v25 != 0;
            v27 = v26;
            if (__builtin_expect(!!(((v25 != a3) & v26) == 1), 1)) {
                v28 = (void *)(v22 + 4);
                do {
                    v24 = (uint32_t)(((uint64_t)v28 + (v24 << 2) - v22) >> 2) & v23;
                    v29 = *(uint32_u *)(v22 + (v24 << 2));
                    v27 = v29 != 0;
                } while (v29 != 0 && v29 != a3);
            }
            if (__builtin_expect(!!(v27 != 0), 0)) {
                return 1;
            }
        }
    }
    v30 = ((struct class_14667a2e0 *)(this))->sub_142ba9570(a3);
    if ((uint8_t)v30 != 0) {
        return 1;
    }
    v31 = ((struct class_14667a2e0 *)(this))->sub_142ba9610(a3);
    return (uint8_t)v31 ^ 1;
}

void sub_142ba9bb0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147c179c8;
    v2 = *(uint32_u *)&g_147c179c4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147c179c4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c179c0 = 0;
    *(uint64_u *)&g_147c179c8 = 0;
    return;
}
