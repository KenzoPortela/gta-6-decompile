#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369db60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/streaming/streaming_14255a610.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"

uint64_t class_1464ea2d0::vf106(void *a2)
{
    uint64_t v1, v2;
    struct s_14369db60_33 *v3;
    uint32_t local_1c;

    if ((uint8_t)sub_1451ac320(*(uint32_u *)(*(uint64_u *)a2 + 156)) != 0) {
        return 0;
    }
    this->vt->vf108(this, &local_1c, a2);
    if (local_1c == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_14369d4c0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)))));
        if ((uint8_t)sub_14369dfd0(this->f0x984_8, *(uint32_u *)(*(uint64_u *)a2 + 156), v2) != 0) {
            v1 = 0x628af420;
        } else {
            v3 = (struct s_14369db60_33 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x18_32;
            }
        }
    }
    return v1;
}

void *class_1464ea2d0::vf108(void *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_14369dc00_33 *v3;
    uint32_t local_1c;

    if ((*(uint32_u *)(*(uint64_u *)&g_14a9b3e18 + 6876) & 0x60) == 32) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if (*(uint8_t *)&g_149a62df8 == 1) {
        if ((uint32_t)sub_144e747b0() == 0) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
    }
    sub_14369dd00(&local_1c, ((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14369dc00_33 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x1c_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void class_1464ea2d0::vf162()
{
    struct s_14369d470_0 *v1;

    this->f0x988_8 = this->f0x988_8 & 0xfe;
    sub_14369d310(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2432)));
    if (this->f0x984_8 == 0) {
        v1 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14369d470(v1, ((void *)(&g_1464ea7e8)), 3) != 0) {
            if ((uint8_t)sub_14369d470(v1, ((void *)(&g_1464ea800)), 4) == 0) {
                this->f0x988_8 = this->f0x988_8 | 1;
            }
        }
    }
    return;
}

void sub_14369dd00(void *a1, struct s_14369de80_0 *a2)
{
    uint64_t v1, v5, v8, v10, v15, v17, v21;
    struct s_14369dd00_32 *v2;
    uint16_t v3, v13, v19;
    struct s_14369dd00_33 *v4, *v6, *v14;
    int64_t v7, v16;
    void *v9, *v18;
    uint32_t v11, v22;
    struct s_14369dd00_34 *v12;
    struct s_14369dd00_35 *v20;

    v1 = sub_14369de80(a2);
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0((uint32_t)v1) != 0) goto L_b10;
    }
    v2 = ((struct s_14369dd00_32 *)(*(ptr_u *)&g_14abb75a0));
    if (v2 != NULL) {
        v3 = v2->f0x118_16;
        if (v3 != 0) {
            v4 = (struct s_14369dd00_33 *)v2->f0x110_64;
            v5 = v3;
            v6 = v4;
            v7 = v3;
            do {
                v8 = v5 >> 1;
                v9 = ((char *)((void *)v6)) + ((v8 + (v5 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v9 >= (uint32_t)v1) {
                    v5 = v8;
                } else {
                    v5 = ~v8 + v7;
                    v6 = ((struct s_140997150_36 *)(((char *)(v9)) + 48));
                }
                v7 = v5;
            } while (v7 > 0);
            if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)((uint64_t)v3 * 3) << 4) && v6->f0x0_32 == (uint32_t)v1) goto L_b20;
        }
    }
L_b10:
    v10 = sub_14369df30(a2);
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0((uint32_t)v10) != 0) {
            v11 = 0;
            *(uint32_u *)a1 = v11;
            return;
        }
    }
    v12 = ((struct s_14369dd00_32 *)(*(ptr_u *)&g_14abb75a0));
    if (v12 == NULL) {
        v11 = 0;
        *(uint32_u *)a1 = v11;
        return;
    }
    v13 = v12->f0x118_16;
    if (v13 == 0) {
        v11 = 0;
        *(uint32_u *)a1 = v11;
        return;
    }
    v14 = (struct s_14369dd00_33 *)v12->f0x110_64;
    v15 = v13;
    v6 = v14;
    v16 = v13;
    do {
        v17 = v15 >> 1;
        v18 = ((char *)((void *)v6)) + ((v17 + (v15 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v18 >= (uint32_t)v10) {
            v15 = v17;
        } else {
            v15 = ~v17 + v16;
            v6 = ((struct s_140997150_36 *)(((char *)(v18)) + 48));
        }
        v16 = v15;
    } while (v16 > 0);
    if ((uint64_t)v6 == (uint64_t)v14 + ((uint32_t)((uint64_t)v13 * 3) << 4) || v6->f0x0_32 != (uint32_t)v10) {
        v11 = 0;
        *(uint32_u *)a1 = v11;
        return;
    }
L_b20:
    v19 = v6->f0x18_16;
    if (v19 == 0) {
        v11 = 0;
        *(uint32_u *)a1 = v11;
        return;
    }
    v20 = (struct s_14369dd00_35 *)(v6->f0x10_64 + 8);
    v11 = 0;
    v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
    for (;;) {
        if (v20->f0x8_16 == 0) goto continue_b26;
        v22 = *(uint32_u *)(((char *)((void *)v20)) - 8);
        if (((v22 ^ 0x73186832) | v11) != 0) {
            if (v22 == 0xdca6e6) {
                v11 = *(uint32_u *)v20->f0x0_64;
                break;
            }
        } else {
            v11 = *(uint32_u *)v20->f0x0_64;
        }
    continue_b26:
        if (v21 == 24) break;
        v20 = ((struct s_140040120_33 *)(((char *)((void *)v20)) + 24));
        v21 = v21 - 24;
    }
    if (v11 != 0) {
        *(uint32_u *)a1 = v11;
        return;
    }
    v11 = 0;
    *(uint32_u *)a1 = v11;
    return;
}

int32_t sub_14369de80(struct s_14369de80_0 *a1)
{
    struct s_14369de80_32 *v1;
    uint32_t v2;
    struct s_14369de80_33 *v3;
    struct s_14369de80_34 *v4;
    struct s_14369de80_35 *v5;
    uint64_t v6;
    struct s_14369de80_36 *v7;
    struct s_14369de80_37 *v8;

    v1 = (struct s_14369de80_32 *)sub_14369d4c0(a1);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144f9a620(v2) != 0) {
            v3 = (struct s_14369de80_33 *)sub_144eaa5c0(v2);
            if (v3 != NULL) {
                v4 = (struct s_14369de80_34 *)v3->f0x1f08_64;
                if (v4 != NULL) {
                    v5 = (struct s_14369de80_35 *)v4->f0x28_64;
                    if (v5 != NULL) {
                        return (uint64_t)v5->f0x20_32;
                    }
                }
            }
        }
        v6 = sub_14369df60(a1->f0x9c_32, v1);
        if ((uint32_t)v6 != 0) {
            return v6;
        }
    }
    v7 = (struct s_14369de80_36 *)sub_14369d690(a1);
    if (v7 == NULL) {
        v8 = (struct s_14369de80_37 *)sub_14255a610(a1->f0x9c_32);
        if (v8 == NULL) {
            return 0;
        }
        v5 = (struct s_14369de80_35 *)v8->f0x28_64;
        if (v5 == NULL) {
            return 0;
        }
        return (uint64_t)v5->f0x20_32;
    }
    v5 = (struct s_14369de80_35 *)v7->f0x28_64;
    if (v5 != NULL) {
        return (uint64_t)v5->f0x20_32;
    }
    return 0;
}

int32_t sub_14369df30(struct s_14369df30_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14369d4c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14369df60(a1->f0x9c_32, v1);
}

int32_t sub_14369df60(uint32_t a1, void *a2)
{
    struct s_14369df60_32 *v1;
    struct s_1451d0d80_0 *v2;
    uint64_t v3;

    v1 = (struct s_14369df60_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451d0d80_0 *)sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16);
    if (v2 != NULL) {
        v3 = sub_1451d0d80(v2, 1);
        if (v2 == a2 && v3 != 0) {
            return sub_140a09c10(v1);
        }
    }
    return 0;
}

int32_t sub_14369dfd0(uint8_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t rsi;
    struct s_14369dfd0_32 *v1;
    uint32_t v2, v5, v9, v10, v11, v15, v16, v17, v21, v22;
    struct s_14300cfb0_0 *v3;
    void *v4, *v24;
    uint64_t v6, v8, v12, v14, v18, v20, v23;
    struct s_14369dfd0_34 *v7;
    struct s_14369dfd0_36 *v13;
    struct s_14369dfd0_38 *v19;

    if (a3 == 0) {
        return 0;
    }
    v1 = (struct s_14369dfd0_32 *)sub_144f3f020(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14300cfb0_0 *)v1->f0x30_64;
    v4 = (void *)v1->f0x40_64;
    v5 = *(uint32_u *)(((char *)(sub_140081ac0(v3, v4, 0xe4b1cf68))) + 8);
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    v11 = *(uint32_u *)(((char *)(sub_140081ac0(v3, v4, 0xc9843c43))) + 8);
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    v17 = *(uint32_u *)(((char *)(sub_140081ac0(v3, v4, 0x6fb74c59))) + 8);
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v20 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
        }
    } else {
        v20 = 0;
    }
    if (((v8 != a3) & (v8 != 0)) != 0) {
        return v2;
    }
    if (((v14 != a3) & (v14 != 0)) != 0 || ((v20 != 0) & (v20 != a3)) != 0) {
        return v2;
    }
    if ((a1 & 1) == 0) {
        return 0;
    }
    if (v14 != 0 && v8 != 0 && v14 != v8) {
        return v2;
    }
    v23 = ((uint64_t)(sub_1451cada0(a2)));
    if (v23 != 0) {
        v24 = (void *)sub_142563420(((struct s_140212470_32 *)(v23 + 5136)));
        if (v24 != NULL) {
            if ((uint8_t)sub_1450e1330(v24, 23) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
