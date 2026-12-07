#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1407c36d0.h"
#include "americas/src/sub_story/game/system/system_1407c3820.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/camera/camera_141fcbbe0.h"
#include "americas/src/sub_story/game/camera/camera_141fcbc20.h"
#include "americas/src/sub_story/game/peds/peds_141fcbc60.h"
#include "americas/src/sub_story/game/camera/camera_142447700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/audio/audio_1453d32f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

uint64_t class_1461d74b0::sub_1407c39b0(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3)
{
    uint32_t v1, v2, v5, v6, v15, v16, v20, v21, v24, v25, v40, v45;
    uint64_t v3, v9, v11, v12, v13, v14, v18, v23, v26, v27, v28, v29, v30, v31, v33, v34, v35, v39, v43,
        v44;
    struct s_1407c39b0_33 *v4;
    void *v7, *v8, *v41;
    struct s_1407c5210_0 *v10;
    uint16_t v17, v22;
    uint128_t v19;
    int32_t v32, v36;
    struct s_1407c39b0_34 *v37, *v38;
    struct s_1407c5210_0 *v42;
    struct s_142447700_1 *v46;
    uint8_t local_13c[4];
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_104;
    uint8_t local_100[8];
    uint8_t local_f8[184];

    sub_1407c36d0(((struct s_1400525e0_35 *)(a2->f0x0_64)), a2->f0x29_8, &local_104);
    v1 = local_104;
    if (v1 != 0xe51bab39) {
        v2 = this->f0x58_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return v3;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return v3;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return v3;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return v3;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return v3;
        }
        v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
        v9 = sub_1407c3820(a2);
        if (this->f0x1a_8 != 1) {
            sub_140092750(local_138, sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0x348fa60b));
            v10 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_138));
            *(uint64_u *)local_f8 = 1;
            *(uint64_u *)local_100 = 0;
            sub_1407c5210(v10, ((struct s_140194bd0_0 *)(local_100)));
            if ((*(uint32_u *)&local_100[4] & 0x7fffffff) != 0) {
                v11 = 0;
                do {
                    v12 = *(uint64_u *)local_f8;
                    sub_1453cee00(local_138, *(uint32_u *)((v12 != 1 ? (uint64_t)local_f8 + v12 : 0) + (v11 << 2)), 0);
                    sub_144dd3330(((void *)(*(uint32_u *)local_138)), &local_118);
                    if ((uint8_t)sub_142447c30(local_118, v1, ((struct s_1400016d0_33 *)(v8)), (uint32_t)v9) == 0) {
                        v13 = (uint64_t)local_100;
                        goto L_b7;
                    }
                    v11 = v11 + 1;
                } while (v11 < (*(uint32_u *)&local_100[4] & 0x7fffffff));
            }
            sub_1402a6b70(((struct s_140194bd0_0 *)(local_100)));
            sub_1402a6e30(((struct s_140194bd0_0 *)(local_100)));
        } else if (this->f0x20_32 != 0) {
            v14 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)this)) + (v14 << 2) + 36))), &local_114);
                v3 = sub_142447c30(local_114, v1, ((struct s_1400016d0_33 *)(v8)), (uint32_t)v9);
                if ((uint8_t)v3 == 0) {
                    return v3;
                }
                v14 = v14 + 1;
            } while (v14 < this->f0x20_32);
        }
        v15 = (uint32_t)v9 != 0 ? ((uint32_t)((uint32_t)v9 == 1) << 6) | 0x622 : 1538;
        v16 = (uint32_t)sub_141fcbbe0(((struct s_1400525e0_35 *)(a2->f0x0_64)));
        if (v16 == 3) {
            v17 = v15 & 0x660;
        } else if (v16 != 1) {
            v17 = v15;
        } else {
            v17 = v15 | 4;
        }
        sub_140984770(a2, ((struct s_140194bd0_0 *)(local_138)));
        sub_140d01230(a2, ((struct s_140194bd0_0 *)(local_128)));
        v18 = sub_141fcbc20(((struct s_1400525e0_35 *)(a2->f0x0_64)));
        sub_14542ba00(((struct s_14542ba00_0 *)(local_100)));
        *(ptr_u *)&local_f8[160] = v8;
        *(uint32_u *)&local_f8[64] = 2;
        *(uint32_u *)&local_f8[68] = v1;
        *(uint32_u *)&local_f8[80] = 10;
        ((float (*)(FD_ANYARGS))sub_1453d3b60)(a2,   &v19);
        *(uint32_u *)&local_f8[84] = v19;
        *(uint16_u *)&local_f8[78] = v17;
        *(uint32_u *)&local_f8[180] = a2->f0x1c_32;
        v20 = a2->f0x24_32;
        if (v20 != 0) {
            *(uint32_u *)&local_f8[152] = v20;
        }
        if (this->f0x1a_8 != 1) {
            *(uint32_u *)local_13c = 0;
            sub_144debac0(&local_110, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0x7dd43abb))));
            sub_144debee0(((struct s_140014c20_0 *)(local_110)), local_13c);
            v21 = *(uint32_u *)local_13c;
            *(uint32_u *)local_13c = 0;
            *(uint32_u *)&local_f8[168] = v21;
            sub_144debac0(&local_110, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0x60034037))));
            sub_144debad0(((struct s_140014c20_0 *)(local_110)), local_13c);
            v22 = *(uint16_u *)local_13c;
            *(uint32_u *)local_13c = 0;
            *(uint16_u *)&local_f8[174] = v22;
            sub_144debac0(&local_110, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0x655570e9))));
            sub_144debad0(((struct s_140014c20_0 *)(local_110)), local_13c);
            *(uint16_u *)&local_f8[176] = *(uint16_u *)local_13c;
            v23 = sub_141fcbc60(((struct s_1400525e0_35 *)(a2->f0x0_64)));
        } else {
            *(uint32_u *)&local_f8[168] = this->f0x10_32;
            *(uint32_u *)&local_f8[174] = this->f0x14_32;
            v23 = this->f0x18_16;
        }
        *(uint16_u *)&local_f8[178] = v23;
        sub_140952dd0(((struct s_140005030_32 *)(local_100)), 0xcab67537, (float)(int32_t)v18);
        v24 = *(uint32_u *)&local_138[4];
        if (((*(uint32_u *)&local_128[4] ^ v24) & 0x7fffffff) == 0) {
            v25 = v24 & 0x7fffffff;
            if (v25 != 0) {
                v26 = local_120;
                v27 = *(uint64_u *)&local_138[8];
                v28 = v26 == 1 ? 0 : v26 + (uint64_t)local_128 + 8;
                v29 = v27 == 1 ? 0 : v27 + (uint64_t)local_138 + 8;
                v30 = 0;
                do {
                    v31 = v30 << 2;
                    sub_140952dd0(((struct s_140005030_32 *)(local_100)), *(uint32_u *)(v29 + v31), *(uint32_u *)(v28 + v31));
                    v30 = v30 + 1;
                } while (v25 != v30);
            }
        }
        sub_140952dd0(((struct s_140005030_32 *)(local_100)), 0xfab986ad, a2->f0x20_32);
        sub_140952e10(((struct s_140952e10_0 *)(local_100)), *(uint64_u *)*(uint64_u *)(a3->f0x1d0_64 + 8) != *(uint64_u *)&local_f8[160]);
        v32 = *(uint32_u *)&local_128[4];
        *(uint32_u *)&local_128[4] = (uint32_t)v32 & 0x80000000;
        if (v32 < 0) {
            sub_145177040(&local_120, 0);
            *(uint32_u *)&local_128[4] = 0;
        } else {
            v33 = local_120;
            v34 = v33 + (uint64_t)&local_120;
            if (((v34 == 0) | (v33 == 1)) == 0) {
                v35 = *(uint64_u *)&g_149e4ff18;
                if (((v35 <= v34) & (v35 != 0) & (v35 + 0x1000000 > v34)) != 0) {
                    v36 = *(uint32_u *)&g_149e4ff10;
                    if (v36 != 0) {
                        v37 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                        v38 = v37;
                        v39 = ((uint64_t)(uint32_t)v36 << 3) + ((uint64_t)(uint32_t)v36 << 4);
                        for (;;) {
                            if (v38->f0x0_64 == v34) {
                                v38->f0x10_8 = 0;
                                break;
                            }
                            if (v39 == 24) break;
                            v38 = ((struct s_14000d780_32 *)(((char *)((void *)v38)) + 24));
                            v39 = v39 - 24;
                        }
                        if (v36 >= 1) {
                            v40 = v36 - 1;
                            v41 = ((char *)((void *)v37)) + (uint64_t)v40 * 24;
                            if (*(uint64_u *)v41 == v34) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v41)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v40;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v34);
                }
            }
            sub_140194af0(&local_120);
        }
        *(uint32_u *)local_128 = 0;
        sub_140d017b0(((struct s_140194bd0_0 *)(local_128)));
        v13 = (uint64_t)local_138;
    } else {
        this->sub_142447700(((struct s_1400016d0_33 *)(*(uint64_u *)*(uint64_u *)(a3->f0x1d0_64 + 8))), 0x1bc2a96a);
        sub_140092750(local_138, sub_144d9e2f0(((struct s_1400525e0_35 *)(a2->f0x0_64)), 0xf54a66d0));
        v42 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_138));
        *(uint64_u *)local_f8 = 1;
        *(uint64_u *)local_100 = 0;
        sub_1407c5210(v42, ((struct s_140194bd0_0 *)(local_100)));
        if ((*(uint32_u *)&local_100[4] & 0x7fffffff) == 0) {
            v13 = (uint64_t)local_100;
        } else {
            v43 = 0;
            do {
                v44 = *(uint64_u *)local_f8;
                v45 = *(uint32_u *)((v44 != 1 ? v44 + (uint64_t)local_f8 : 0) + (v43 << 2));
                v46 = (struct s_142447700_1 *)sub_1404b7120(v45, a2->f0x1c_32, a3);
                if (v46 != NULL) {
                    this->sub_142447700(v46, v45);
                }
                v43 = v43 + 1;
            } while (v43 < (*(uint32_u *)&local_100[4] & 0x7fffffff));
            v13 = (uint64_t)local_100;
        }
    }
L_b7:
    sub_1402a6b70(((struct s_140194bd0_0 *)(v13)));
    v3 = sub_1402a6e30(((struct s_140194bd0_0 *)(v13)));
    return v3;
}
