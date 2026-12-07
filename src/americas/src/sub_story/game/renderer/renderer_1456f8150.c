#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_142429730.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_1456f8150(uint32_t a1, struct s_1456f8150_1 *a2)
{
    struct s_1456f8150_32 *v1, *v5, *v8, *v11, *v14, *v16, *v17, *v18, *v21, *v22, *v25;
    struct s_144dd33e0_1 *v2;
    int32_t v3;
    uint32_t v4, v15;
    void *v6, *v12, *v23;
    uint64_t v7, v9, v10, v13, v19, v20, v24;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[4];
    uint32_t local_7c;
    uint8_t local_78[4];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[16];

    if (a1 + 2 <= 2) {
        return 0;
    }
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, local_48) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)local_48;
    v2 = *(ptr_u *)&local_48[8];
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 236) {
        return 0;
    }
    if (v3 > 258) {
        if (v3 > 270) {
            if (v3 <= 290) {
                if (v3 != 271) {
                    if (v3 != 283) {
                        return 1;
                    }
                    v4 = (uint32_t)v3 != (uint32_t)sub_142429730(a2->f0x30_8, a2->f0x9c_32);
                    return v4;
                }
                v5 = (uint8_t)sub_144dd33e0(v1, v2, 271, 0) != 0 ? v1 : NULL;
                sub_144dd3330(v5->f0x10_32, &local_6c);
                if ((uint8_t)sub_1456f8150(local_6c, a2)   != 0) {
                    return 1;
                }
                if (v5->f0x50_8 == 0) {
                    return 0;
                }
                v6 = (void *)v5 + 88;
                v7 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)(v6 - 4), &local_90);
                    if ((uint8_t)sub_1456f8150(local_90, a2)   != 0) {
                        return 1;
                    }
                    sub_144dd3330(*(uint32_u *)v6, &local_94);
                    if ((uint8_t)sub_1456f8150(local_94, a2)   != 0) {
                        return 1;
                    }
                    v7 = v7 + 1;
                    v6 = v6 + 16;
                } while (v7 < v5->f0x50_8);
                return 0;
            }
            if (v3 == 291) {
                return 0;
            }
            if (v3 != 304) {
                return 1;
            }
            v8 = (uint8_t)sub_144dd33e0(v1, v2, 304, 0) != 0 ? v1 : NULL;
            sub_144dd3330(v8->f0x8_32, &local_5c);
            if ((uint8_t)sub_1456f8150(local_5c, a2)   != 0) {
                return 1;
            }
            sub_144dd3330(v8->f0xc_32, &local_60);
            if ((uint8_t)sub_1456f8150(local_60, a2)   != 0) {
                return 1;
            }
            v9 = (uint64_t)local_64;
            v10 = v8->f0x10_32;
        } else {
            if (v3 == 259) {
                v4 = (uint32_t)v3 != (uint32_t)sub_142429730(a2->f0x30_8, a2->f0x9c_32);
                return v4;
            }
            if (v3 != 260) {
                if (v3 != 262) {
                    return 1;
                }
                v11 = (uint8_t)sub_144dd33e0(v1, v2, 262, 0) == 0 ? NULL : v1;
                if (v11->f0x8_8 == 0) {
                    return 0;
                }
                v12 = (void *)v11 + 16;
                v13 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)(v12 - 4), &local_88);
                    if ((uint8_t)sub_1456f8150(local_88, a2)   != 0) {
                        return 1;
                    }
                    sub_144dd3330(*(uint32_u *)v12, &local_8c);
                    if ((uint8_t)sub_1456f8150(local_8c, a2)   != 0) {
                        return 1;
                    }
                    v13 = v13 + 1;
                    v12 = v12 + 20;
                } while (v13 < v11->f0x8_8);
                return 0;
            }
            v14 = (uint8_t)sub_144dd33e0(v1, v2, 260, 0) != 0 ? v1 : NULL;
            v9 = (uint64_t)local_68;
            v10 = v14->f0xc_32;
        }
    } else if (v3 > 233) {
        v15 = v3 - 234;
        if (v15 < 5) {
            switch ((uint64_t)v15) {
            case 0:
                v16 = (uint8_t)sub_144dd33e0(v1, v2, 234, 0) != 0 ? v1 : NULL;
                sub_144dd3330(v16->f0x8_32, &local_74);
                if ((uint8_t)sub_1456f8150(local_74, a2)   != 0) {
                    return 1;
                }
                v9 = (uint64_t)local_78;
                v10 = v16->f0xc_32;
                break;
            case 1:
                v17 = (uint8_t)sub_144dd33e0(v1, v2, 235, 0) != 0 ? v1 : NULL;
                sub_144dd3330(v17->f0x8_32, &local_7c);
                if ((uint8_t)sub_1456f8150(local_7c, a2)   != 0) {
                    return 1;
                }
                v9 = (uint64_t)local_80;
                v10 = v17->f0xc_32;
                break;
            case 2:
                return 1;
            case 3:
                v10 = *(uint32_u *)(((uint8_t)sub_144dd33e0(v1, v2, 237, 0) != 0 ? (uint64_t)v1 : 0) + 8);
                v9 = (uint64_t)local_4c;
                break;
            case 4:
                v18 = (uint8_t)sub_144dd33e0(v1, v2, 238, 0) == 0 ? NULL : v1;
                if (v18->f0xb_8 == 0) {
                    return 0;
                }
                v19 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)((void *)v18 + (v19 << 3) + 12), &local_84);
                    v20 = sub_1456f8150(local_84, a2);
                    v4 = v20;
                    if ((uint8_t)v20 != 0) {
                        return v4;
                    }
                    v19 = v19 + 1;
                } while (v19 < v18->f0xb_8);
                return v4;
            default:
                __unreachable();
            }
        } else {
            if (v3 != 247) {
                if (v3 != 252) {
                    return 1;
                }
                return 0;
            }
            v21 = (uint8_t)sub_144dd33e0(v1, v2, 247, 0) != 0 ? v1 : NULL;
            v9 = (uint64_t)local_50;
            v10 = v21->f0xc_32;
        }
    } else {
        if (v3 == 16) {
            v22 = (uint8_t)sub_144dd33e0(v1, v2, 16, 0) != 0 ? v1 : NULL;
            sub_144dd3330(v22->f0x10_32, &local_70);
            if ((uint8_t)sub_1456f8150(local_70, a2)   != 0) {
                return 1;
            }
            if (v22->f0x16_8 == 0) {
                return 0;
            }
            v23 = (void *)v22 + 28;
            v24 = 0;
            do {
                sub_144dd3330(*(uint32_u *)(v23 - 4), &local_98);
                if ((uint8_t)sub_1456f8150(local_98, a2)   != 0) {
                    return 1;
                }
                sub_144dd3330(*(uint32_u *)v23, &local_9c);
                if ((uint8_t)sub_1456f8150(local_9c, a2)   != 0) {
                    return 1;
                }
                v24 = v24 + 1;
                v23 = v23 + 24;
            } while (v24 < v22->f0x16_8);
            return 0;
        }
        if ((uint32_t)(v3 - 206) < 3) {
            v4 = (uint32_t)v3 != (uint32_t)sub_142429730(a2->f0x30_8, a2->f0x9c_32);
            return v4;
        }
        if (v3 != 209) {
            return 1;
        }
        v25 = (uint8_t)sub_144dd33e0(v1, v2, 209, 0) != 0 ? v1 : NULL;
        sub_144dd3330(v25->f0x18_32, &local_54);
        if ((uint8_t)sub_1456f8150(local_54, a2)   != 0) {
            return 1;
        }
        v9 = (uint64_t)local_58;
        v10 = v25->f0x1c_32;
    }
    sub_144dd3330(v10, v9);
    v4 = (uint32_t)sub_1456f8150(*(uint32_u *)v9, a2);
    return v4;
}
