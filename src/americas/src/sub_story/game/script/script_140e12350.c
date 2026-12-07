#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140279ff0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a360.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140aed9c0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810a0.h"
#include "americas/src/sub_story/game/stats/stats_140e81760.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/audio/audio_141fbfbc0.h"
#include "americas/src/sub_story/game/audio/audio_141fbfd10.h"
#include "americas/src/sub_story/game/audio/audio_141fbff20.h"
#include "americas/src/sub_story/game/audio/audio_141fc0030.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/renderer/renderer_143165520.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/task/ai_145ec0d50.h"

void sub_140e12350(struct s_140e12350_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2, v4, v5;

    v1 = a1->f0x214_32;
    if (v1 == 1) {
        v2 = a1->f0x2ac_8;
        if ((v2 & 6) == 0 && (v2 & 1) == 0) {
            return;
        }
        a1->f0x214_32 = 2;
        sub_140e12630(a1);
        v3 = a1->f0x214_32;
    } else if (v1 == 2) {
        sub_140e12630(a1);
        v3 = a1->f0x214_32;
    } else {
        v3 = v1;
    }
    if (v3 == 3) {
        v4 = a1->f0x2ac_8;
        if ((v4 & 4) != 0) {
            sub_140e129c0(a1);
            v5 = a1->f0x2ac_8;
        } else {
            v5 = v4;
        }
        if ((v5 & 2) != 0) {
            sub_140e127c0(a1);
        }
        v3 = a1->f0x214_32;
    }
    if (v3 == 4) {
        sub_140e12880(a1);
        v3 = a1->f0x214_32;
    }
    if (v3 != 5) {
        return;
    }
    sub_140e12400(a1); return;
}

void sub_140e12400(struct s_140e12400_0 *a1)
{
    struct s_140e12400_32 *v1, *v6, *v12;
    uint64_t v2, v11;
    uint32_t v3, v10;
    struct s_1414c1920_0 *v4, *v13;
    uint128_t v5;
    struct s_140e12400_33 *v7;
    uint8_t v8;
    struct s_140e12400_34 *v9;
    uint8_t local_88[24];
    uint128_t local_68;
    uint8_t local_50[64];

    sub_1400fd6e0(&g_147bc8d00);
    v1 = (struct s_140e12400_32 *)a1->f0x1c8_64;
    if (v1 == NULL) {
        a1->f0x250_32 = 0x3f800000;
        v2 = 1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
            v3 = a1->f0x260_32;
            if (v3 != 0 && *(uint32_u *)&g_14abbef40 > v3) {
                sub_140d87a10(a1, 0);
                sub_140522430(&g_147bc8d00);
                return;
            }
            if ((a1->f0x2b0_8 & 0x10) != 0) {
                v4 = (struct s_1414c1920_0 *)a1->f0x2b8_64;
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v5 = sub_143165520((void *)v4 + 12);
                    if (!(as_f32((uint32_t)v5) >= 0.0f)) goto L_b14;
                }
                v6 = (struct s_140e12400_32 *)a1->f0x1c8_64;
                VCALL(v6, 13)(v6, f32_to_i64_trunc(as_f32((uint32_t)v5) * 1000.0f));
                a1->f0x2b0_8 = a1->f0x2b0_8 & 0xef;
            }
        L_b14:
            v7 = (struct s_140e12400_33 *)a1->f0x1a8_64;
            if (v7 == NULL || (v7->f0x4a_8 & 0x20) != 0) {
                v8 = 0;
            } else {
                v9 = (struct s_140e12400_34 *)sub_142a92890(v7);
                if ((void *)v9 == a1 || v9 == NULL) {
                    v8 = 0;
                } else if (a1->f0x1f4_32 - 1 > 1) {
                    v8 = 0;
                } else {
                    v10 = a1->f0x284_32;
                    v8 = ((v10 == 0) | (v9->f0x284_32 != v10)) << 1;
                }
            }
            a1->f0x2ae_8 = (a1->f0x2ae_8 & 0xfd) | v8;
            if ((uint8_t)sub_140f27b20(a1) == 0) {
                v11 = 7;
                sub_1409a11b0(a1, v11);
                sub_140522430(&g_147bc8d00);
                return;
            }
            *(v256_u *)local_50 = v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000);
            *(uint64_u *)&local_50[32] = 0xc2c80000;
            *(uint64_u *)&local_50[40] = 0x3f800000469c4000;
            *(uint64_u *)&local_50[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_50[56] = 0;
            *(uint64_u *)local_88 = 0x469c4000c2c80000;
            *(uint64_u *)&local_88[8] = 0xc2c8000000000000;
            *(uint64_u *)&local_88[16] = 0x469c4000;
            if ((uint8_t)sub_142a928b0(a1, local_50, local_88) != 0) {
                a1->f0x278_32 = *(uint32_u *)&local_50[56];
                v12 = (struct s_140e12400_32 *)a1->f0x1c8_64;
                local_68 = *(uint128_t *)a1;
                sub_1405cd9d0(v12, &local_68, local_50, local_88);
                sub_14072d620(a1);
                sub_14036a360(a1);
                sub_142a931a0(a1, *(uint32_u *)&local_50[44]);
                sub_141fbfbc0(a1);
            }
            sub_1407923e0(a1);
            sub_140aed9c0(a1);
            v13 = (struct s_1414c1920_0 *)a1->f0x2b8_64;
            if (v13 == NULL) {
                sub_140522430(&g_147bc8d00);
                return;
            }
            sub_1414c1920(v13);
            sub_140522430(&g_147bc8d00);
            return;
        }
        a1->f0x250_32 = 0x3f800000;
        v2 = 1;
    }
    sub_1409a11b0(a1, v2);
    sub_140522430(&g_147bc8d00);
    return;
}

int32_t sub_140e12630(struct s_140e12630_0 *a1)
{
    uint32_t v1, v2, v6;
    struct s_140e12630_32 *v3, *v4;
    uint64_t v5;
    uint8_t local_21;

    sub_144e52970(&local_21, 0);
    ((int8_t (*)(FD_ANYARGS))sub_140e810a0)(a1, 0);
    if (a1->f0x1c8_64 != 0) {
        v1 = a1->f0x214_32;
        if (v1 - 3 < 3) {
            v2 = 1;
            sub_144e52950(local_21);
            return v2;
        }
        if (v1 != 2) {
            if (v1 != 1) goto L_b16;
            a1->f0x214_32 = 2;
        }
        if ((uint8_t)sub_142a94370(a1) != 0) {
            if ((uint8_t)sub_142a943e0(a1) != 0) {
                if (a1->f0x1d0_64 == 0) {
                    if ((uint8_t)sub_142a94510(a1->f0x1f8_32) != 0) {
                        v3 = (struct s_140e12630_32 *)a1->f0x1c8_64;
                        if (v3->f0xa48_64 == 0) {
                            a1->f0x1d0_64 = sub_142a94520(v3->f0xa30_32, v3->f0xa3c_32, v3->f0xa40_32);
                        }
                    }
                }
                sub_140f27b20(a1);
                sub_141fbff20(a1);
                sub_141fc0030(a1);
                sub_1400fd6e0(&g_147bc8d00);
                v4 = (struct s_140e12630_32 *)a1->f0x1c8_64;
                v5 = sub_142a946d0(v4, sub_140f27350(a1->f0xa0_32), a1);
                sub_140522430(&g_147bc8d00);
                if ((uint32_t)v5 != 2) {
                    if ((uint32_t)v5 == 1) {
                        a1->f0x214_32 = 3;
                        v2 = 1;
                        sub_144e52950(local_21);
                        return v2;
                    }
                    if ((uint32_t)v5 != 0) {
                        v2 = v5;
                        sub_144e52950(local_21);
                        return v2;
                    }
                    v6 = a1->f0x234_32;
                    if (v6 == 0) {
                        v2 = 0;
                        sub_144e52950(local_21);
                        return v2;
                    }
                    if (*(uint32_u *)(g_14aa31a7c + ((uint64_t)*(uint32_u *)(a1->f0x1c8_64 + 2692) << 5)) <= v6 + a1->f0x23c_32) {
                        v2 = 0;
                        sub_144e52950(local_21);
                        return v2;
                    }
                }
            }
        }
    }
L_b16:
    sub_1409a11b0(a1, 4);
    v2 = 2;
    sub_144e52950(local_21);
    return v2;
}

int32_t sub_140e127c0(struct s_140e127c0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    sub_140e81760(a1);
    if (a1->f0x1c8_64 == 0) {
        v1 = 9;
    } else {
        v2 = a1->f0x214_32;
        if (v2 > 6) {
            v1 = 8;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                v1 = 6;
                sub_1409a11b0(a1, 6);
                return v1;
            case 1: case 2:
                v1 = (uint32_t)sub_140e81040(a1);
                break;
            case 3:
                if ((uint8_t)sub_141fbfd10(a1) != 0) {
                    return 75;
                }
                v3 = (uint32_t)sub_140f271a0(a1);
                if ((v3 & 0xfffffffc) != 76) {
                    v1 = v3;
                } else {
                    sub_142a935e0(a1);
                    v1 = v3;
                }
                break;
            case 4:
                sub_142a935e0(a1);
                return 77;
            case 5:
                return 78;
            case 6:
                v1 = 7;
                sub_1409a11b0(a1, 6);
                return v1;
            default:
                __unreachable();
            }
            if ((uint32_t)(v1 - 75) <= 4) {
                return v1;
            }
        }
    }
    sub_1409a11b0(a1, 6);
    return v1;
}

void sub_140e12880(struct s_140e12880_0 *a1)
{
    uint16_t v1;
    struct s_140e12880_32 *v2, *v3;
    uint8_t local_88[24];
    uint128_t local_68;
    uint8_t local_50[64];

    v1 = a1->f0x198_16;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        sub_1409a11b0(a1, 5); return;
    }
    if ((uint8_t)sub_140279ff0(v1) != 0) {
        sub_1409a11b0(a1, 5); return;
    }
    sub_1400fd6e0(&g_147bc8d00);
    v2 = (struct s_140e12880_32 *)a1->f0x1c8_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 0) {
            if ((uint8_t)sub_140f27b20(a1) != 0) {
                *(v256_u *)local_50 = v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000);
                *(uint64_u *)&local_50[32] = 0xc2c80000;
                *(uint64_u *)&local_50[40] = 0x3f800000469c4000;
                *(uint64_u *)&local_50[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_50[56] = 0;
                *(uint64_u *)local_88 = 0x469c4000c2c80000;
                *(uint64_u *)&local_88[8] = 0xc2c8000000000000;
                *(uint64_u *)&local_88[16] = 0x469c4000;
                if ((uint8_t)sub_142a928b0(a1, local_50, local_88) != 0) {
                    a1->f0x278_32 = *(uint32_u *)&local_50[56];
                    v3 = (struct s_140e12880_32 *)a1->f0x1c8_64;
                    local_68 = *(uint128_t *)a1;
                    sub_1405cd9d0(v3, &local_68, local_50, local_88);
                }
            }
        }
    }
    sub_140522430(&g_147bc8d00);
    if ((uint8_t)sub_1451cca70(a1->f0x198_16) != 0) {
        sub_140e127c0(a1);
    }
    return;
}

void sub_140e129c0(struct s_140e129c0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    sub_145ec0d50(a1);
    if ((uint8_t)sub_144ddb170(a1->f0x198_16) == 0) {
        sub_1409a11b0(a1, 5); return;
    }
    if (a1->f0x1c8_64 == 0) {
        sub_1409a11b0(a1, 5); return;
    }
    v1 = a1->f0x214_32 - 1;
    if (v1 > 4) {
        sub_1409a11b0(a1, 5); return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        v2 = (uint32_t)sub_142a94190(a1, (void *)a1 + 408);
        break;
    case 2:
        sub_1400fd6e0(&g_147bc8d00);
        v3 = (void *)a1->f0x1c8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, (void *)a1 + 408)   == 0) {
            v2 = 0;
        } else {
            v4 = sub_140f271a0(a1);
            if ((uint32_t)(v4 - 76) > 3) {
                if ((uint32_t)v4 == 75) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            } else {
                a1->f0x214_32 = 4;
                v2 = 2;
            }
        }
        sub_140522430(&g_147bc8d00);
        break;
    case 3: case 4:
        return;
    default:
        __unreachable();
    }
    if (v2 != 0) {
        return;
    }
    sub_1409a11b0(a1, 5); return;
}
