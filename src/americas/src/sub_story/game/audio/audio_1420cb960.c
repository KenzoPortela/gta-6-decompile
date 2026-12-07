#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cb960.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int32_t sub_1420cb960(struct s_1420cb960_0 *a1, struct s_144e06070_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x8a0_32;
    if (v1 == a3) {
        v2 = a3;
    } else {
        if ((uint8_t)sub_144e06070(a2, v1, a3) != 0) {
            return v1;
        }
        v3 = a1->f0x8a4_32;
        if (v3 == a3) {
            v2 = a3;
        } else {
            if ((uint8_t)sub_144e06070(a2, v3, a3) != 0) {
                return v3;
            }
            v4 = a1->f0x8a8_32;
            if (v4 == a3) {
                v2 = a3;
            } else {
                if ((uint8_t)sub_144e06070(a2, v4, a3) != 0) {
                    return v4;
                }
                v5 = a1->f0x8ac_32;
                if (v5 == a3) {
                    v2 = a3;
                } else {
                    if ((uint8_t)sub_144e06070(a2, v5, a3) != 0) {
                        return v5;
                    }
                    v6 = a1->f0x8b0_32;
                    if (v6 == a3) {
                        v2 = a3;
                    } else {
                        if ((uint8_t)sub_144e06070(a2, v6, a3) != 0) {
                            return v6;
                        }
                        v7 = a1->f0x8b4_32;
                        if (v7 == a3) {
                            v2 = a3;
                        } else {
                            if ((uint8_t)sub_144e06070(a2, v7, a3) != 0) {
                                return v7;
                            }
                            v8 = a1->f0x8b8_32;
                            if (v8 == a3) {
                                v2 = a3;
                            } else if ((uint8_t)sub_144e06070(a2, v8, a3) != 0) {
                                v2 = v8;
                            } else {
                                v9 = a1->f0x8bc_32;
                                if (v9 == a3) {
                                    v2 = a3;
                                } else {
                                    v2 = (uint8_t)sub_144e06070(a2, v9, a3) != 0 ? v9 : 0xffffffff;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}
