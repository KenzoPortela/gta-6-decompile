#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"

int32_t sub_140d6a300(uint64_t a1, struct s_140d6a300_1 *a2, struct s_140d6a360_0 *a3, struct s_140d6a360_1 *a4)
{
    struct s_140d6a300_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140d6a300_32 *)a2->f0x190_64;
    v2 = sub_140d6a3e0(a3);
    v3 = v1->f0x1be_8;
    if (((uint8_t)v2 == 0 || (v3 & 0x10) == 0) && (~(uint8_t)v2 & ((v3 & 0x20) >> 5)) == 0) {
        return sub_140d6a360(a3, a4);
    }
    return 0;
}

int8_t sub_140d6a360(struct s_140d6a360_0 *a1, struct s_140d6a360_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    v1 = a1->f0x3c_32;
    if ((((v1 & 0xff00) != 0) & (uint8_t)((v1 & 8) >> 3)) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(a1->f0x0_64 + 3344);
        if (__builtin_expect(!!(a2->f0x30_8 == 2), 1)) {
            return sub_140d6a620(v3);
        }
        v4 = sub_140d6a3b0(v3);
        v2 = (uint8_t)v4 ^ 1;
    }
    return v2;
}

int8_t sub_140d6a3b0(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 > 1123548853) {
        if (a1 == 1123548854 || a1 == 1336160935) {
            return v1;
        }
    } else {
        if (a1 == -1361377514) {
            return v1;
        }
        if (a1 == 104293071) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_140d6a3e0(struct s_140d6a3e0_0 *a1)
{
    uint64_t rsi;
    struct s_140d6a3e0_32 *v1;
    uint32_t v2;
    uint32_t v3;
    struct s_140d6a3e0_33 *v4;
    uint64_t v5, v7;
    void *v6;

    v1 = (struct s_140d6a3e0_32 *)a1->f0x0_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v1->f0xd10_32;
    if (v3 > 445713286) {
        if (v3 < 1654393052) {
            if (__builtin_expect(!!(v3 > 1521764332), 0)) {
                if (v3 == 1552436057 || v3 == 1521764333) {
                    return v2;
                }
            } else {
                if (v3 == 445713287) {
                    return v2;
                }
                if (v3 == 697060367) {
                    return v2;
                }
            }
        } else if (v3 > 1886009121) {
            if (__builtin_expect(!!(v3 == 1886009122), 0)) {
                return v2;
            }
            if (v3 == 2090390023) {
                return v2;
            }
        } else {
            if (v3 == 1654393052) {
                return v2;
            }
            if (v3 == 1786869143) {
                return v2;
            }
        }
    } else if (v3 > -989229343) {
        if (v3 < -638006849) {
            if (v3 == -989229342) {
                return v2;
            }
            if (v3 == -893323689) {
                return v2;
            }
        } else {
            if (v3 == -638006849) {
                return v2;
            }
            if (v3 == -90390423) {
                return v2;
            }
        }
    } else if (v3 > -1448678525) {
        if (v3 == -1233081508) {
            return v2;
        }
        if (v3 == -1448678524) {
            return v2;
        }
    } else {
        if (v3 == -2052349429) {
            return v2;
        }
        if (v3 == -1517854582) {
            return v2;
        }
    }
    v4 = (struct s_140d6a3e0_33 *)v1->f0x0_64;
    v5 = sub_144f29860(v4, 0xbd0f3414, 3);
    if ((uint8_t)v5 == 0) {
        v5 = sub_144f29860(v4, 0xbd0f3414, 0);
        if ((uint8_t)v5 == 0) {
            v5 = sub_144f29860(v4, 0xbd0f3414, 1);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
        }
    }
    v6 = (void *)v1->f0xc88_64;
    v7 = v4->f0x50_64 + ((uint32_t)(uint8_t)v5 << 4);
    if (!(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v7 - 8) << 3)) + *(uint16_u *)(v6 + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v7 - 6) * 24 + 12)) > 0.0f)) {
        return 0;
    }
    return v2;
}

void *sub_140d6a590(void *a1)
{
    uint128_t v1, v5;
    bool v2, v6;
    uint64_t v3, v4, v7, v8;

    v1 = *(uint128_t *)a1;
    v2 = v1 == 0;
    *(uint128_t *)a1 = v2 ? 0 : v1;
    v3 = v2 ? 0 : (uint64_t)v1;
    v4 = v2 ? 0 : (uint64_t)(v1 >> 64);
    for (;;) {
        if (__builtin_expect(!!(v3 >> 32 == 0), 0)) {
            v4 = 0;
            break;
        }
        v5 = *(uint128_t *)a1;
        v6 = v5 == (((uint128_t)v4 << 64) | v3);
        *(uint128_t *)a1 = v6 ? ((uint128_t)*(uint64_u *)v4 << 64) | (((uint64_t)((uint32_t)(v3 >> 32) - 1) << 32) | (uint32_t)(v3 + 1)) : v5;
        v7 = v6 ? v3 : (uint64_t)v5;
        v8 = v6 ? v4 : (uint64_t)(v5 >> 64);
        if (((v3 ^ v7) | (v4 ^ v8)) != 0) {
            v3 = v7;
            v4 = v8;
        } else {
            break;
        }
    }
    return (void *)v4;
}

int8_t sub_140d6a620(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 > -90390424), 0)) {
        if (a1 > 1252229761) {
            if (a1 > 2010688294) {
                if (a1 == 2010688295) {
                    return v1;
                }
                if (a1 == 2090390023) {
                    return v1;
                }
            } else if (a1 == 1252229762 || a1 == 1460652750) {
                return v1;
            }
        } else if (a1 > 589796250) {
            if (a1 == 1093510725 || a1 == 949094097 || a1 == 589796251) {
                return v1;
            }
        } else if (a1 == -90390423 || a1 == 185706254 || a1 == 266822471) {
            return v1;
        }
    } else if (a1 < -1023383112) {
        if (__builtin_expect(!!(a1 < -1291459257), 0)) {
            if (a1 < -1558042300) {
                if (a1 == -1971704849 || a1 == -1585692108 || a1 == -2093266958) {
                    return v1;
                }
            } else if (a1 == -1558042300 || a1 == -1415294659) {
                return v1;
            }
        } else if (a1 == -1125105727 || a1 == -1060405038 || a1 == -1291459257) {
            return v1;
        }
    } else if (a1 > -459798678) {
        if (__builtin_expect(!!(a1 > -303539446), 1)) {
            if (a1 == -100961487 || a1 == -303539445) {
                return v1;
            }
        } else if (a1 == -312657472 || a1 == -326200675 || a1 == -459798677) {
            return v1;
        }
    } else if (a1 < -474336983) {
        if (a1 == -647776885 || a1 == -534134898 || a1 == -1023383112) {
            return v1;
        }
    } else if (a1 == -474336983) {
        return v1;
    }
    return 0;
}
