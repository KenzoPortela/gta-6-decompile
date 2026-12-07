#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_142f235b0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/network/network_145892c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

int32_t class_146672cc0::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_141b9f370_32 *v2;
    void *v5, *v7, *v14;
    struct s_141b9f370_33 *v8;
    int32_t v9;
    uint64_t v10;
    struct s_140625430_0 *v11;
    struct s_141b9f510_2 *v12;
    struct s_141b9f370_34 *v13;

    v1 = this->f0xc0_32;
    if (v1 == 0x1ffff) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v6 = a2->f0x9c_32;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = (struct s_141b9f370_33 *)sub_144da10f0(v6);
    if (v8 != NULL) {
        if ((v8->f0x3c1_8 & 0x40) != 0) {
            v9 = v8->f0x3b8_32;
            if (v9 >= 1) {
                v10 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0x18e0000) break;
                    v10 = v10 + 1;
                    if ((uint64_t)v9 == v10) goto L_b7;
                }
                v11 = (struct s_140625430_0 *)sub_144fa1860(v6);
                if (v11 != NULL) {
                    if (sub_1452647c0(v6, v7) == 0) {
                        if ((uint8_t)sub_140625430(v11, ((struct s_1400016d0_33 *)(v7))) != 0) {
                            sub_140e5b7d0(a2, ((struct s_1400016d0_33 *)(v7)), 0, 0);
                        }
                    }
                }
            }
        }
    }
L_b7:
    v12 = (struct s_141b9f510_2 *)sub_140dc6230(a2, ((struct s_1400016d0_33 *)(v7)), 0);
    if (v12 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v13 = (struct s_141b9f370_34 *)sub_144ef6310(a2->f0x9c_32);
    if (v13 != NULL) {
        v14 = (void *)sub_144fce000(v13->f0x14_32);
        if (v14 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 3))(v14)   != 0) {
                if ((uint8_t)sub_141b9f510(a2, ((struct s_1400016d0_33 *)(v7)), v12) != 0) {
                    sub_145bb9d70(v12, a2);
                    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                    return 7;
                }
            }
        }
    }
    sub_141b9f610(v12, a2);
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t sub_141b9f510(struct s_141b9f510_0 *a1, struct s_1439a4d80_2 *a2, struct s_141b9f510_2 *a3)
{
    struct s_1452e3590_0 *v1;
    struct s_144ffa120_0 *v2;
    uint64_t v3, v6;
    struct s_141b9f510_32 *v4;
    struct s_141b9f510_33 *v5;
    uint32_t local_24;

    if ((a3->f0xaca8_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_1452e3590_0 *)sub_1451ad2b0(a3->f0x2a78_32);
    if ((void *)v1 != a2) {
        if ((uint8_t)sub_1452e3590(v1, a2) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140263e20(a1, a2) == 0) {
        return 0;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = sub_140f4a770(a3->f0xaca8_8, a3->f0xb25c_32);
        return (uint8_t)v3 ^ 1;
    }
    v4 = (struct s_141b9f510_32 *)sub_144ffa120(v2, a2);
    if (v4 != NULL && (v4->f0x215_8 & 2) != 0 && (int32_t)v4->f0x208_32 <= 2) {
        v5 = (struct s_141b9f510_33 *)sub_144dd7510(a1->f0x9c_32);
        if (v5 != NULL) {
            if (v5->f0xfa_8 == 5) {
                return 1;
            }
        }
        sub_1401331f0(&local_24, a1);
        v6 = sub_1400819b0(a2, local_24);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    v3 = sub_140f4a770(a3->f0xaca8_8, a3->f0xb25c_32);
    return (uint8_t)v3 ^ 1;
}

void sub_141b9f610(struct s_141b9f610_0 *a1, struct s_141b9f610_1 *a2)
{
    struct s_141b9f610_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v8;
    struct s_142f235b0_0 *v7;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if ((a1->f0xaca8_8 & 2) != 0 && a1->f0xaca4_32 != 2) {
        return;
    }
    v1 = (struct s_141b9f610_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        v2 = a2->f0x9c_32;
        if (sub_144dd30d0(v2) == 0) {
            v3 = v2;
        } else {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
            *(uint32_u *)&local_d8[96] = 3;
            *(uint8_t *)&local_d8[172] = 1;
            if ((a1->f0xb26e_8 & 4) == 0 && (a1->f0xaca8_8 & 4) == 0) {
                v4 = sub_144f3aef0(v1->f0x9c_32);
                if (v4 != 0) {
                    v5 = sub_1450e52e0(((void *)(v4 + 16)), 118);
                    v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 118);
                    if ((uint32_t)v6 < *(uint32_u *)&g_14a94b12c) {
                        v7 = (struct s_142f235b0_0 *)VCALL(a1, 40)(a1);
                        if (v7 != NULL) {
                            sub_142d4b5b0(((struct s_14003d350_38 *)(v1)), ((struct s_14003d350_38 *)(sub_142f235b0(v7, a2))), a2);
                        }
                    }
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v8 = *(uint64_u *)&local_1f8[216];
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            v3 = a2->f0x9c_32;
        }
        if ((uint8_t)sub_144e72540(v3) != 0) {
            a1->f0xb270_8 = a1->f0xb270_8 | 8;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            sub_145892c50(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
        }
    }
    sub_145bba060(a1, 1);
    a1->f0xaca8_8 = a1->f0xaca8_8 | 6;
    return;
}
