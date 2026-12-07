#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_1400f9d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/stats/stats_14026a940.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/system/system_141c09660.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/network/network_1420aed50.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/network/network_143dcbca0.h"
#include "americas/src/sub_story/game/network/network_143dcbde0.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/audio/audio_144ead300.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_14093cdc0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v7, v9, v10;
    void *v2;
    struct s_143dcd080_0 *v6;
    uint32_t v8;
    struct s_14093cdc0_33 *v11;
    uint8_t local_29;

    v1 = a1;
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a1 <= 8) {
        if ((uint8_t)sub_144ead300(1, a1)   == 0) {
            if (a1 != 0) {
                if ((uint8_t)sub_144ead300(16, a1)   != 0) {
                    v2 = *(ptr_u *)(sub_144f507b0() + 384);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 16;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                sub_144ead300(21, a1);
                sub_144ead300(22, a1);
                if ((uint8_t)sub_144ead300(20, a1)   != 0) {
                    if ((uint8_t)sub_14026a940() != 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 20;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(3, a1)   != 0) {
                    if ((uint8_t)sub_140388490() == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(4, a1)   != 0) {
                    if ((uint8_t)sub_1400f9d40() == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(31, a1)   != 0) {
                    v4 = sub_145268610();
                    if ((uint8_t)sub_143dcbde0((uint32_t)v4) == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 31;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                sub_144ead300(23, a1);
                if ((uint8_t)sub_144ead300(5, a1)   != 0) {
                    if ((uint8_t)sub_14010a360(1) == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(7, a1)   != 0) {
                    if ((uint8_t)sub_14220d970() == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                if ((uint8_t)sub_1452685a0() == 0) {
                    if ((uint8_t)sub_143dcbca0(0) == 0) {
                        if ((uint8_t)sub_144ead300(17, a1)   == 0) goto L_b36;
                        if ((uint8_t)sub_1452685a0() != 0) goto L_b36;
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 17;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(6, a1)   != 0) {
                    if ((uint8_t)sub_1452685a0() == 0) {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
                        return sub_14220d920(v1, v3, a2);
                    }
                }
            L_b36:
                if ((uint8_t)sub_1452685a0() != 0) {
                    local_29 = 0;
                    v5 = sub_145268610();
                    v6 = (struct s_143dcd080_0 *)sub_1451181c0((uint32_t)v5, __noarg, __noarg);
                    v7 = sub_143dcd080(v6, &local_29, a3);
                    v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 14;
                    if ((uint8_t)sub_144ead300(14, a1)   != 0) {
                        if ((((uint8_t)sub_141c09660(7) ^ 1) | (uint8_t)v7) != 1) {
                            v9 = v8;
                            v10 = sub_14220d920(a1, v9, a2);
                            return v10;
                        }
                    }
                    v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 15;
                    if ((uint8_t)sub_144ead300(15, a1)   != 0) {
                        if (((uint8_t)v7 & (uint8_t)sub_141c09660(7)) != 0) {
                            v9 = v8;
                            v10 = sub_14220d920(a1, v9, a2);
                            return v10;
                        }
                    }
                }
                if ((uint8_t)sub_144ead300(8, a1)   != 0) {
                    if ((uint8_t)sub_141c09660(3) == 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                if ((uint8_t)sub_144ead300(8, a1)   != 0) {
                    if ((uint8_t)sub_141c09660(5) == 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                if ((uint8_t)sub_144ead300(8, a1)   != 0) {
                    if ((uint8_t)sub_141c09660(27) == 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                if ((uint8_t)sub_144ead300(32, a1)   != 0) {
                    if ((uint8_t)sub_1420aed50() != 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 32;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                v11 = (struct s_14093cdc0_33 *)sub_141cd6820();
                if ((uint8_t)sub_144ead300(32, a1)   != 0 && v11->f0x58_8 == 2 && v11->f0x78_32 != 0) {
                    v9 = (__clobbered_rdx & 0xffffffffffffff00) | 32;
                    v10 = sub_14220d920(a1, v9, a2);
                    return v10;
                }
                if ((uint8_t)sub_144ead300(11, a1)   != 0) {
                    if ((uint8_t)sub_143242380(*(uint64_u *)&g_14aae3b68) != 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 11;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                if ((uint8_t)sub_144ead300(12, a1)   != 0) {
                    if ((uint8_t)sub_1432421c0(*(uint64_u *)&g_14aae3b68) == 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 12;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                sub_144ead300(13, a1);
                sub_144ead300(2, a1);
                if ((uint8_t)sub_144ead300(30, a1)   != 0) {
                    if ((uint8_t)sub_143ec9810() == 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 30;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                if ((uint8_t)sub_144ead300(9, a1)   != 0) {
                    if ((uint8_t)sub_140cac900() == 0) {
                        if ((uint8_t)sub_141c09660(28) != 0) {
                            v9 = (__clobbered_rdx & 0xffffffffffffff00) | 9;
                            v10 = sub_14220d920(a1, v9, a2);
                            return v10;
                        }
                    }
                }
                if ((uint8_t)sub_144ead300(28, a1)   != 0) {
                    if ((uint8_t)sub_1441f54e0() != 0) {
                        if ((uint8_t)sub_1441f54c0() == 0) {
                            v9 = (__clobbered_rdx & 0xffffffffffffff00) | 28;
                            v10 = sub_14220d920(a1, v9, a2);
                            return v10;
                        }
                    }
                }
                if ((uint8_t)sub_144ead300(29, a1)   != 0) {
                    v9 = (__clobbered_rdx & 0xffffffffffffff00) | 29;
                    v10 = sub_14220d920(a1, v9, a2);
                    return v10;
                }
                if ((uint8_t)sub_144ead300(10, a1)   != 0) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b18 + 469)) == 0) {
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 10;
                        v10 = sub_14220d920(a1, v9, a2);
                        return v10;
                    }
                }
                v9 = 0;
                v10 = sub_14220d920(a1, v9, a2);
                return v10;
            }
            v1 = 0;
            v3 = 0;
        } else {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        return sub_14220d920(v1, v3, a2);
    }
    sub_1457d1ec0(&g_146842ff0, 1, 767, 0xf057f92e);
    sub_1457d1ec0(&g_146842ff0, 4, 769, 0x3ef6308b);
    if (a2 != NULL) {
        *(uint8_t *)a2 = 255;
    }
    return 0;
}
