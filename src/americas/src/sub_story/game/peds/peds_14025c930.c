#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/network/network_145efdc30.h"

void sub_14025c930(void)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13, v15;
    int32_t v2, v4, v6, v8, v10, v12, v14, v16;

    if (*(uint8_t *)&g_149890ee0 != 0) {
        if ((uint8_t)sub_1451180d0(0) != 0) {
            if ((uint8_t)sub_14025cda0(0) != 0) {
                if (*(uint32_u *)&g_149863650 != 1 && *(uint32_u *)&g_149863658 != 1 && *(uint32_u *)&g_149863660 != 1) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_1498543b0) != 0) {
                        if ((uint32_t)sub_14025cdf0(&g_1498543a8) >= 5000) {
                            sub_140004b40(&g_149854378);
                            sub_143dbd7e0(0);
                            if (*(int32_u *)&g_149859cd0 > 0) {
                                v1 = 0;
                                for (;;) {
                                    sub_143dbd940(&g_1498543a0, v1);
                                    v2 = v1 + 1;
                                    if (v2 >= *(int32_u *)&g_149859cd0) break;
                                    v1 = v2;
                                }
                            }
                            if (*(int32_u *)&g_1498543b4 > 0) {
                                v3 = 0;
                                for (;;) {
                                    sub_143d9fa30(&g_1498543a0, v3, 0);
                                    v4 = v3 + 1;
                                    if (v4 >= *(int32_u *)&g_1498543b4) break;
                                    v3 = v4;
                                }
                            }
                            sub_145efdc30(&g_1498543a0);
                            *(uint8_t *)&g_149863668 = *(uint8_t *)&g_149863668 | 2;
                            sub_144d9dab0(&g_149854378);
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1451180d0(1) != 0) {
            if ((uint8_t)sub_14025cda0(1) != 0) {
                if (*(uint32_u *)&g_149872920 != 1 && *(uint32_u *)&g_149872928 != 1 && *(uint32_u *)&g_149872930 != 1) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_149863680) != 0) {
                        if ((uint32_t)sub_14025cdf0(&g_149863678) >= 5000) {
                            sub_140004b40(&g_149854378);
                            sub_143dbd7e0(1);
                            if (*(int32_u *)&g_149868fa0 > 0) {
                                v5 = 0;
                                for (;;) {
                                    sub_143dbd940(&g_149863670, v5);
                                    v6 = v5 + 1;
                                    if (v6 >= *(int32_u *)&g_149868fa0) break;
                                    v5 = v6;
                                }
                            }
                            if (*(int32_u *)&g_149863684 > 0) {
                                v7 = 0;
                                for (;;) {
                                    sub_143d9fa30(&g_149863670, v7, 0);
                                    v8 = v7 + 1;
                                    if (v8 >= *(int32_u *)&g_149863684) break;
                                    v7 = v8;
                                }
                            }
                            sub_145efdc30(&g_149863670);
                            *(uint8_t *)&g_149872938 = *(uint8_t *)&g_149872938 | 2;
                            sub_144d9dab0(&g_149854378);
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1451180d0(2) != 0) {
            if ((uint8_t)sub_14025cda0(2) != 0) {
                if (*(uint32_u *)&g_149881bf0 != 1 && *(uint32_u *)&g_149881bf8 != 1 && *(uint32_u *)&g_149881c00 != 1) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_149872950) != 0) {
                        if ((uint32_t)sub_14025cdf0(&g_149872948) >= 5000) {
                            sub_140004b40(&g_149854378);
                            sub_143dbd7e0(2);
                            if (*(int32_u *)&g_149878270 > 0) {
                                v9 = 0;
                                for (;;) {
                                    sub_143dbd940(&g_149872940, v9);
                                    v10 = v9 + 1;
                                    if (v10 >= *(int32_u *)&g_149878270) break;
                                    v9 = v10;
                                }
                            }
                            if (*(int32_u *)&g_149872954 > 0) {
                                v11 = 0;
                                for (;;) {
                                    sub_143d9fa30(&g_149872940, v11, 0);
                                    v12 = v11 + 1;
                                    if (v12 >= *(int32_u *)&g_149872954) break;
                                    v11 = v12;
                                }
                            }
                            sub_145efdc30(&g_149872940);
                            *(uint8_t *)&g_149881c08 = *(uint8_t *)&g_149881c08 | 2;
                            sub_144d9dab0(&g_149854378);
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1451180d0(3) == 0) {
            return;
        }
        if ((uint8_t)sub_14025cda0(3) == 0) {
            return;
        }
        if (*(uint32_u *)&g_149890ec0 == 1 || *(uint32_u *)&g_149890ec8 == 1 || *(uint32_u *)&g_149890ed0 == 1) {
            return;
        }
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_149881c20) == 0) {
            return;
        }
        if ((uint32_t)sub_14025cdf0(&g_149881c18) < 5000) {
            return;
        }
        sub_140004b40(&g_149854378);
        sub_143dbd7e0(3);
        if (*(int32_u *)&g_149887540 > 0) {
            v13 = 0;
            for (;;) {
                sub_143dbd940(&g_149881c10, v13);
                v14 = v13 + 1;
                if (v14 >= *(int32_u *)&g_149887540) break;
                v13 = v14;
            }
        }
        if (*(int32_u *)&g_149881c24 > 0) {
            v15 = 0;
            for (;;) {
                sub_143d9fa30(&g_149881c10, v15, 0);
                v16 = v15 + 1;
                if (v16 >= *(int32_u *)&g_149881c24) break;
                v15 = v16;
            }
        }
        sub_145efdc30(&g_149881c10);
        *(uint8_t *)&g_149890ed8 = *(uint8_t *)&g_149890ed8 | 2;
        sub_144d9dab0(&g_149854378); return;
    }
    sub_1402675a0(&g_146c31de8, 1, __noarg, 1116, 0x28939114, 0);
    return;
}

int32_t sub_14025cda0(uint32_t a1)
{
    uint64_t r8;
    struct s_14025cda0_32 *v1;

    if (a1 > 3) {
        return 0;
    }
    v1 = (struct s_14025cda0_32 *)sub_1451181c0(a1, __noarg, r8);
    if ((uint8_t)sub_1450903f0(v1->f0x280_32) == 0) {
        return sub_143da3e30(11);
    }
    return sub_145118230(v1, 11);
}

int32_t sub_14025cdf0(struct s_14025cdf0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if ((a1->f0x8_8 & 1) == 0) {
        v1 = a1->f0x4_32;
    } else {
        v2 = sub_144e4ba80();
        v3 = ((uint32_t)v2 | 1) - a1->f0x0_32;
        a1->f0x4_32 = v3;
        v1 = v3;
    }
    return v1;
}
