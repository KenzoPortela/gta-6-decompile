#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/renderer/renderer_142031330.h"
#include "americas/src/sub_story/game/renderer/renderer_1420313b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031430.h"
#include "americas/src/sub_story/game/renderer/renderer_1420314b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031530.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5da20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5daa0.h"

void sub_140468500(void)
{
    sub_140468960(); return;
}

void sub_140468510(void)
{
    sub_1404689e0(); return;
}

void sub_140468520(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab6c;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab6c = v1 - 1;
    } else {
        v2 = sub_144f97130(832);
        v3 = *(uint32_u *)&g_148d55b9c;
        if (v3 == *(uint32_u *)&g_148d55b98) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d55b98, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d55b9c;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d55ba0;
        *(uint32_u *)&g_148d55b9c = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}

void sub_1404685a0(struct s_1404685a0_0 *a1)
{
    struct s_1404685a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1404685a0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f40eb0(a1) != 0) {
        return;
    }
    v2 = v1->f0x9b_8;
    if ((v2 & 8) != 0) {
        sub_140468a60();
    } else if ((v2 & 0x10) != 0) {
        if ((a1->f0xb0_8 & 0x10) != 0) {
            sub_140468640();
        } else if (sub_144e4c850(v1->f0x58_32, v1->f0x84_8) != 0) {
            sub_140468640();
        } else {
            sub_1404686c0();
        }
    }
    if ((a1->f0xb0_8 & 0x10) == 0) {
        if (sub_144e4c850(v1->f0x58_32, v1->f0x84_8) == 0) {
            sub_1404686c0(); return;
        }
    }
    sub_140468640(); return;
}

void sub_140468640(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab40;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab40 = v1 - 1;
    } else {
        v2 = sub_144f97130(432);
        v3 = *(uint32_u *)&g_148d4aaec;
        if (v3 == *(uint32_u *)&g_148d4aae8) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d4aae8, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d4aaec;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d4aaf0;
        *(uint32_u *)&g_148d4aaec = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}

void sub_1404686c0(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab3c;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab3c = v1 - 1;
    } else {
        v2 = sub_144f97130(336);
        v3 = *(uint32_u *)&g_148d49adc;
        if (v3 == *(uint32_u *)&g_148d49ad8) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d49ad8, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d49adc;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d49ae0;
        *(uint32_u *)&g_148d49adc = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}

void sub_140468740(struct s_140468740_0 *a1)
{
    struct s_140468740_32 *v1;
    void *v2, *v3, *v6;
    struct s_140468740_33 *v4;
    struct s_140468740_34 *v5;

    v1 = (struct s_140468740_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f40eb0(a1) != 0) {
        return;
    }
    v2 = (void *)v1 + 16;
    if (sub_144e8f430(v2, *(uint32_u *)&g_14999ee14) != 0) {
        sub_142031330(); return;
    }
    v3 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v3, *(uint32_u *)&g_148fe0fd4) == 0) {
        if (sub_144e8f430(v2, *(uint32_u *)&g_14999f0e4) == 0) {
            if ((int8_t)a1->f0x101_8 < 0) {
                return;
            }
            if ((uint8_t)sub_144eeb4c0(a1) != 0) {
                if (sub_144e8f430(v3, *(uint32_u *)&g_14aae388c) == 0) {
                    if ((uint8_t)sub_144f42e00(a1) == 0) {
                        sub_1404685a0(a1); return;
                    }
                }
            }
            if ((v1->f0x9b_8 & 0x10) != 0) {
                sub_145d5daa0(); return;
            }
            if (a1->f0xc0_16 == 15) {
                sub_140468960(); return;
            }
            if ((v1->f0x99_8 & 7) == 4) {
                sub_1420313b0(); return;
            }
            if ((a1->f0xb0_8 & 0x10) == 0) {
                if (sub_144e4c850(v1->f0x58_32, v1->f0x84_8) == 0) {
                    v4 = (struct s_140468740_33 *)sub_1453c0100(a1->f0x9c_32);
                    if (v4 == NULL) {
                        if (class_1462e6510__vf82((struct class_1462e6510 *)a1) == 0) {
                            sub_142031530(); return;
                        }
                        sub_1420314b0(); return;
                    }
                    v5 = (struct s_140468740_34 *)v4->f0x18_64;
                    if (v5 == NULL) {
                        return;
                    }
                    v6 = (void *)v5->f0x250_64;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 1) {
                        sub_1435a35b0(); return;
                    }
                    sub_1435a3530(); return;
                }
            }
            if ((uint8_t)sub_144fc9b60(a1->f0x9c_32) == 0) {
                sub_142031430(); return;
            }
            sub_1435a34b0(); return;
        }
    }
    if ((a1->f0xb0_8 & 0x10) == 0) {
        if (sub_144e4c850(v1->f0x58_32, v1->f0x84_8) == 0) {
            sub_1435a3430(); return;
        }
    }
    sub_145d5da20(); return;
}

void sub_140468960(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab60;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab60 = v1 - 1;
    } else {
        v2 = sub_144f97130(368);
        v3 = *(uint32_u *)&g_148d52b6c;
        if (v3 == *(uint32_u *)&g_148d52b68) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d52b68, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d52b6c;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d52b70;
        *(uint32_u *)&g_148d52b6c = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}

void sub_1404689e0(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab70;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab70 = v1 - 1;
    } else {
        v2 = sub_144f97130(768);
        v3 = *(uint32_u *)&g_148d57bbc;
        if (v3 == *(uint32_u *)&g_148d57bb8) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d57bb8, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d57bbc;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d57bc0;
        *(uint32_u *)&g_148d57bbc = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}

void sub_140468a60(void)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    void *v6;

    v1 = *(uint32_u *)&g_148d7ab74;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab74 = v1 - 1;
    } else {
        v2 = sub_144f97130(384);
        v3 = *(uint32_u *)&g_148d58bcc;
        if (v3 == *(uint32_u *)&g_148d58bc8) {
            v4 = v3 >> 1;
            sub_1456c1ff0(&g_148d58bc8, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
            v5 = *(uint32_u *)&g_148d58bcc;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)&g_148d58bd0;
        *(uint32_u *)&g_148d58bcc = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}
