#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140116df0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/peds/peds_14130d090.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/task/ai_142f63430.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"
#include "americas/src/sub_story/game/task/ai_142f64ec0.h"
#include "americas/src/sub_story/game/task/ai_142f65220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_145305ed0.h"
#include "americas/src/sub_story/game/task/ai_145305ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_145520ac0.h"
#include "americas/src/sub_story/game/task/ai_145568ae0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_14056e730(struct class_1463a0480 *a1, int32_t a2)
{
    struct s_14056e730_32 *v1;
    int32_t v2, v11, v12, v17;
    uint64_t v3, v5, v8, v9, v14, v16, v18, v19;
    int64_t v4, v6;
    struct s_14056e730_33 *v7;
    struct s_14056e730_34 *v10;
    uint32_t v13, v15;
    struct class_146395130 *v20;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_68[20] = v2;
    *(uint32_u *)&local_68[16] = 396;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        v6 = v4 - 1;
        if (v4 < 2) {
            v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v8 = v1->f0x8_64;
        v9 = v5 - 192;
        if (*(uint32_u *)(v8 + v5 - 48) == 396) {
            v7 = (struct s_14056e730_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    for (;;) {
    continue_b5:
        if (v7->f0x94_32 == -1) break;
        sub_14056e8e0(a1, ((uint64_t)(v7)));
        v10 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v11 = v7->f0x94_32;
        v12 = v10->f0x4_32;
        if (v11 < 0) {
            v13 = 0;
        } else {
            v13 = v11 < v12 ? v11 : v12;
        }
        v14 = v13;
        v15 = v13 + 1;
        v16 = (v14 << 6) + (v14 << 7);
        for (;;) {
            v17 = v15 - 1;
            if (v17 < 1) break;
            v18 = v10->f0x8_64;
            v19 = v16 - 192;
            if (*(uint32_u *)(v18 + v16 - 48) == v7->f0x90_32) {
                v7 = (struct s_14056e730_33 *)(v18 + v19);
                goto continue_b5;
            }
            v15 = v17;
            v16 = v19;
        }
        v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v10)) + 96));
    }
    sub_14056fec0(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)));
    v20 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    if (v20->f0x14_32 == 0) {
        return;
    }
    if (a2 == 496295564) {
        sub_141c82a90(v20, a1); return;
    }
    if (a2 > 309180551) {
        if (a2 != 309180552 && a2 != 1466921748 && a2 != 353001570) {
            return;
        }
    } else if (a2 != -1798845428 && a2 != 190635550) {
        return;
    }
    sub_141c82a90(v20, a1); return;
}

void sub_14056e8e0(struct s_14056e8e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v15;
    struct s_14056eb30_0 *v2;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v16;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v12;
    uint16_t v14;
    uint8_t local_1d8[168];
    uint8_t local_128[264];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if (*(uint8_t *)(a2 + 161) != 0) {
        return;
    }
    if ((uint8_t)sub_140ca8090(((void *)(a1->f0xc8_64)), a1->f0xd0_16, (uint32_t)v1) != 0) {
        return;
    }
    *(uint64_u *)local_1d8 = 0;
    *(uint32_u *)&local_1d8[8] = 0;
    *(uint64_u *)&local_1d8[16] = 0;
    *(uint32_u *)&local_1d8[24] = 0;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint32_u *)&local_1d8[40] = 0;
    *(uint8_t *)&local_1d8[167] = 0;
    *(uint128_u *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0;
    *(uint128_u *)&local_1d8[71] = 0;
    *(uint64_u *)&local_1d8[84] = 0;
    *(uint128_u *)&local_1d8[95] = 0;
    *(uint64_u *)&local_1d8[108] = 0;
    *(uint128_u *)&local_1d8[119] = 0;
    *(uint64_u *)&local_1d8[132] = 0;
    *(uint128_u *)&local_1d8[143] = 0;
    *(uint64_u *)&local_1d8[156] = 0;
    sub_14056f5c0(((struct s_14056f380_0 *)(local_1d8)));
    memset(local_128, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, ((void *)(a2)));
        a2 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, ((void *)(a2)), ((void *)("zmt"))) != 0) {
        v3 = (void *)"zmt";
        sub_14056f300(((void *)(a2)), v3, ((uint64_t)(local_1d8)));
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v5 = (void *)"meta";
            sub_14056f300(((void *)(a2)), v5, ((uint64_t)(local_1d8)));
        } else {
            v6 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v6, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v7 = (void *)"pso.meta";
                sub_14056f300(((void *)(a2)), v7, ((uint64_t)(local_1d8)));
            } else {
                v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v8, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v9 = (void *)"xml";
                    sub_14056f300(((void *)(a2)), v9, ((uint64_t)(local_1d8)));
                } else {
                    v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v10, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v11 = (void *)"json";
                        sub_14056f300(((void *)(a2)), v11, ((uint64_t)(local_1d8)));
                    } else {
                        v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v12, ((void *)(a2)), ((void *)(&g_14678d1bb))) != 0) {
                            v13 = (void *)&g_14678d1bb;
                            sub_14056f300(((void *)(a2)), v13, ((uint64_t)(local_1d8)));
                        }
                    }
                }
            }
        }
    }
    v14 = a1->f0xd0_16;
    if (v14 == a1->f0xd2_16) {
        sub_1418dc140(((struct s_1418dc140_0 *)(((char *)((void *)a1)) + 200)), (uint64_t)v14 + 16, v14);
        v15 = a1->f0xd0_16;
    } else {
        v15 = v14;
    }
    v16 = (void *)a1->f0xc8_64;
    a1->f0xd0_16 = v15 + 1;
    *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v15 << 2)) = v1;
    sub_14056fad0(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), ((struct s_14056fad0_1 *)(local_1d8)));
    sub_14056f380(((struct s_14056f380_0 *)(local_1d8)));
    return;
}

int8_t sub_14056eb10(struct s_14056eb30_0 *a1, void *a2, void *a3)
{
    uint8_t local_108[264];

    return sub_14056eb30(a1, local_108, a2, a3);
}

int8_t sub_14056eb30(struct s_14056eb30_0 *a1, void *a2, void *a3, void *a4)
{
    int64_t v1;
    struct s_14056eb30_0 *v2;
    void *v3, *v5, *v6;
    int32_t v4;
    uint64_t v7;
    uint64_t local_40;

    if ((int32_t)a1->f0xc04_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a1;
    do {
        if (a1->f0xc0c_8 == 1) {
            if ((uint64_t)v1 == a1->f0xc08_32) goto continue_b10;
        }
        if ((uint8_t)sub_140643c90(a3) == 0) {
            local_40 = (uint64_t)v2;
            sub_144dac8f0(a2, &local_40, 256);
            if (*(uint8_t *)a3 == 36) {
                v3 = ((char *)(a3)) + 2;
            } else {
                v4 = a1->f0xc00_32;
                if (v4 == 0) {
                    v3 = a3;
                } else {
                    v5 = ((char *)((void *)a1)) + ((int64_t)v4 << 8) + 768;
                    if ((uint8_t)sub_140643c90(v5) == 0) {
                        sub_1419f4000(a2, v5, 256);
                        v3 = a3;
                    } else {
                        sub_145352510(a2, v5, 256);
                        v3 = a3;
                    }
                }
            }
        } else {
            *(uint8_t *)a2 = 0;
            v3 = a3;
        }
        sub_14128bb70(a2, 256, v3, a4);
        sub_14128bae0(a2);
        v6 = (void *)sub_140968480(a2, 1);
        if (v6 != NULL) {
            v7 = VCALL(v6, 45)(v6, a2);
            if ((uint32_t)v7 != -1) {
                return 1;
            }
        }
    continue_b10:
        v1 = v1 + 1;
        v2 = ((struct s_14056eb30_0 *)(((char *)((void *)v2)) + 256));
    } while (v1 < (int32_t)a1->f0xc04_32);
    return 0;
}

int32_t class_1462fd480::vf84(uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t local_44;
    uint64_t local_40;

    local_44 = a2;
    v1 = *(uint32_u *)(this->f0x30_64 + 36);
    if ((*(uint8_t *)(this->f0x8_64 + 9) & 1) != 0) {
        local_40 = (uint64_t)this;
        v2 = (uint16_t)sub_14056edc0(v1, &local_44, &local_40);
        v3 = (rbp & 0xffffffffffff0000) | 0xffff;
        for (;;) {
            if ((uint16_t)v1 <= v2) {
                return v3;
            }
            v4 = (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16) + v2;
            if ((uint32_t)this->vf86(v4)   != a2) {
                return v3;
            }
            if ((uint32_t)this->vf88((uint16_t)v4) == a3) {
                return v2;
            }
            v2 = v2 + 1;
        }
    }
    v3 = (rbp & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        return v3;
    }
    v5 = 0;
    v2 = 0;
    do {
        v6 = (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16) | v5;
        if ((uint32_t)this->vf86(v6)   == a2) {
            if ((uint32_t)this->vf88((uint16_t)v5) == a3) {
                return v2;
            }
        }
        v7 = v2 + 1;
        v5 = (uint16_t)v7;
        v2 = v7;
    } while (*(uint32_u *)(this->f0x30_64 + 36) > (uint16_t)v2);
    return v3;
}

int8_t sub_14056ed70(struct s_140038300_0 *a1, uint16_t a2)
{
    struct s_14056ed70_32 *v1;
    struct s_14056ed70_33 *v2;
    struct s_14056ed70_34 *v3;
    uint8_t v4;

    v1 = (struct s_14056ed70_32 *)sub_144e3fa90(a1, a2);
    if (v1 == NULL) {
        v2 = (struct s_14056ed70_33 *)sub_145568ae0(a1, a2);
        if (v2 == NULL) {
            v3 = (struct s_14056ed70_34 *)sub_1428cd220(a1, a2);
            v4 = v3->f0xe_8;
        } else {
            v4 = v2->f0x5_8;
        }
    } else {
        v4 = v1->f0x10_8;
    }
    return v4;
}

int32_t sub_14056edc0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5, v7, v9;
    struct class_1462fd480 *v3;
    bool v8;

    if ((uint16_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v1 = 0;
        do {
            v3 = ((struct class_1462fd480 *)(*(ptr_u *)a3));
            v4 = *(uint32_u *)a2;
            v5 = (uint32_t)(uint16_t)v2 >> 1;
            v6 = v5 + v1;
            v7 = (uint16_t)v6 | (((uint32_t (*)(FD_ANYARGS))v3->vt->vf122)(v3)   << 16);
            v8 = (uint32_t)((struct class_1462fd480 *)(v3))->vf86(v7)   >= v4;
            v1 = v8 ? (uint32_t)v1 : (uint32_t)(v6 + 1);
            v9 = v8 ? v5 : ~v5 + v2;
            v2 = v9;
        } while ((uint16_t)v2 != 0);
    }
    return v1;
}

int32_t sub_14056ee50(void *a1)
{
    uint64_t v1, v3, v7;
    void *v2, *v6;
    uint8_t v4;
    uint32_t v5, v8;

    v1 = strcmp(a1, ((void *)("rpf")));
    v2 = (void *)&g_1462fcdc0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if ((uint32_t)v1 == 0) {
            return 0;
        }
        if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 136)))) == 0) {
            v5 = 1;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 128)))) == 0) {
            v5 = 2;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 120)))) == 0) {
            v5 = 3;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 112)))) == 0) {
            v5 = 4;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 104)))) == 0) {
            v5 = 5;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 96)))) == 0) {
            v5 = 6;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 88)))) == 0) {
            v5 = 7;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 80)))) == 0) {
            v5 = 8;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 72)))) == 0) {
            v5 = 9;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 64)))) == 0) {
            v5 = 10;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 56)))) == 0) {
            v5 = 11;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 48)))) == 0) {
            v5 = 12;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 40)))) == 0) {
            v5 = 13;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 32)))) == 0) {
            v5 = 14;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 24)))) == 0) {
            v5 = 15;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 16)))) == 0) {
            v5 = 16;
        } else if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)(((char *)(v2)) - 8)))) == 0) {
            v5 = 17;
        } else {
            if ((uint32_t)strcmp(a1, ((void *)(*(uint64_u *)v2))) != 0) goto continue_14056eff8;
            v5 = 18;
        }
    L_b39:
        if ((v4 & 1) == 0) {
            return v5;
        }
        if (*(uint32_u *)&g_1478f68b0 == 0) {
            return 255;
        }
        v6 = (void *)&g_1478f68b8;
        v7 = 0;
        for (;;) {
            v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v6))(a1);
            if (v8 != 255) break;
            v7 = v7 + 1;
            if (v7 >= *(uint32_u *)&g_1478f68b0) {
                return 255;
            }
            v6 = ((char *)(v6)) + 8;
        }
        return v8;
    continue_14056eff8:
        v4 = v3 > 1;
        if (v3 == 2) {
            v5 = 18;
            goto L_b39;
        }
        v2 = ((char *)(v2)) + 152;
        v3 = v3 + 1;
    }
}

uint64_t class_1462fc810::vf45(void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_118[264];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) != (uint64_t)local_118) {
        v1 = 0xffffffff;
    } else {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 45)(v2, local_118);
    }
    return v1;
}

int32_t class_1462fd480::vf83(uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = a2;
    v1 = *(uint32_u *)(this->f0x30_64 + 36);
    if ((*(uint8_t *)(this->f0x8_64 + 9) & 1) == 0) {
        v2 = (rbp & 0xffffffffffff0000) | 0xffff;
        if (v1 == 0) {
            return v2;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16) | v3;
            if (this->vf87(v5)   != a2) goto continue_14056f216;
            if ((uint32_t)this->vf88((uint16_t)v3) == a3) {
                return v4;
            }
        continue_14056f216:
            v6 = v4 + 1;
            v3 = (uint16_t)v6;
            v4 = v6;
        } while (*(uint32_u *)(this->f0x30_64 + 36) > (uint16_t)v4);
    } else {
        local_48 = (uint64_t)this;
        v7 = (uint16_t)sub_14056f250(v1, &local_50, &local_48);
        v2 = (rbp & 0xffffffffffff0000) | 0xffff;
        for (;;) {
            if ((uint16_t)v1 <= v7) break;
            v8 = (((uint32_t (*)(FD_ANYARGS))this->vt->vf122)(this)   << 16) + v7;
            v9 = this->vf86(v8);
            v10 = this->vf87(v8);
            if ((uint32_t)v9 != 0 || v10 != a2) break;
            if ((uint32_t)this->vf88((uint16_t)v8) == a3) {
                v2 = v7;
                break;
            }
            v7 = v7 + 1;
        }
    }
    return v2;
}

int32_t sub_14056f250(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v5, v7, v10;
    struct class_1462fd480 *v3;
    bool v9;

    if ((uint16_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v1 = 0;
        do {
            v3 = ((struct class_1462fd480 *)(*(ptr_u *)a3));
            v4 = *(uint64_u *)a2;
            v5 = (uint32_t)(uint16_t)v2 >> 1;
            v6 = v5 + v1;
            v7 = (uint16_t)v6 | (((uint32_t (*)(FD_ANYARGS))v3->vt->vf122)(v3)   << 16);
            v8 = ((struct class_1462fd480 *)(v3))->vf86(v7);
            v9 = (((uint32_t)v8 == 0) & (((struct class_1462fd480 *)(v3))->vf87(v7)   < v4)) == 0;
            v1 = v9 ? (uint32_t)v1 : (uint32_t)(v6 + 1);
            v10 = v9 ? v5 : ~v5 + v2;
            v2 = v10;
        } while ((uint16_t)v2 != 0);
    }
    return v1;
}

void sub_14056f300(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_14056f360(((struct s_1403243c0_0 *)(local_b8)));
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_b8)), a1, a2, ((struct s_140324330_1 *)(local_a0)));
    return;
}

void sub_14056f360(struct s_14056f360_0 *a1)
{
    sub_141285aa0(((struct s_140107cf0_0 *)(a1)));
    a1->f0x0_64 = *(uint64_u *)&g_146a651f0;
    return;
}

void sub_14056f380(struct s_14056f380_0 *a1)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21, v25, v27;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24, v26, v30, v31, v32, v33;
    struct s_14056f380_32 *v4, *v5;
    struct s_14056f380_33 *v10, *v11;
    struct s_14056f380_34 *v16, *v17;
    struct s_14056f380_35 *v22, *v23;
    struct s_14056f380_36 *v28, *v29;

    sub_14056f5c0(a1);
    v1 = a1->f0x98_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14056f380_32 *)(*(ptr_u *)(a1->f0x90_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14056f380_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x98_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x90_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x98_32 = 0;
    v7 = a1->f0x80_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_14056f380_33 *)(*(ptr_u *)(a1->f0x78_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_14056f380_33 *)v10->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v10 = v11;
            } while (v10 != NULL);
            v9 = a1->f0x80_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = a1->f0x78_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x78_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x80_32 = 0;
    v13 = a1->f0x68_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_14056f380_34 *)(*(ptr_u *)(a1->f0x60_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_14056f380_34 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v16 = v17;
            } while (v16 != NULL);
            v15 = a1->f0x68_32;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = a1->f0x60_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x60_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x68_32 = 0;
    v19 = a1->f0x50_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_14056f380_35 *)(*(ptr_u *)(a1->f0x48_64 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_14056f380_35 *)v22->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 24);
                v22 = v23;
            } while (v22 != NULL);
            v21 = a1->f0x50_32;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = a1->f0x48_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x48_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x50_32 = 0;
    v25 = a1->f0x38_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_14056f380_36 *)(*(ptr_u *)(a1->f0x30_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b37;
            do {
                v29 = (struct s_14056f380_36 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v27 = a1->f0x38_32;
        continue_b37:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = a1->f0x30_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    if (a1->f0x2a_16 != 0) {
        v31 = a1->f0x20_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v32 = a1->f0x10_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (a1->f0xa_16 != 0) {
        v33 = a1->f0x0_64;
        if (v33 != 0) {
            sub_144d9c130(v33); return;
        }
    }
    return;
}

void sub_14056f5c0(struct s_14056f5c0_0 *a1)
{
    int32_t v1, v8, v18, v24, v48, v54, v64, v70;
    uint32_t v2, v11, v13, v19, v49, v57, v59, v65, v73, v75, v80, v81, v83;
    void *v3, *v9, *v14, *v20, *v23, *v25, *v31, *v38, *v42, *v43, *v47, *v50, *v53, *v55, *v60, *v66,
        *v69, *v71, *v76, *v84;
    uint64_t v4, v7, v12, v15, v21, v27, v30, v33, v34, v36, v37, v40, v41, v45, v46, v51, v58, v61, v67,
        v72, v74, v77, v82, v85;
    struct s_14056f5c0_32 *v5;
    struct s_14056f5c0_33 *v6;
    int64_t v10, v26, v56;
    struct s_14056f5c0_34 *v16, *v17;
    struct s_14056f5c0_35 *v22;
    struct s_14056f5c0_36 *v28, *v29;
    uint16_t v32, v39, v44;
    struct s_14056f5c0_37 *v35;
    struct s_14056f5c0_38 *v52;
    struct s_14056f5c0_39 *v62, *v63;
    struct s_14056f5c0_40 *v68;
    struct s_14056f5c0_41 *v78, *v79;
    struct s_14056f5c0_42 *v86, *v87;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x78_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14056f5c0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b17;
            }
        }
        do {
            v6 = (struct s_14056f5c0_33 *)v5->f0x8_64;
            if (v6 != NULL) {
                if (v6->f0xa_16 != 0) {
                    v7 = v6->f0x0_64;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v2 = a1->f0x80_32;
            }
            v5 = (struct s_14056f5c0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= (int32_t)v2) continue;
            v9 = (void *)a1->f0x78_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = ((struct s_14056f5c0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v5 != NULL) break;
                if (v10 < (int32_t)v2) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
    }
L_b17:
    v11 = a1->f0x88_32;
    if (((v11 != 0) & (v2 != 0)) == 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)a1->f0x78_64;
            v15 = v12 << 3;
            v16 = ((struct s_14056f5c0_34 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 == NULL) goto continue_b22;
            do {
                v17 = (struct s_14056f5c0_34 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v13 = v13 - 1;
                v16 = v17;
            } while (v16 != NULL);
            v14 = (void *)a1->f0x78_64;
        continue_b22:
            *(uint64_u *)(((char *)(v14)) + v15) = 0;
            v12 = v12 + 1;
        } while (v12 < v2 && v13 != 0);
    }
    a1->f0x88_32 = 0;
    v18 = a1->f0x38_32;
    if (v18 < 1) {
        v19 = v18;
    } else {
        v20 = (void *)a1->f0x30_64;
        v21 = 0;
        for (;;) {
            v22 = ((struct s_14056f5c0_35 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
            if (v22 != NULL) {
                v19 = v18;
                break;
            }
            v21 = v21 + 1;
            if ((uint64_t)v18 == v21) {
                v19 = v18;
                goto L_b38;
            }
        }
        do {
            v23 = (void *)v22->f0x8_64;
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
                v19 = a1->f0x38_32;
            }
            v22 = (struct s_14056f5c0_35 *)v22->f0x10_64;
            if (v22 != NULL) continue;
            v24 = v21 + 1;
            if (v24 >= (int32_t)v19) continue;
            v25 = (void *)a1->f0x30_64;
            v26 = (int64_t)v24 + 1;
            for (;;) {
                v22 = ((struct s_14056f5c0_35 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
                if (v22 != NULL) break;
                if (v26 < (int32_t)v19) {
                    v26 = v26 + 1;
                } else {
                    break;
                }
            }
            v21 = v26 - 1;
        } while (v22 != NULL);
    }
L_b38:
    if (v19 != 0) {
        v27 = 0;
        do {
            v28 = ((struct s_14056f5c0_36 *)(*(ptr_u *)(a1->f0x30_64 + (v27 << 3))));
            if (v28 == NULL) goto continue_b43;
            do {
                v29 = (struct s_14056f5c0_36 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v19 = a1->f0x38_32;
        continue_b43:
            v27 = v27 + 1;
        } while (v27 < v19);
    }
    v30 = a1->f0x30_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v31 = (void *)a1->f0x0_64;
    v32 = a1->f0x8_16;
    if (v32 != 0) {
        v33 = (uint32_t)v32 << 3;
        v34 = 0;
        do {
            v35 = ((struct s_140153160_32 *)(*(ptr_u *)(((char *)(v31)) + v34)));
            if (v35 == NULL) goto continue_b56;
            if (v35->f0x22_16 != 0) {
                v36 = v35->f0x18_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
            if (v35->f0x12_16 != 0) {
                v37 = v35->f0x8_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 40);
        continue_b56:
            v34 = v34 + 8;
        } while (v33 != v34);
        v31 = (void *)a1->f0x0_64;
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v38 = (void *)a1->f0x20_64;
    v39 = a1->f0x28_16;
    if (v39 != 0) {
        v40 = (uint32_t)v39 << 3;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(((char *)(v38)) + v41);
            if (v42 != NULL) {
                VCALL(v42, 0)(v42, 1);
            }
            v41 = v41 + 8;
        } while (v40 != v41);
        v38 = (void *)a1->f0x20_64;
    }
    if (v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v43 = (void *)a1->f0x10_64;
    v44 = a1->f0x18_16;
    if (v44 != 0) {
        v45 = (uint32_t)v44 << 3;
        v46 = 0;
        do {
            v47 = *(ptr_u *)(((char *)(v43)) + v46);
            if (v47 != NULL) {
                VCALL(v47, 0)(v47, 1);
            }
            v46 = v46 + 8;
        } while (v45 != v46);
        v43 = (void *)a1->f0x10_64;
    }
    if (v43 != NULL) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v48 = a1->f0x50_32;
    if (v48 < 1) {
        v49 = v48;
    } else {
        v50 = (void *)a1->f0x48_64;
        v51 = 0;
        for (;;) {
            v52 = ((struct s_14056f5c0_38 *)(*(ptr_u *)(((char *)(v50)) + (v51 << 3))));
            if (v52 != NULL) {
                v49 = v48;
                break;
            }
            v51 = v51 + 1;
            if ((uint64_t)v48 == v51) {
                v49 = v48;
                goto L_b90;
            }
        }
        do {
            v53 = (void *)v52->f0x8_64;
            if (v53 != NULL) {
                VCALL(v53, 0)(v53, 1);
                v49 = a1->f0x50_32;
            }
            v52 = (struct s_14056f5c0_38 *)v52->f0x10_64;
            if (v52 != NULL) continue;
            v54 = v51 + 1;
            if (v54 >= (int32_t)v49) continue;
            v55 = (void *)a1->f0x48_64;
            v56 = (int64_t)v54 + 1;
            for (;;) {
                v52 = ((struct s_14056f5c0_38 *)(*(ptr_u *)(((char *)(v55)) + (v56 << 3) - 8)));
                if (v52 != NULL) break;
                if (v56 < (int32_t)v49) {
                    v56 = v56 + 1;
                } else {
                    break;
                }
            }
            v51 = v56 - 1;
        } while (v52 != NULL);
    }
L_b90:
    v57 = a1->f0x58_32;
    if (((v57 != 0) & (v49 != 0)) == 1) {
        v58 = 0;
        v59 = v57;
        do {
            v60 = (void *)a1->f0x48_64;
            v61 = v58 << 3;
            v62 = ((struct s_14056f5c0_39 *)(*(ptr_u *)(((char *)(v60)) + v61)));
            if (v62 == NULL) goto continue_b95;
            do {
                v63 = (struct s_14056f5c0_39 *)v62->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 24);
                v59 = v59 - 1;
                v62 = v63;
            } while (v62 != NULL);
            v60 = (void *)a1->f0x48_64;
        continue_b95:
            *(uint64_u *)(((char *)(v60)) + v61) = 0;
            v58 = v58 + 1;
        } while (v58 < v49 && v59 != 0);
    }
    a1->f0x58_32 = 0;
    v64 = a1->f0x68_32;
    if (v64 < 1) {
        v65 = v64;
    } else {
        v66 = (void *)a1->f0x60_64;
        v67 = 0;
        for (;;) {
            v68 = ((struct s_14056f5c0_40 *)(*(ptr_u *)(((char *)(v66)) + (v67 << 3))));
            if (v68 != NULL) {
                v65 = v64;
                break;
            }
            v67 = v67 + 1;
            if ((uint64_t)v64 == v67) {
                v65 = v64;
                goto L_b111;
            }
        }
        do {
            v69 = (void *)v68->f0x8_64;
            if (v69 != NULL) {
                VCALL(v69, 0)(v69, 1);
                v65 = a1->f0x68_32;
            }
            v68 = (struct s_14056f5c0_40 *)v68->f0x10_64;
            if (v68 != NULL) continue;
            v70 = v67 + 1;
            if (v70 >= (int32_t)v65) continue;
            v71 = (void *)a1->f0x60_64;
            v72 = (int64_t)v70 + 1;
            for (;;) {
                v68 = ((struct s_14056f5c0_40 *)(*(ptr_u *)(((char *)(v71)) + (v72 << 3) - 8)));
                if (v68 != NULL) break;
                if ((int64_t)v72 < (int32_t)v65) {
                    v72 = v72 + 1;
                } else {
                    break;
                }
            }
            v67 = v72 - 1;
        } while (v68 != NULL);
    }
L_b111:
    v73 = a1->f0x70_32;
    if (((v73 != 0) & (v65 != 0)) == 1) {
        v74 = 0;
        v75 = v73;
        do {
            v76 = (void *)a1->f0x60_64;
            v77 = v74 << 3;
            v78 = ((struct s_14056f5c0_41 *)(*(ptr_u *)(((char *)(v76)) + v77)));
            if (v78 == NULL) goto continue_b116;
            do {
                v79 = (struct s_14056f5c0_41 *)v78->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 24);
                v75 = v75 - 1;
                v78 = v79;
            } while (v78 != NULL);
            v76 = (void *)a1->f0x60_64;
        continue_b116:
            *(uint64_u *)(((char *)(v76)) + v77) = 0;
            v74 = v74 + 1;
        } while (v74 < v65 && v75 != 0);
    }
    a1->f0x70_32 = 0;
    v80 = a1->f0x98_32;
    v81 = a1->f0xa0_32;
    if (((v81 != 0) & (v80 != 0)) == 1) {
        v82 = 0;
        v83 = v81;
        do {
            v84 = (void *)a1->f0x90_64;
            v85 = v82 << 3;
            v86 = ((struct s_14056f5c0_42 *)(*(ptr_u *)(((char *)(v84)) + v85)));
            if (v86 == NULL) goto continue_b123;
            do {
                v87 = (struct s_14056f5c0_42 *)v86->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v86, 16);
                v83 = v83 - 1;
                v86 = v87;
            } while (v86 != NULL);
            v84 = (void *)a1->f0x90_64;
        continue_b123:
            *(uint64_u *)(((char *)(v84)) + v85) = 0;
            v82 = v82 + 1;
        } while (v82 < v80 && v83 != 0);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_8 = 0;
    return;
}

void sub_14056fad0(struct s_14056fad0_0 *a1, struct s_14056fad0_1 *a2)
{
    uint16_t v1, v9, v17;
    uint32_t v2, v7, v10, v15, v18, v23, v26, v30, v33, v35, v37, v44, v45;
    uint64_t v3, v5, v8, v11, v13, v16, v19, v21, v24, v28, v32, v38, v40, v47, v52, v55;
    void *v4, *v6, *v12, *v14, *v20, *v22, *v27, *v36, *v39, *v43, *v46, *v50;
    int32_t v25, v31, v49;
    struct s_14056fad0_32 *v29;
    uint8_t v34;
    struct s_14056fad0_33 *v41, *v42;
    struct s_14056fad0_34 *v48;
    int64_t v51;
    struct s_14056fad0_35 *v53, *v54;

    v1 = a2->f0x18_16;
    if (v1 != 0) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 16)), a1->f0x1a_16 + (uint32_t)v1, a1->f0x18_16);
        if (a2->f0x18_16 != 0) {
            v2 = a1->f0x18_16;
            v3 = 0;
            do {
                v4 = (void *)a2->f0x10_64;
                if ((uint16_t)v2 == a1->f0x1a_16) {
                    sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 16)), (uint64_t)(uint16_t)v2 + 16, (uint16_t)v2);
                    v2 = a1->f0x18_16;
                }
                v5 = *(uint64_u *)(((char *)(v4)) + (v3 << 3));
                v6 = (void *)a1->f0x10_64;
                v7 = v2 + 1;
                v3 = v3 + 1;
                a1->f0x18_16 = v7;
                *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v2 << 3)) = v5;
                v2 = v7;
            } while (v3 < a2->f0x18_16);
        }
    }
    v8 = a2->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    v9 = a2->f0x8_16;
    if (v9 != 0) {
        sub_14582c260(a1, a1->f0xa_16 + (uint32_t)v9, a1->f0x8_16);
        if (a2->f0x8_16 != 0) {
            v10 = a1->f0x8_16;
            v11 = 0;
            do {
                v12 = (void *)a2->f0x0_64;
                if ((uint16_t)v10 == a1->f0xa_16) {
                    sub_14582c260(a1, (uint64_t)(uint16_t)v10 + 16, (uint16_t)v10);
                    v10 = a1->f0x8_16;
                }
                v13 = *(uint64_u *)(((char *)(v12)) + (v11 << 3));
                v14 = (void *)a1->f0x0_64;
                v15 = v10 + 1;
                v11 = v11 + 1;
                a1->f0x8_16 = v15;
                *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v10 << 3)) = v13;
                v10 = v15;
            } while (v11 < a2->f0x8_16);
        }
    }
    v16 = a2->f0x0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v17 = a2->f0x28_16;
    if (v17 != 0) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 32)), a1->f0x2a_16 + (uint32_t)v17, a1->f0x28_16);
        if (a2->f0x28_16 != 0) {
            v18 = a1->f0x28_16;
            v19 = 0;
            do {
                v20 = (void *)a2->f0x20_64;
                if ((uint16_t)v18 == a1->f0x2a_16) {
                    sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 32)), (uint64_t)(uint16_t)v18 + 16, (uint16_t)v18);
                    v18 = a1->f0x28_16;
                }
                v21 = *(uint64_u *)(((char *)(v20)) + (v19 << 3));
                v22 = (void *)a1->f0x20_64;
                v23 = v18 + 1;
                v19 = v19 + 1;
                a1->f0x28_16 = v23;
                *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v18 << 3)) = v21;
                v18 = v23;
            } while (v19 < a2->f0x28_16);
        }
    }
    v24 = a2->f0x20_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    v25 = a2->f0x38_32;
    if (v25 < 1) {
        v26 = v25;
    } else {
        v27 = (void *)a2->f0x30_64;
        v28 = 0;
        for (;;) {
            v29 = ((struct s_14056fad0_32 *)(*(ptr_u *)(((char *)(v27)) + (v28 << 3))));
            if (v29 != NULL) {
                v26 = v25;
                break;
            }
            v28 = v28 + 1;
            if ((uint64_t)v25 == v28) {
                v26 = v25;
                goto L_b42;
            }
        }
        do {
            if (v29->f0x8_64 != 0) {
                v30 = a1->f0x38_32;
                if (v30 == 0) {
                    v31 = (uint32_t)sub_1400f6200(10);
                    a1->f0x38_32 = v31;
                    a1->f0x30_64 = sub_144f97130(v31 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v31 << 3);
                    if (v31 != 0) {
                        v32 = 0;
                        do {
                            *(uint64_u *)(a1->f0x30_64 + (v32 << 3)) = 0;
                            v32 = v32 + 1;
                        } while ((uint32_t)v31 != v32);
                    }
                    a1->f0x47_8 = 1;
                    v33 = v31;
                    v34 = 0;
                } else {
                    v33 = v30;
                    v34 = a1->f0x47_8 == 0;
                }
                v35 = a1->f0x40_32 + 1;
                a1->f0x40_32 = v35;
                if (v35 != v33 || v34 != 0) {
                    v36 = (void *)a1->f0x30_64;
                } else {
                    v37 = (uint32_t)sub_1400f6200(v33);
                    v38 = (uint64_t)v37 << 3;
                    v36 = (void *)sub_144f97130((int32_t)v37 < 0 ? 0xffffffffffffffff : v38);
                    memset(v36, 0, v38);
                    v39 = (void *)a1->f0x30_64;
                    if (v33 != 0) {
                        v40 = 0;
                        do {
                            v41 = ((struct s_14056fad0_33 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 3))));
                            while (v41 != NULL) {
                                v42 = (struct s_14056fad0_33 *)v41->f0x10_64;
                                v43 = ((char *)(v36)) + ((uint64_t)(v41->f0x0_32 % v37) << 3);
                                v41->f0x10_64 = *(uint64_u *)v43;
                                *(ptr_u *)v43 = v41;
                                v41 = v42;
                            }
                            v40 = v40 + 1;
                        } while (v40 != v33);
                    }
                    a1->f0x38_32 = v37;
                    if (v39 == NULL) {
                        v44 = v37;
                    } else {
                        sub_144d9c130(((uint64_t)(v39)));
                        v44 = a1->f0x38_32;
                    }
                    a1->f0x30_64 = (uint64_t)v36;
                    v33 = v44;
                }
                v45 = v29->f0x0_32;
                v46 = ((char *)(v36)) + ((uint64_t)(v45 % v33) << 3);
                v47 = *(uint64_u *)v46;
                v48 = (struct s_14056fad0_34 *)sub_144f97130(24);
                if (v48 != NULL) {
                    v48->f0x0_32 = v45;
                    v48->f0x8_64 = v29->f0x8_64;
                    v48->f0x10_64 = v47;
                }
                *(ptr_u *)v46 = v48;
                v26 = a2->f0x38_32;
            }
            v29 = (struct s_14056fad0_32 *)v29->f0x10_64;
            if (v29 != NULL) continue;
            v49 = v28 + 1;
            if (v49 >= (int32_t)v26) continue;
            v50 = (void *)a2->f0x30_64;
            v51 = (int64_t)v49 + 1;
            for (;;) {
                v29 = ((struct s_14056fad0_32 *)(*(ptr_u *)(((char *)(v50)) + (v51 << 3) - 8)));
                if (v29 != NULL) break;
                if (v51 < (int32_t)v26) {
                    v51 = v51 + 1;
                } else {
                    break;
                }
            }
            v28 = v51 - 1;
        } while (v29 != NULL);
    }
L_b42:
    if (v26 != 0) {
        v52 = 0;
        do {
            v53 = ((struct s_14056fad0_35 *)(*(ptr_u *)(a2->f0x30_64 + (v52 << 3))));
            if (v53 == NULL) goto continue_b47;
            do {
                v54 = (struct s_14056fad0_35 *)v53->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 24);
                v53 = v54;
            } while (v53 != NULL);
            v26 = a2->f0x38_32;
        continue_b47:
            v52 = v52 + 1;
        } while (v52 < v26);
    }
    v55 = a2->f0x30_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a2->f0x30_64 = 0;
    a2->f0x40_32 = 0;
    a2->f0x38_32 = 0;
    return;
}

uint64_t sub_14056fec0(struct s_14056fec0_0 *a1)
{
    void *rdx;
    uint16_t v1, v56, v76, v102, v111, v144, v161;
    uint32_t v2, v3, v5, v7, v9, v11, v14, v15, v18, v20, v22, v29, v33, v34, v37, v38, v41, v43, v45,
        v47, v57, v79, v81, v84, v86, v88, v96, v97, v101, v103, v104, v107, v109, v113, v116, v118, v120,
        v128, v129, v133, v147, v150, v152, v159, v166, v168, v171, v172, v175, v177, v185, v196, v197,
        v200, v201, v208, v210, v212, v219, v223;
    struct s_14056fec0_32 *v4;
    void *v6, *v8, *v10, *v21, *v24, *v28, *v30, *v44, *v48, *v52, *v53, *v59, *v71, *v74, *v80, *v87,
        *v90, *v94, *v98, *v108, *v110, *v119, *v122, *v126, *v130, *v136, *v139, *v142, *v145, *v148,
        *v153, *v162, *v165, *v176, *v179, *v183, *v186, *v191, *v194, *v211, *v214, *v218, *v220, *v226;
    struct s_14056fec0_33 *v12;
    struct s_14056fec0_34 *v13;
    int32_t v16, v39, v58, v62, v64, v69, v70, v73, v82, v114, v135, v140, v141, v169, v190, v206, v224,
        v225;
    uint64_t v17, v23, v25, v31, v40, v46, v49, v54, v60, v65, v77, v83, v89, v91, v99, v106, v115, v121,
        v123, v131, v137, v143, v149, v151, v163, v164, v170, v178, v180, v188, v192, v195, v198, v207,
        v213, v215, v221, v227;
    uint8_t v19, v42, v85, v117, v173, v209;
    struct s_14056fec0_35 *v26, *v27;
    struct s_14056fec0_36 *v32;
    struct s_14056fec0_37 *v35;
    struct class_1463a7f00 *v36;
    struct s_14056fec0_38 *v50, *v51;
    struct s_14056fec0_39 *v55;
    struct s_14056fec0_40 *v61;
    struct s_14056fec0_41 *v63;
    struct s_14056fec0_42 *v66;
    struct s_14056fec0_43 *v67;
    struct s_141787af0_1 *v68;
    int64_t v72, v75;
    struct s_14056fec0_44 *v78;
    struct s_14056fec0_45 *v92, *v93;
    struct s_14056fec0_46 *v95;
    struct s_14056fec0_47 *v100;
    struct s_14056fec0_48 *v105;
    struct class_1463a02f0 *v112;
    struct s_14056fec0_50 *v124, *v125;
    struct s_14056fec0_51 *v127;
    struct s_14056fec0_53 *v132;
    struct s_14056fec0_55 *v134;
    struct s_14056fec0_56 *v138;
    struct s_14056fec0_58 *v146;
    struct s_14056fec0_61 *v154;
    struct s_14056fec0_62 *v155;
    struct s_14056fec0_63 *v156;
    struct s_14056fec0_64 *v157;
    struct s_14056fec0_65 *v158;
    struct s_14056fec0_66 *v160;
    struct s_14056fec0_68 *v167;
    struct s_14056fec0_69 *v174;
    struct s_14056fec0_71 *v181, *v182;
    struct s_14056fec0_72 *v184;
    struct s_14056fec0_74 *v187;
    struct s_14056fec0_75 *v189;
    struct s_14056fec0_76 *v193;
    struct s_14056fec0_77 *v199;
    bool v202;
    struct s_14056fec0_78 *v203;
    struct s_142f65220_0 *v204;
    struct s_14056fec0_79 *v205;
    struct s_14056fec0_80 *v216, *v217;
    struct s_14056fec0_81 *v222;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x18_16;
    local_80 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            rdx = (void *)(uint64_t)v2;
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)rdx << 3))));
            if (v4 == NULL) {
                v5 = v3 - 1;
                if (v5 > v2) {
                    for (;;) {
                        v6 = (void *)a1->f0x10_64;
                        v7 = (uint32_t)(uint64_t)rdx + 1;
                        v8 = ((char *)(v6)) + ((uint64_t)(uint16_t)(uint64_t)rdx << 3);
                        *(uint64_u *)v8 = *(uint64_u *)(((char *)(v8)) + 8);
                        if (v5 > (uint16_t)v7) {
                            rdx = (void *)(uint64_t)v7;
                        } else {
                            rdx = v6;
                            break;
                        }
                    }
                }
                a1->f0x18_16 = v5;
                v2 = v2 - 1;
            } else {
                v9 = a1->f0x50_32;
                if (v9 == 0) {
                    v10 = rdx;
                } else {
                    v11 = v4->f0x8_32;
                    v10 = (void *)(uint64_t)(v11 % v9);
                    v12 = ((struct s_14056fec0_33 *)(*(ptr_u *)(a1->f0x48_64 + ((uint64_t)v10 << 3))));
                    for (; v12 != NULL; v12 = ((struct s_14056fec0_33 *)(v12->f0x10_64))) {
                        if (v11 == v12->f0x0_32) {
                            v13 = (struct s_14056fec0_34 *)v12->f0x8_64;
                            if (v13 != NULL) goto L_b29;
                            break;
                        }
                    }
                }
                v13 = (struct s_14056fec0_34 *)VCALL(v4, 12)(v4, v10, v9);
                v14 = v4->f0x8_32;
                v15 = a1->f0x50_32;
                if (v15 == 0) {
                    v16 = (uint32_t)sub_1400f6200(10);
                    a1->f0x50_32 = v16;
                    a1->f0x48_64 = sub_144f97130(v16 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v16 << 3);
                    if (v16 != 0) {
                        v17 = 0;
                        do {
                            *(uint64_u *)(a1->f0x48_64 + (v17 << 3)) = 0;
                            v17 = v17 + 1;
                        } while ((uint32_t)v16 != v17);
                    }
                    a1->f0x5f_8 = 1;
                    v18 = v16;
                    v19 = 0;
                } else {
                    v18 = v15;
                    v19 = a1->f0x5f_8 == 0;
                }
                v20 = a1->f0x58_32 + 1;
                a1->f0x58_32 = v20;
                if (v20 != v18 || v19 != 0) {
                    v21 = (void *)a1->f0x48_64;
                    rdx = (void *)(uint64_t)v2;
                } else {
                    v22 = (uint32_t)sub_1400f6200(v18);
                    v23 = (uint64_t)v22 << 3;
                    v21 = (void *)sub_144f97130((int32_t)v22 < 0 ? 0xffffffffffffffff : v23);
                    a1 = (struct s_14056fec0_0 *)local_80;
                    memset(v21, 0, v23);
                    v24 = (void *)a1->f0x48_64;
                    if (v18 != 0) {
                        v25 = 0;
                        do {
                            v26 = ((struct s_14056fec0_35 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3))));
                            while (v26 != NULL) {
                                v27 = (struct s_14056fec0_35 *)v26->f0x10_64;
                                v28 = ((char *)(v21)) + ((uint64_t)(v26->f0x0_32 % v22) << 3);
                                v26->f0x10_64 = *(uint64_u *)v28;
                                *(ptr_u *)v28 = v26;
                                v26 = v27;
                            }
                            v25 = v25 + 1;
                        } while (v25 != v18);
                    }
                    a1->f0x50_32 = v22;
                    if (v24 == NULL) {
                        v29 = v22;
                    } else {
                        sub_144d9c130(((uint64_t)(v24)));
                        v29 = a1->f0x50_32;
                    }
                    a1->f0x48_64 = (uint64_t)v21;
                    v18 = v29;
                }
                v30 = ((char *)(v21)) + ((uint64_t)(v14 % v18) << 3);
                v31 = *(uint64_u *)v30;
                v32 = (struct s_14056fec0_36 *)sub_144f97130(24);
                if (v32 != NULL) {
                    v32->f0x0_32 = v14;
                    v32->f0x8_64 = (uint64_t)v13;
                    v32->f0x10_64 = v31;
                }
                *(ptr_u *)v30 = v32;
                v13->f0x20_32 = v4->f0x8_32;
                v2 = (uint32_t)(uint64_t)rdx;
            L_b29:
                v33 = v13->f0x10_32;
                if (v33 != 0) {
                    v34 = v4->f0xc_32;
                    rdx = (void *)(uint64_t)(v34 % v33);
                    v35 = ((struct s_14056fec0_37 *)(*(ptr_u *)(v13->f0x8_64 + ((uint64_t)rdx << 3))));
                    for (; v35 != NULL; v35 = ((struct s_14056fec0_37 *)(v35->f0x10_64))) {
                        if (v34 == v35->f0x0_32) {
                            if (v35->f0x8_64 != 0) goto continue_b57;
                            break;
                        }
                    }
                }
                v36 = (struct class_1463a7f00 *)sub_144f97130(40);
                if (v36 == NULL) {
                } else {
                    v36->vt = ((struct class_1463a7f00_vtbl *)((void *)&g_1463a7f00));
                    v36->f0x8_64 = (uint64_t)v4;
                    v36->f0x10_64 = 0;
                    v36->f0x18_32 = 0;
                    v36->f0x20_8 = 0;
                }
                v37 = v4->f0xc_32;
                v38 = v13->f0x10_32;
                if (v38 == 0) {
                    v39 = (uint32_t)sub_1400f6200(10);
                    v13->f0x10_32 = v39;
                    v13->f0x8_64 = sub_144f97130(v39 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v39 << 3);
                    if (v39 != 0) {
                        v40 = 0;
                        do {
                            *(uint64_u *)(v13->f0x8_64 + (v40 << 3)) = 0;
                            v40 = v40 + 1;
                        } while ((uint32_t)v39 != v40);
                    }
                    v13->f0x1f_8 = 1;
                    v41 = v39;
                    v42 = 0;
                } else {
                    v41 = v38;
                    v42 = v13->f0x1f_8 == 0;
                }
                v43 = v13->f0x18_32 + 1;
                v13->f0x18_32 = v43;
                if (v43 != v41 || v42 != 0) {
                    v44 = (void *)v13->f0x8_64;
                } else {
                    v45 = (uint32_t)sub_1400f6200(v41);
                    v46 = (uint64_t)v45 << 3;
                    v44 = (void *)sub_144f97130((int32_t)v45 < 0 ? 0xffffffffffffffff : v46);
                    memset(v44, 0, v46);
                    v47 = v13->f0x10_32;
                    v48 = (void *)v13->f0x8_64;
                    if (v47 != 0) {
                        v49 = 0;
                        do {
                            v50 = ((struct s_14056fec0_38 *)(*(ptr_u *)(((char *)(v48)) + (v49 << 3))));
                            while (v50 != NULL) {
                                v51 = (struct s_14056fec0_38 *)v50->f0x10_64;
                                v52 = ((char *)(v44)) + ((uint64_t)(v50->f0x0_32 % v45) << 3);
                                v50->f0x10_64 = *(uint64_u *)v52;
                                *(ptr_u *)v52 = v50;
                                v50 = v51;
                            }
                            v49 = v49 + 1;
                        } while (v49 != v47);
                    }
                    v13->f0x10_32 = v45;
                    if (v48 == NULL) {
                        v41 = v45;
                    } else {
                        sub_144d9c130(((uint64_t)(v48)));
                        v41 = v13->f0x10_32;
                    }
                    v13->f0x8_64 = (uint64_t)v44;
                    v2 = v2;
                }
                v53 = ((char *)(v44)) + ((uint64_t)(v37 % v41) << 3);
                v54 = *(uint64_u *)v53;
                v55 = (struct s_14056fec0_39 *)sub_144f97130(24);
                if (v55 != NULL) {
                    v55->f0x0_32 = v37;
                    v55->f0x8_64 = (uint64_t)v36;
                    v55->f0x10_64 = v54;
                }
                *(ptr_u *)v53 = v55;
                rdx = (void *)__clobbered_rdx;
            }
        continue_b57:
            v56 = a1->f0x18_16;
            v57 = v2 + 1;
            v2 = v57;
            v3 = v56;
        } while (v2 < v56);
    }
    local_68 = (uint64_t)&a1->f0x48_64;
    v58 = a1->f0x50_32;
    if (v58 >= 1) {
        v59 = *(ptr_u *)local_68;
        v60 = 0;
        for (;;) {
            v61 = ((struct s_14056fec0_40 *)(*(ptr_u *)(((char *)(v59)) + (v60 << 3))));
            if (v61 != NULL) break;
            v60 = v60 + 1;
            if ((uint64_t)v58 == v60) goto L_b92;
        }
        v62 = v58;
        do {
            v63 = (struct s_14056fec0_41 *)v61->f0x8_64;
            v64 = v63->f0x10_32;
            if (v64 >= 1) {
                rdx = (void *)v63->f0x8_64;
                v65 = 0;
                for (;;) {
                    v66 = ((struct s_14056fec0_42 *)(*(ptr_u *)(((char *)(rdx)) + (v65 << 3))));
                    if (v66 != NULL) break;
                    v65 = v65 + 1;
                    if ((uint64_t)v64 == v65) {
                        a1 = (struct s_14056fec0_0 *)local_80;
                        goto L_b85;
                    }
                }
                do {
                    v67 = (struct s_14056fec0_43 *)v66->f0x8_64;
                    VCALL(v67, 1)(v67, local_4c);
                    if (*(uint32_u *)local_4c == 0) {
                        v68 = NULL;
                    } else {
                        v68 = (struct s_141787af0_1 *)VCALL(v63, 32)(v63);
                    }
                    sub_141787af0(((struct s_141787af0_0 *)(v67->f0x8_64)), v68);
                    v66 = (struct s_14056fec0_42 *)v66->f0x10_64;
                    if (v66 != NULL) {
                        rdx = (void *)__clobbered_rdx;
                        continue;
                    }
                    v69 = v63->f0x10_32;
                    v70 = v65 + 1;
                    if (v70 >= v69) {
                        rdx = (void *)(uint64_t)(uint32_t)v70;
                        continue;
                    }
                    v71 = (void *)v63->f0x8_64;
                    v72 = (int64_t)v70 + 1;
                    for (;;) {
                        v66 = ((struct s_14056fec0_42 *)(*(ptr_u *)(((char *)(v71)) + (v72 << 3) - 8)));
                        if (v66 != NULL) {
                            rdx = (void *)(uint64_t)v72;
                            break;
                        }
                        rdx = (void *)(uint64_t)(v72 + 1);
                        if (v72 < v69) {
                            v72 = (uint64_t)rdx;
                        } else {
                            break;
                        }
                    }
                    v65 = v72 - 1;
                } while (v66 != NULL);
                a1 = (struct s_14056fec0_0 *)local_80;
                v62 = a1->f0x50_32;
            }
        L_b85:
            v61 = (struct s_14056fec0_40 *)v61->f0x10_64;
            if (v61 != NULL) continue;
            v73 = v60 + 1;
            if (v73 >= v62) {
                rdx = (void *)(uint64_t)(uint32_t)v73;
                continue;
            }
            rdx = (void *)(uint64_t)v62;
            v74 = *(ptr_u *)local_68;
            v75 = (int64_t)v73 + 1;
            for (;;) {
                v61 = ((struct s_14056fec0_40 *)(*(ptr_u *)(((char *)(v74)) + (v75 << 3) - 8)));
                if (v61 != NULL) break;
                if (v75 < (int64_t)rdx) {
                    v75 = v75 + 1;
                } else {
                    break;
                }
            }
            v60 = v75 - 1;
        } while (v61 != NULL);
    }
L_b92:
    v76 = a1->f0x28_16;
    if (v76 != 0) {
        v77 = a1->f0x20_64;
        local_70 = v77 + ((uint64_t)v76 << 3);
        do {
            v78 = ((struct s_14056fec0_44 *)(*(ptr_u *)v77));
            local_60 = v77;
            if (v78 == NULL) goto continue_b119;
            sub_142f63430(((struct s_14080a080_32 *)(v78)));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v78, 1))(v78)   == 0) {
                rdx = (void *)__clobbered_rdx;
                goto continue_b119;
            }
            v79 = 0;
            for (;;) {
                v80 = (void *)sub_14130d090(v78, v79, __noarg);
                if (v80 == NULL) goto continue_b118;
                VCALL(v80, 2)(v80, &local_54);
                v81 = a1->f0x38_32;
                if (v81 == 0) {
                    v82 = (uint32_t)sub_1400f6200(10);
                    a1->f0x38_32 = v82;
                    a1->f0x30_64 = sub_144f97130(v82 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v82 << 3);
                    if (v82 != 0) {
                        v83 = 0;
                        do {
                            *(uint64_u *)(a1->f0x30_64 + (v83 << 3)) = 0;
                            v83 = v83 + 1;
                        } while ((uint32_t)v82 != v83);
                    }
                    a1->f0x47_8 = 1;
                    v84 = v82;
                    v85 = 0;
                } else {
                    v84 = v81;
                    v85 = a1->f0x47_8 == 0;
                }
                v86 = a1->f0x40_32 + 1;
                a1->f0x40_32 = v86;
                if (v86 != v84 || v85 != 0) {
                    v87 = (void *)a1->f0x30_64;
                } else {
                    v88 = (uint32_t)sub_1400f6200(v84);
                    v89 = (uint64_t)v88 << 3;
                    v87 = (void *)sub_144f97130((int32_t)v88 < 0 ? 0xffffffffffffffff : v89);
                    memset(v87, 0, v89);
                    v90 = (void *)a1->f0x30_64;
                    if (v84 != 0) {
                        v91 = 0;
                        do {
                            v92 = ((struct s_14056fec0_45 *)(*(ptr_u *)(((char *)(v90)) + (v91 << 3))));
                            while (v92 != NULL) {
                                v93 = (struct s_14056fec0_45 *)v92->f0x10_64;
                                v94 = ((char *)(v87)) + ((uint64_t)(v92->f0x0_32 % v88) << 3);
                                v92->f0x10_64 = *(uint64_u *)v94;
                                *(ptr_u *)v94 = v92;
                                v92 = v93;
                            }
                            v91 = v91 + 1;
                        } while (v91 != v84);
                    }
                    v95 = (struct s_14056fec0_46 *)local_80;
                    v95->f0x38_32 = v88;
                    if (v90 == NULL) {
                        v96 = v88;
                    } else {
                        sub_144d9c130(((uint64_t)(v90)));
                        v96 = v95->f0x38_32;
                    }
                    v95->f0x30_64 = (uint64_t)v87;
                    v84 = v96;
                }
                v97 = local_54;
                v98 = ((char *)(v87)) + ((uint64_t)(v97 % v84) << 3);
                v99 = *(uint64_u *)v98;
                v100 = (struct s_14056fec0_47 *)sub_144f97130(24);
                if (v100 != NULL) {
                    v100->f0x0_32 = v97;
                    v100->f0x8_64 = (uint64_t)v80;
                    v100->f0x10_64 = v99;
                }
                a1 = (struct s_14056fec0_0 *)local_80;
                *(ptr_u *)v98 = v100;
            continue_b118:
                v101 = v79 + 1;
                if (v101 < ((uint32_t (*)(FD_ANYARGS))VCALL(v78, 1))(v78)) {
                    v79 = v101;
                } else {
                    rdx = (void *)__clobbered_rdx;
                    break;
                }
            }
        continue_b119:
            v77 = local_60 + 8;
        } while (v77 != local_70);
    }
    v102 = a1->f0x8_16;
    if (v102 != 0) {
        v103 = 0;
        v104 = v102;
        do {
            v105 = (struct s_14056fec0_48 *)local_80;
            rdx = (void *)(uint64_t)v103;
            v106 = *(uint64_u *)(v105->f0x0_64 + ((uint64_t)rdx << 3));
            if (v106 == 0) {
                v107 = v104 - 1;
                if (v107 > v103) {
                    for (;;) {
                        v108 = (void *)v105->f0x0_64;
                        v109 = (uint32_t)(uint64_t)rdx + 1;
                        v110 = ((char *)(v108)) + ((uint64_t)(uint16_t)(uint64_t)rdx << 3);
                        *(uint64_u *)v110 = *(uint64_u *)(((char *)(v110)) + 8);
                        if (v107 > (uint16_t)v109) {
                            rdx = (void *)(uint64_t)v109;
                        } else {
                            rdx = v108;
                            break;
                        }
                    }
                }
                v105->f0x8_16 = v107;
                v103 = v103 - 1;
                v111 = v107;
            } else {
                v112 = (struct class_1463a02f0 *)sub_144f97130(48);
                ((struct class_1463a02f0 *)(v112))->ctor(v106);
                v112->vt->vf1(v112, &local_50);
                v113 = v105->f0x68_32;
                if (v113 == 0) {
                    v114 = (uint32_t)sub_1400f6200(10);
                    v105->f0x68_32 = v114;
                    v105->f0x60_64 = sub_144f97130(v114 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v114 << 3);
                    if (v114 != 0) {
                        v115 = 0;
                        do {
                            *(uint64_u *)(v105->f0x60_64 + (v115 << 3)) = 0;
                            v115 = v115 + 1;
                        } while ((uint32_t)v114 != v115);
                    }
                    v105->f0x77_8 = 1;
                    v116 = v114;
                    v117 = 0;
                } else {
                    v116 = v113;
                    v117 = v105->f0x77_8 == 0;
                }
                v118 = v105->f0x70_32 + 1;
                v105->f0x70_32 = v118;
                if (v118 != v116 || v117 != 0) {
                    v119 = *(ptr_u *)(local_80 + 96);
                } else {
                    v120 = (uint32_t)sub_1400f6200(v116);
                    v121 = (uint64_t)v120 << 3;
                    v119 = (void *)sub_144f97130((int32_t)v120 < 0 ? 0xffffffffffffffff : v121);
                    memset(v119, 0, v121);
                    v122 = *(ptr_u *)(local_80 + 96);
                    if (v116 != 0) {
                        v123 = 0;
                        do {
                            v124 = ((struct s_14056fec0_50 *)(*(ptr_u *)(((char *)(v122)) + (v123 << 3))));
                            while (v124 != NULL) {
                                v125 = (struct s_14056fec0_50 *)v124->f0x10_64;
                                v126 = ((char *)(v119)) + ((uint64_t)(v124->f0x0_32 % v120) << 3);
                                v124->f0x10_64 = *(uint64_u *)v126;
                                *(ptr_u *)v126 = v124;
                                v124 = v125;
                            }
                            v123 = v123 + 1;
                        } while (v123 != v116);
                    }
                    v127 = (struct s_14056fec0_51 *)local_80;
                    v127->f0x68_32 = v120;
                    if (v122 == NULL) {
                        v128 = v120;
                    } else {
                        sub_144d9c130(((uint64_t)(v122)));
                        v128 = v127->f0x68_32;
                    }
                    v127->f0x60_64 = (uint64_t)v119;
                    v116 = v128;
                }
                v129 = local_50;
                v130 = ((char *)(v119)) + ((uint64_t)(v129 % v116) << 3);
                v131 = *(uint64_u *)v130;
                v132 = (struct s_14056fec0_53 *)sub_144f97130(24);
                if (v132 != NULL) {
                    v132->f0x0_32 = v129;
                    v132->f0x8_64 = (uint64_t)v112;
                    v132->f0x10_64 = v131;
                }
                *(ptr_u *)v130 = v132;
                v111 = *(uint16_u *)(local_80 + 8);
                rdx = (void *)__clobbered_rdx;
            }
            v133 = v103 + 1;
            v103 = v133;
            v104 = v111;
        } while (v103 < v111);
    }
    v134 = (struct s_14056fec0_55 *)local_80;
    v135 = v134->f0x68_32;
    if (v135 >= 1) {
        v136 = (void *)v134->f0x60_64;
        v137 = 0;
        for (;;) {
            v138 = ((struct s_14056fec0_56 *)(*(ptr_u *)(((char *)(v136)) + (v137 << 3))));
            if (v138 != NULL) break;
            v137 = v137 + 1;
            if ((uint64_t)v135 == v137) goto L_b162;
        }
        v139 = ((char *)((void *)v134)) + 48;
        do {
            sub_142f64ec0(((struct s_142f64ec0_0 *)(v138->f0x8_64)), ((struct s_140004ce0_1 *)(((char *)((void *)v134)) + 96)), ((struct s_140004ce0_1 *)(local_68)), ((struct s_140004ce0_1 *)(v139)));
            v138 = (struct s_14056fec0_56 *)v138->f0x10_64;
            if (v138 != NULL) {
                rdx = (void *)__clobbered_rdx;
                continue;
            }
            v140 = v134->f0x68_32;
            v141 = v137 + 1;
            if (v141 >= v140) {
                rdx = (void *)(uint64_t)(uint32_t)v141;
                continue;
            }
            v142 = (void *)v134->f0x60_64;
            v143 = (int64_t)v141 + 1;
            for (;;) {
                v138 = ((struct s_14056fec0_56 *)(*(ptr_u *)(((char *)(v142)) + (v143 << 3) - 8)));
                if (v138 != NULL) {
                    rdx = (void *)v143;
                    break;
                }
                rdx = (void *)(v143 + 1);
                if ((int64_t)v143 < v140) {
                    v143 = (uint64_t)rdx;
                } else {
                    break;
                }
            }
            v137 = v143 - 1;
        } while (v138 != NULL);
    }
L_b162:
    v144 = v134->f0x28_16;
    if (v144 != 0) {
        v145 = *(ptr_u *)(local_80 + 32);
        local_60 = (uint64_t)v145 + ((uint64_t)v144 << 3);
        do {
            v146 = ((struct s_14056fec0_58 *)(*(ptr_u *)v145));
            if (v146 == NULL) goto continue_b211;
            v147 = ((uint32_t (*)(FD_ANYARGS))VCALL(v146, 1))(v146);
            if (v147 == 0) {
                rdx = (void *)__clobbered_rdx;
                goto continue_b211;
            }
            if (*(uint32_u *)(local_80 + 56) == 0) {
                rdx = (void *)__clobbered_rdx;
                goto continue_b211;
            }
            v148 = ((char *)((void *)v146)) + 8;
            local_70 = (uint64_t)v145;
            v149 = 0;
            do {
                rdx = (void *)local_80;
                v150 = *(uint32_u *)(((char *)(rdx)) + 56);
                v151 = v149 >= v146->f0x78_16 ? (uint64_t)v148 : (v149 << 2) + v146->f0x70_64;
                if (v150 == 0) goto L_b210;
                v152 = *(uint32_u *)v151;
                v153 = *(ptr_u *)(local_80 + 48);
                rdx = (void *)(uint64_t)(v152 % v150);
                v154 = ((struct s_14056fec0_61 *)(*(ptr_u *)(((char *)(v153)) + ((uint64_t)rdx << 3))));
                for (; v154 != NULL; v154 = ((struct s_14056fec0_61 *)(v154->f0x10_64))) {
                    if (v152 != v154->f0x0_32) continue;
                    v155 = (struct s_14056fec0_62 *)v154->f0x8_64;
                    if (v155 == NULL) break;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v155, 1))(v155, 0, v150, v153)   != 0) {
                        rdx = (void *)__clobbered_rdx;
                        break;
                    }
                    v156 = (struct s_14056fec0_63 *)local_80;
                    v157 = (struct s_14056fec0_64 *)v155->f0x8_64;
                    v158 = (struct s_14056fec0_65 *)sub_142f0c3b0(((void *)(v156->f0x48_64)), v156->f0x50_32, v157->f0x30_32);
                    if (v158 != NULL) {
                        v159 = v157->f0x34_32;
                        v160 = (struct s_14056fec0_66 *)sub_140504440(((void *)(v158->f0x8_64)), v158->f0x10_32, v159);
                        if (v160 != NULL) {
                            if (v146->f0x38_32 == 0) {
                                if (VCALL(v160, 32)(v160, __noarg, v159)   != 0) {
                                    v146->f0x38_32 = *(uint32_u *)(VCALL(v160, 32)(v160)   + 16);
                                }
                            }
                            v161 = v160->f0x18_16;
                            v162 = (void *)v160->f0x10_64;
                            if (v161 != v160->f0x1a_16) {
                                v163 = v161;
                            } else {
                                v164 = (uint64_t)v161 << 3;
                                v165 = (void *)sub_144d9c140(8, v164 + 128);
                                *(ptr_u *)local_78 = v165;
                                memcpy(v165, v162, v164);
                                if (v162 != NULL) {
                                    sub_144d9c130(((uint64_t)(v162)));
                                }
                                v162 = *(ptr_u *)local_78;
                                v160->f0x1a_16 = v161 + 16;
                                v160->f0x10_64 = (uint64_t)v162;
                                v163 = v160->f0x18_16;
                            }
                            v160->f0x18_16 = v163 + 1;
                            *(ptr_u *)(((char *)(v162)) + ((uint64_t)(uint16_t)v163 << 3)) = v155;
                            v157 = (struct s_14056fec0_64 *)v155->f0x8_64;
                            v145 = (void *)local_70;
                        }
                    }
                    v166 = v157->f0x44_32;
                    if (v166 == 0) {
                        rdx = (void *)__clobbered_rdx;
                        break;
                    }
                    v167 = (struct s_14056fec0_68 *)local_80;
                    v168 = v167->f0x98_32;
                    if (v168 == 0) {
                        *(uint32_u *)local_78 = v166;
                        v169 = (uint32_t)sub_1400f6200(10);
                        v167->f0x98_32 = v169;
                        v167->f0x90_64 = sub_144f97130(v169 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v169 << 3);
                        if (v169 != 0) {
                            v170 = 0;
                            do {
                                *(uint64_u *)(v167->f0x90_64 + (v170 << 3)) = 0;
                                v170 = v170 + 1;
                            } while ((uint32_t)v169 != v170);
                        }
                        v171 = *(uint32_u *)local_78;
                        v167->f0xa7_8 = 1;
                        v172 = v169;
                        v173 = 0;
                    } else {
                        rdx = (void *)(uint64_t)(v166 % v168);
                        v174 = ((struct s_14056fec0_69 *)(*(ptr_u *)(v167->f0x90_64 + ((uint64_t)rdx << 3))));
                        for (;;) {
                            if (v174 == NULL) {
                                v167 = (struct s_14056fec0_68 *)local_80;
                                v172 = v168;
                                v173 = v167->f0xa7_8 == 0;
                                v171 = v166;
                                break;
                            }
                            if (v166 == v174->f0x0_32) goto L_b210;
                            v174 = (struct s_14056fec0_69 *)v174->f0x8_64;
                        }
                    }
                    v175 = v167->f0xa0_32 + 1;
                    v167->f0xa0_32 = v175;
                    if (v175 != v172 || v173 != 0) {
                        v176 = *(ptr_u *)(local_80 + 144);
                    } else {
                        *(uint32_u *)local_78 = v171;
                        v177 = (uint32_t)sub_1400f6200(v172);
                        v178 = (uint64_t)v177 << 3;
                        v176 = (void *)sub_144f97130((int32_t)v177 < 0 ? 0xffffffffffffffff : v178);
                        memset(v176, 0, v178);
                        v179 = *(ptr_u *)(local_80 + 144);
                        if (v172 != 0) {
                            v180 = 0;
                            do {
                                v181 = ((struct s_14056fec0_71 *)(*(ptr_u *)(((char *)(v179)) + (v180 << 3))));
                                while (v181 != NULL) {
                                    v182 = (struct s_14056fec0_71 *)v181->f0x8_64;
                                    v183 = ((char *)(v176)) + ((uint64_t)(v181->f0x0_32 % v177) << 3);
                                    v181->f0x8_64 = *(uint64_u *)v183;
                                    *(ptr_u *)v183 = v181;
                                    v181 = v182;
                                }
                                v180 = v180 + 1;
                            } while (v180 != v172);
                        }
                        v184 = (struct s_14056fec0_72 *)local_80;
                        v184->f0x98_32 = v177;
                        if (v179 == NULL) {
                            v185 = v177;
                        } else {
                            sub_144d9c130(((uint64_t)(v179)));
                            v185 = v184->f0x98_32;
                        }
                        v184->f0x90_64 = (uint64_t)v176;
                        v171 = *(uint32_u *)local_78;
                        v172 = v185;
                        v145 = (void *)local_70;
                    }
                    v186 = ((char *)(v176)) + ((uint64_t)(v171 % v172) << 3);
                    *(uint64_u *)local_78 = *(uint64_u *)v186;
                    v187 = (struct s_14056fec0_74 *)sub_144f97130(16);
                    if (v187 != NULL) {
                        v188 = *(uint64_u *)local_78;
                        v187->f0x0_32 = v171;
                        v187->f0x4_8 = 1;
                        v187->f0x8_64 = v188;
                    }
                    *(ptr_u *)v186 = v187;
                    rdx = (void *)__clobbered_rdx;
                    break;
                }
            L_b210:
                v149 = v149 + 1;
            } while (v149 != v147);
        continue_b211:
            v145 = ((char *)(v145)) + 8;
        } while ((uint64_t)v145 != local_60);
    }
    v189 = (struct s_14056fec0_75 *)local_80;
    v190 = v189->f0x50_32;
    if (v190 < 1) {
        return v190;
    }
    v191 = *(ptr_u *)local_68;
    v192 = 0;
    for (;;) {
        v193 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v191)) + (v192 << 3))));
        if (v193 != NULL) break;
        v192 = v192 + 1;
        if ((uint64_t)v190 == v192) {
            return v190;
        }
    }
    do {
        v194 = (void *)v193->f0x8_64;
        *(ptr_u *)&local_4c[4] = v193;
        v195 = VCALL(v194, 6)(v194, rdx, v193);
        if ((uint32_t)v195 != 0) {
            *(uint32_u *)local_78 = v195;
            local_70 = (uint64_t)v194;
            v196 = 0;
            v197 = v195;
            do {
                v195 = VCALL(v194, 8)(v194, v196);
                if (v195 == 0) goto continue_b251;
                v198 = VCALL(v195, 32)(v195);
                if (v198 == 0) {
                    v195 = v198;
                    goto continue_b251;
                }
                v199 = (struct s_14056fec0_77 *)VCALL(v195, 32)(v195);
                v200 = v199->f0x20_32;
                if (v200 == 0) {
                    v195 = (uint64_t)v199;
                    goto continue_b251;
                }
                v201 = v189->f0x80_32;
                v202 = v201 == 0;
                if (!v202) {
                    v203 = ((struct s_14056fec0_78 *)(*(ptr_u *)(v189->f0x78_64 + ((uint64_t)(v200 % v201) << 3))));
                    for (; v203 != NULL; v203 = ((struct s_14056fec0_78 *)(v203->f0x10_64))) {
                        if (v200 == v203->f0x0_32) {
                            v204 = (struct s_142f65220_0 *)v203->f0x8_64;
                            if (v204 != NULL) goto L_b250;
                            break;
                        }
                    }
                }
                v205 = (struct s_14056fec0_79 *)sub_144f97130(24);
                if (v205 != NULL) {
                    v205->f0x0_64 = 0;
                    v205->f0x8_32 = 0;
                    v205->f0x10_32 = v200;
                    v205->f0x14_8 = 0;
                }
                local_60 = (uint64_t)v205;
                if (v202) {
                    v206 = (uint32_t)sub_1400f6200(10);
                    v189->f0x80_32 = v206;
                    v189->f0x78_64 = sub_144f97130(v206 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v206 << 3);
                    if (v206 != 0) {
                        v207 = 0;
                        do {
                            *(uint64_u *)(v189->f0x78_64 + (v207 << 3)) = 0;
                            v207 = v207 + 1;
                        } while ((uint32_t)v206 != v207);
                    }
                    v189->f0x8f_8 = 1;
                    v208 = v206;
                    v209 = 0;
                } else {
                    v208 = v201;
                    v209 = v189->f0x8f_8 == 0;
                }
                v210 = v189->f0x88_32 + 1;
                v189->f0x88_32 = v210;
                if (v210 != v208 || v209 != 0) {
                    v211 = (void *)v189->f0x78_64;
                } else {
                    v212 = (uint32_t)sub_1400f6200(v208);
                    v213 = (uint64_t)v212 << 3;
                    v211 = (void *)sub_144f97130((int32_t)v212 < 0 ? 0xffffffffffffffff : v213);
                    v189 = (struct s_14056fec0_75 *)local_80;
                    memset(v211, 0, v213);
                    v214 = (void *)v189->f0x78_64;
                    if (v208 != 0) {
                        v215 = 0;
                        do {
                            v216 = ((struct s_14056fec0_80 *)(*(ptr_u *)(((char *)(v214)) + (v215 << 3))));
                            while (v216 != NULL) {
                                v217 = (struct s_14056fec0_80 *)v216->f0x10_64;
                                v218 = ((char *)(v211)) + ((uint64_t)(v216->f0x0_32 % v212) << 3);
                                v216->f0x10_64 = *(uint64_u *)v218;
                                *(ptr_u *)v218 = v216;
                                v216 = v217;
                            }
                            v215 = v215 + 1;
                        } while (v215 != v208);
                    }
                    v189->f0x80_32 = v212;
                    if (v214 == NULL) {
                        v219 = v212;
                    } else {
                        sub_144d9c130(((uint64_t)(v214)));
                        v219 = v189->f0x80_32;
                    }
                    v189->f0x78_64 = (uint64_t)v211;
                    v208 = v219;
                }
                v220 = ((char *)(v211)) + ((uint64_t)(v200 % v208) << 3);
                v221 = *(uint64_u *)v220;
                v222 = (struct s_14056fec0_81 *)sub_144f97130(24);
                v204 = (struct s_142f65220_0 *)local_60;
                if (v222 != NULL) {
                    v222->f0x0_32 = v200;
                    v222->f0x8_64 = (uint64_t)v204;
                    v222->f0x10_64 = v221;
                }
                *(ptr_u *)v220 = v222;
                v194 = (void *)local_70;
                v197 = *(uint32_u *)local_78;
                if (v204 == NULL) {
                    v195 = (uint64_t)v222;
                    goto continue_b251;
                }
            L_b250:
                v195 = sub_142f65220(v204, ((void *)(v195)));
            continue_b251:
                v223 = v196 + 1;
                v196 = v223;
            } while (v196 != v197);
        }
        v193 = ((struct s_140001140_32 *)(*(ptr_u *)(*(uint64_u *)&local_4c[4] + 16)));
        if (v193 != NULL) {
            rdx = (void *)__clobbered_rdx;
            continue;
        }
        v224 = v189->f0x50_32;
        v225 = v192 + 1;
        if (v225 >= v224) {
            rdx = (void *)(uint64_t)(uint32_t)v225;
            v195 = (uint32_t)v224;
            continue;
        }
        v226 = *(ptr_u *)local_68;
        v227 = (int64_t)v225 + 1;
        for (;;) {
            v193 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v226)) + (v227 << 3) - 8)));
            if (v193 != NULL) {
                rdx = (void *)v227;
                break;
            }
            rdx = (void *)(v227 + 1);
            if ((int64_t)v227 < v224) {
                v227 = (uint64_t)rdx;
            } else {
                break;
            }
        }
        v192 = v227 - 1;
        v195 = v224;
    } while (v193 != NULL);
    return v195;
}
