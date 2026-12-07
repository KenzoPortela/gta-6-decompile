#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440f9c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_1407cc720.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142043a50.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/task/ai_143703010.h"
#include "americas/src/sub_story/game/task/ai_1437075c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void sub_1440f9c40(struct s_1440f9c40_0 *a1, struct s_1440f9c40_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_145430620_1 *v1;
    struct s_145430620_2 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v9, v10, v11;
    struct s_1440f9c40_32 *v5;
    struct s_1440f9c40_33 *v8;
    void *v12;
    uint8_t local_68[64];

    if (a3 != 0) {
        if ((uint8_t)sub_140fb3af0() == 0) {
            if (sub_140417e10(0x3d2c2c78) == 0) {
                return;
            }
            v1 = (struct s_145430620_1 *)a1->f0x8_64;
            v2 = (struct s_145430620_2 *)a2->f0x0_64;
            if (((v2 == NULL) | (v1 == NULL)) != 0) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            sub_145430620(((struct s_145430620_0 *)(local_68)), v1, v2, a4, 1);
            v3 = sub_1440fa7c0(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_68)));
            if (v3 == 0) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            a2->f0x14_32 = v4;
            return;
        }
    }
    v7 = a2->f0x14_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v12)) + v9 * v8->f0x8_32)), 0);
    a2->f0x14_32 = 0x1ffff;
    return;
}

void sub_1440f9d90(struct s_1440f9d90_0 *a1, struct s_1440f9d90_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_145430620_1 *v1;
    struct s_145430620_2 *v2;
    struct s_1454ba4b0_1 *v3;
    uint32_t v4, v6, v7, v9, v10, v11;
    struct s_1440f9d90_32 *v5;
    struct s_1440f9d90_33 *v8;
    void *v12;
    uint8_t local_68[64];

    if (a3 != 0) {
        if ((uint8_t)sub_140fb3af0() == 0) {
            if (sub_140417e10(0xe2a02fc1) == 0) {
                return;
            }
            v1 = (struct s_145430620_1 *)a1->f0x8_64;
            v2 = (struct s_145430620_2 *)a2->f0x0_64;
            if (((v2 == NULL) | (v1 == NULL)) != 0) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            sub_145430620(((struct s_145430620_0 *)(local_68)), v1, v2, a4, 1);
            v3 = (struct s_1454ba4b0_1 *)sub_1440fa670(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_68)));
            if (v3 == NULL) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            a2->f0x1c_32 = v4;
            return;
        }
    }
    v7 = a2->f0x1c_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v12)) + v9 * v8->f0x8_32)), 0);
    a2->f0x1c_32 = 0x1ffff;
    return;
}

void sub_1440f9ee0(struct s_1440f9ee0_0 *a1, struct s_1440f9ee0_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_145430620_1 *v1;
    struct s_145430620_2 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v9, v10, v11;
    struct s_1440f9ee0_32 *v5;
    struct s_1440f9ee0_33 *v8;
    void *v12;
    uint8_t local_68[64];

    if (a3 != 0) {
        if ((uint8_t)sub_140fb3af0() == 0) {
            if (sub_140417e10(0xb9f6d487) == 0) {
                return;
            }
            v1 = (struct s_145430620_1 *)a1->f0x8_64;
            v2 = (struct s_145430620_2 *)a2->f0x0_64;
            if (((v2 == NULL) | (v1 == NULL)) != 0) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            sub_145430620(((struct s_145430620_0 *)(local_68)), v1, v2, a4, 1);
            v3 = sub_1440fa530(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_68)));
            if (v3 == 0) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            a2->f0x18_32 = v4;
            return;
        }
    }
    v7 = a2->f0x18_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v12)) + v9 * v8->f0x8_32)), 0);
    a2->f0x18_32 = 0x1ffff;
    return;
}

void sub_1440fa030(struct s_1440fa440_0 *a1, struct s_1440fa030_1 *a2)
{
    struct s_141028cc0_0 *v1;
    uint32_t v2, v4, v5, v6, v8, v10, v13, v15, v28, v32, v35, v36, v39;
    struct s_1440fa030_37 *v3;
    void *v7, *v17, *v21, *v30, *v31, *v34, *v37;
    struct s_1440fa030_32 *v9;
    uint128_t v11;
    uint64_t v12, v23, v24, v25, v26, v29, v33;
    struct s_1440fa030_33 *v14;
    struct s_140c86290_0 *v16;
    struct s_1440fa030_34 *v18;
    struct s_1440fa030_35 *v19;
    bool v20, v27;
    struct s_1440fa030_36 *v22;
    struct s_1440fa030_38 *v38;
    uint64_t local_1b0;
    uint8_t local_1a8[21];
    uint8_t local_190[48];
    uint8_t local_158[21];
    uint8_t local_118[21];
    uint8_t local_100[32];
    uint8_t local_d8[72];
    uint8_t local_88[72];

    v1 = (struct s_141028cc0_0 *)a2->f0x0_64;
    if ((uint8_t)sub_1440fa440(a1, v1) == 0) {
        v2 = a2->f0x20_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401aded0_32 *)(((char *)(v7)) + v4 * v3->f0x8_32)));
                    a2->f0x20_32 = 0x1ffff;
                }
            }
        }
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_118)));
        if ((uint8_t)sub_141028cc0(v1, 9, ((struct s_1400ff690_0 *)(local_118))) == 0) {
            return;
        }
        sub_145072400(((struct s_1400ff690_0 *)(local_158)), ((struct s_1404e9720_34 *)(local_118)));
        *(uint8_t *)&local_158[20] = *(uint8_t *)&local_158[20] & 0xfe;
        sub_145071840(((struct s_1400ff690_0 *)(local_1a8)));
        *(uint64_u *)&local_190[40] = 0x1ffff0001ffff;
        if (a1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        v11 = *(uint128_t *)local_118;
        v12 = *(uint64_u *)&local_118[13];
        *(uint32_u *)&local_190[44] = v8;
        *(uint128_t *)local_1a8 = v11;
        *(uint64_u *)&local_1a8[13] = v12;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_190)), ((struct s_1400028d0_0 *)(local_100)));
        *(uint64_u *)&local_190[24] = *(uint64_u *)&local_100[24];
        if (v1 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        }
        v16 = ((struct s_140c86290_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint32_u *)&local_190[40] = v13;
        sub_145072400(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1404e9720_34 *)(local_1a8)));
        v17 = ((char *)((void *)v16)) + 0x40188;
        *(uint64_u *)&local_d8[64] = *(uint64_u *)&local_190[40];
        sub_140004b40(((struct s_140004b40_0 *)(v17)));
        local_1b0 = 0;
        v18 = (struct s_1440fa030_34 *)sub_140c86290(v16, 0x7d2e843c, ((struct s_1401013c0_1 *)(local_158)), &local_1b0);
        v19 = (struct s_1440fa030_35 *)local_1b0;
        v20 = v19 != NULL;
        if (((v18 == NULL) | v20) == 0) {
            sub_145072400(((struct s_1400ff690_0 *)(local_88)), ((struct s_1404e9720_34 *)(local_d8)));
            *(uint64_u *)&local_88[64] = *(uint64_u *)&local_d8[64];
            v21 = (void *)sub_140c84880(0x7d2e843c);
            if (v21 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
                return;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140c832e0)(60)   != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
                return;
            }
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (v23 == v26) {
                    v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                    v29 = v22->f0x28_64 + v24;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                    v30 = (void *)v22->f0x0_64;
                    if (v30 == NULL) break;
                    v19 = ((struct class_1464eb8b0 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v19);
                    }
                    ((struct class_1464eb8b0 *)((struct class_1464eb8b0 *)v19))->ctor(v21, ((struct s_1404e9720_34 *)(local_158)), ((struct s_1404e9720_34 *)(local_88)));
                    v31 = ((char *)((void *)v19)) + 328;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x20;
                    sub_140c86430(((struct s_1402af490_44 *)(v19)));
                    v32 = v18->f0x4_32;
                    if (v32 != v18->f0x0_32) {
                        v33 = v32;
                        v34 = (void *)v18->f0x8_64;
                    } else {
                        v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                        if (v35 < 5) {
                            v36 = v32;
                            v34 = ((char *)((void *)v18)) + 16;
                        } else {
                            v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                            v36 = v18->f0x4_32;
                        }
                        if (v36 != 0) {
                            memcpy(v34, ((void *)(v18->f0x8_64)), (uint64_t)v36 << 3);
                        }
                        v37 = (void *)v18->f0x8_64;
                        if (((v37 == NULL) | ((uint64_t)v18 + 16 == (uint64_t)v37)) == 0) {
                            sub_144d9c130(((uint64_t)(v37)));
                        }
                        v18->f0x8_64 = (uint64_t)v34;
                        v18->f0x0_32 = v35;
                        v33 = v18->f0x4_32;
                    }
                    v18->f0x4_32 = v33 + 1;
                    *(ptr_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 3)) = v19;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
                    goto L_b35;
                }
                v23 = v27 ? v23 : v26;
            }
            __trap("bp");
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
        if (!v20) {
            return;
        }
    L_b35:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, 0x6fb75677)   != 0) {
            sub_142043a50(((struct s_142043a50_0 *)(v19)), ((struct s_142043a50_1 *)(local_1a8)));
            v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149aa4180));
            v39 = (uint32_t)(((uint64_t)v19 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
            a2->f0x20_32 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
        }
    }
    return;
}

int32_t sub_1440fa440(struct s_1440fa440_0 *a1, struct s_1440fa440_1 *a2)
{
    uint64_t rdi;
    struct s_1440fa440_32 *v1;
    struct s_1440fa440_33 *v2;
    struct s_1440fa440_34 *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_1440fa440_35 *v6;
    struct s_1440fa440_36 *v7;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_1440fa440_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x6c_32 < 0 || (int32_t)v1->f0xf8_32 < 0) {
            return 0;
        }
    }
    v2 = (struct s_1440fa440_33 *)sub_144eb3780(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1407cc720(v2->f0x8_64, v2->f0x14_32) == 0) {
        return 0;
    }
    v3 = (struct s_1440fa440_34 *)a2->f0x20_64;
    if (v3 == NULL || (v3->f0x419_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d22f60(a2, local_19, local_1a) == 0) {
        return 0;
    }
    v4 = sub_140c1e520(a2, a1);
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    v6 = (struct s_1440fa440_35 *)sub_144da6540(a1->f0x9c_32);
    if (v6 == NULL) {
        return v5;
    }
    v7 = (struct s_1440fa440_36 *)v6->f0x1080_64;
    if (v7 == NULL || (v7->f0x1a_8 & 2) == 0) {
        return v5;
    }
    if ((uint8_t)sub_144fa4c80(a2, 22) == 0) {
        v5 = 0;
    }
    return v5;
}

uint64_t sub_1440fa530(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1, *v12;
    struct class_1464d9610 *v2;
    struct s_141a289f0_2 *v3;
    struct s_1440fa530_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_29 = 0;
    local_2a = 0;
    v2 = (struct class_1464d9610 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0xb9f6d487, a2, &local_29, ((uint64_t)(&local_2a)));
    if (local_2a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(0xb9f6d487);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(135)   != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v2 = ((struct class_1464d9610 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464d9610 *)(v2))->ctor(v3, a2);
                goto L_b11;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b11:
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_29, local_2a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v2;
}

struct s_1454ba4b0_1 *sub_1440fa670(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1;
    struct s_1454ba4b0_1 *v2;
    uint8_t v3;
    uint8_t local_32;
    uint8_t local_31;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_32 = 0;
    local_31 = 0;
    v2 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0xe2a02fc1, a2, &local_32, ((uint64_t)(&local_31)));
    v3 = local_31;
    if (v3 == 1) {
        v2 = (struct s_1454ba4b0_1 *)sub_1440fa700(a2);
    }
    if (v2 != NULL) {
        sub_1454ba4b0(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | local_32, v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void *sub_1440fa700(struct s_145072400_1 *a1)
{
    struct s_141a289f0_2 *v1;
    struct s_1440fa700_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(0xe2a02fc1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(193)   != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464d9b30 *)((struct class_1464d9b30 *)v11))->ctor(v1, a1);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_1440fa7c0(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1, *v12;
    struct class_1464d8bd0 *v2;
    struct s_141a289f0_2 *v3;
    struct s_1440fa7c0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_29 = 0;
    local_2a = 0;
    v2 = (struct class_1464d8bd0 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0x3d2c2c78, a2, &local_29, ((uint64_t)(&local_2a)));
    if (local_2a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(0x3d2c2c78);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(120)   != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v2 = ((struct class_1464d8bd0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464d8bd0 *)(v2))->ctor(v3, a2);
                goto L_b11;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b11:
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_29, local_2a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v2;
}
