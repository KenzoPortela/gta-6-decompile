#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d26d80.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/network/network_1400f9d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/stats/stats_1407e4aa0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/system/system_141c09660.h"
#include "americas/src/sub_story/game/network/network_142f5a9f0.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/audio/audio_144ead300.h"
#include "americas/src/sub_story/game/audio/audio_144ead3b0.h"
#include "americas/src/sub_story/game/network/network_1451180f0.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb52e0.h"

int32_t sub_141d26d80(uint32_t a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v3;
    uint32_t v7;

    v1 = sub_145268610();
    if ((uint32_t)v1 < 4) {
        if ((uint8_t)sub_145bb52e0() != 0) {
            v2 = sub_14010a360(1);
            if ((uint8_t)v2 != 0) {
                v2 = sub_1400f9d40();
                if ((uint8_t)v2 != 0) {
                    v2 = sub_1452685a0();
                    if ((uint8_t)v2 != 0) goto L_b10;
                }
            }
            v3 = 5;
            v4 = 0;
            goto L_b3;
        }
    L_b10:
        v4 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1400f9d40() == 0) {
            return v4;
        }
        v5 = sub_1451180f0((uint32_t)v1);
        if (((uint32_t)v5 & 0xfffffffd) != 1) {
            if ((uint32_t)v5 == 4) {
                v6 = sub_1452685a0();
                if ((uint8_t)v6 == 0) {
                    v3 = 7;
                    goto L_b14;
                }
            }
            v7 = a1 - 1;
            if (v7 < 2) {
                v3 = 3;
            } else {
                sub_144ead300(1, a1);
                v8 = sub_144ead3b0(a1);
                if ((uint8_t)v8 != 0) {
                    v8 = sub_1419110e0();
                    if (v8 != 0) {
                        v8 = VCALL(v8, 8)(v8, (uint32_t)v1, 13);
                        if ((uint8_t)v8 == 0) {
                            v3 = 11;
                            v4 = 0;
                            goto L_b3;
                        }
                    }
                }
                if (a1 == 6) {
                    v9 = sub_143dccf30();
                    if ((uint8_t)v9 != 0) {
                        v3 = 8;
                        v4 = 0;
                        goto L_b3;
                    }
                    if ((uint8_t)sub_141c09660(28) != 0) {
                        v10 = sub_143ecb630();
                        if ((uint8_t)v10 != 0) {
                            v3 = 9;
                            goto L_b38;
                        }
                    }
                    if ((uint8_t)sub_1441f54e0() != 0) {
                        v11 = sub_1441f54f0();
                        if ((uint8_t)v11 != 0) {
                            v3 = 9;
                            goto L_b38;
                        }
                    }
                    v12 = sub_143ec9800();
                    if ((uint8_t)v12 != 0) {
                        v3 = 9;
                    } else {
                        v13 = sub_142f5a9f0(*(uint64_u *)&g_14aae3b18);
                        if ((uint8_t)v13 != 0) {
                            v3 = 9;
                        } else {
                            v14 = sub_1407e4aa0(*(uint64_u *)&g_14aae3b68);
                            if ((uint8_t)v14 == 0) {
                                v3 = 3;
                                goto L_b34;
                            }
                            v3 = 9;
                        }
                    }
                L_b38:
                    v4 = 0;
                    goto L_b3;
                }
                v3 = 3;
            }
        L_b34:
            v4 = (v4 & 0xffffffffffffff00) | 1;
            goto L_b3;
        }
        v3 = 7;
    L_b14:
        v4 = 0;
    } else {
        v3 = 1;
        v4 = (rbp & 0xffffffffffffff00) | 1;
    }
L_b3:
    if (a2 == NULL) {
        return v4;
    }
    *(uint8_t *)a2 = v3;
    return v4;
}
