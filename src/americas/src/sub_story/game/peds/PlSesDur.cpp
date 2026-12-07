#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/PlSesDur.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/peds/peds_1404e5360.h"
#include "americas/src/sub_story/game/peds/peds_141758170.h"
#include "americas/src/sub_story/game/peds/peds_145924df0.h"

int32_t class_146204a30::vf1(struct s_1404e3040_0 *a2)
{
    uint64_t v1, v12;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    void *v9;

    v1 = this->f0x68_64;
    if (v1 != 0) {
        if ((uint8_t)sub_1404e5360(a2, ((void *)("PlaythroughId")), v1)   == 0) {
            return 0;
        }
    }
    v2 = this->f0x48_32;
    if (v2 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("GameMode")), v2)   == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("SharedId")), ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 16))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e5360(a2, ((void *)("PlSesId")), this->f0x20_64)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e39e0(a2, ((void *)("PlSesDur")), this->f0x28_32 - this->f0x20_32)   == 0) {
        return 0;
    }
    v3 = this->f0x8c_32;
    if (v3 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("PlLvl")), v3)   == 0) {
            return 0;
        }
    }
    if (this->f0x58_64 != 0) {
        if ((uint8_t)sub_145924df0(a2, ((void *)("PtyId"))) == 0) {
            return 0;
        }
    }
    v4 = this->f0x90_32;
    if (v4 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("WntdLvl")), v4)   == 0) {
            return 0;
        }
    }
    v5 = this->f0x94_32;
    if (v5 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("MbrState")), v5)   == 0) {
            return 0;
        }
    }
    v6 = this->f0x98_32;
    if (v6 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("GenFlg")), v6)   == 0) {
            return 0;
        }
    }
    v7 = this->f0x9c_32;
    if (v7 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("BuddyName")), v7)   == 0) {
            return 0;
        }
    }
    v8 = this->f0xa0_32;
    if (v8 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("Chpt")), v8)   == 0) {
            return 0;
        }
    }
    v9 = ((char *)((void *)this)) + 56;
    if (*(uint128_u *)v9 != 0) {
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(v9))) == 0) {
            return 0;
        }
        v10 = this->f0x84_32;
        if (v10 != 0) {
            if ((uint8_t)sub_1404e39e0(a2, ((void *)("Chk")), v10)   == 0) {
                return 0;
            }
        }
    }
    if (this->f0x48_32 != 0) {
        if (this->f0x50_64 != 0) {
            if ((uint8_t)sub_145924df0(a2, ((void *)("SpStoryId"))) == 0) {
                return 0;
            }
            v11 = this->f0x88_32;
            if (v11 != 0) {
                if ((uint8_t)sub_1404e39e0(a2, ((void *)("Char")), v11)   == 0) {
                    return 0;
                }
            }
        }
    }
    v12 = this->f0x30_64;
    if (v12 != 0) {
        if ((uint8_t)sub_1404e5360(a2, ((void *)("BldVer")), v12)   == 0) {
            return 0;
        }
    }
    v13 = this->f0x8_32;
    if (v13 != 0) {
        if ((uint8_t)sub_1404e39e0(a2, ((void *)("ClientConfig")), v13)   == 0) {
            return 0;
        }
    }
    v14 = this->f0xc_32;
    v15 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (v14 == 0) {
        return v15;
    }
    if ((uint8_t)sub_1404e39e0(a2, ((void *)("ConfigVer")), v14)   == 0) {
        v15 = 0;
    }
    return v15;
}
