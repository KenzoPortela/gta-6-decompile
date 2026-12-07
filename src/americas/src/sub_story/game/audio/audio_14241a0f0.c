#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b9a0.h"
#include "americas/src/sub_story/game/script/script_1414a3230.h"
#include "americas/src/sub_story/game/animation/animation_1418da990.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_1451d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb30.h"

uint64_t sub_14241a0f0(struct s_14241c9a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x98b0f52d) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c9a0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

uint64_t sub_14241a130(struct s_144e660a0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 <= 901221386) {
        if (a2 < -1117342459) {
            if (__builtin_expect(!!(a2 == -1980397915), 0)) {
                *(uint64_u *)local_40 = 0;
                sub_144e660a0(a1, local_40);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)local_40;
            }
            if (__builtin_expect(!!(a2 == -1885492247), 0)) {
                v1 = (uint64_t)a1 + 56;
                *(uint32_u *)a3 = 4;
                return v1;
            }
            if (__builtin_expect(!!(a2 != -1804269330), 1)) {
                return 0;
            }
            return (uint64_t)a1 + 8;
        }
        if (a2 > -145471387) {
            if (a2 == -145471386) {
                v1 = (uint64_t)a1 + 48;
                *(uint32_u *)a3 = 12;
                return v1;
            }
            if (a2 != 18243940) {
                return 0;
            }
            *(uint32_u *)a3 = 17;
            return (uint64_t)a1 + 16;
        }
        if (a2 == -1117342459) {
            v1 = (uint64_t)a1 + 40;
            *(uint32_u *)a3 = 12;
            return v1;
        }
        if (a2 != -577019019) {
            return 0;
        }
        v1 = (uint64_t)a1 + 44;
        *(uint32_u *)a3 = 4;
        return v1;
    }
    if (a2 < 1658451670) {
        if (__builtin_expect(!!(a2 == 901221387), 0)) {
            *(uint32_u *)a3 = 6;
            return (uint64_t)a1 + 32;
        }
        if (a2 == 1237255196) {
            v1 = (uint64_t)a1 + 12;
            *(uint32_u *)a3 = 12;
            return v1;
        }
        if (__builtin_expect(!!(a2 != 1381646723), 1)) {
            return 0;
        }
        v1 = (uint64_t)a1 + 52;
        *(uint32_u *)a3 = 3;
        return v1;
    }
    if (a2 > 2106887727) {
        if (a2 == 2106887728) {
            v1 = (uint64_t)a1 + 28;
            *(uint32_u *)a3 = 4;
            return v1;
        }
        if (a2 != 2111060667) {
            return 0;
        }
        v1 = (uint64_t)a1 + 36;
        *(uint32_u *)a3 = 3;
        return v1;
    }
    if (a2 == 1658451670) {
        *(uint32_u *)a3 = 9;
        return (uint64_t)a1 + 60;
    }
    if (a2 != 1771412351) {
        return 0;
    }
    *(uint64_u *)&local_40[16] = 0;
    sub_144e660a0(a1, local_40);
    *(uint32_u *)a3 = 17;
    return *(uint64_u *)&local_40[16];
}

void *sub_14241a2e0(struct s_144e660a0_0 *a1, int32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 != -651538229), 0)) {
        return sub_14241a130(a1, (uint32_t)a2, a3);
    }
    *(uint32_u *)a3 = 9;
    return (void *)a1 + 392;
}

void *sub_14241a300(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x31d7ebf1) {
        return NULL;
    }
    *(uint32_u *)a3 = 4;
    return a1 + 8;
}

uint64_t sub_14241a320(struct s_14241c970_0 *a1, uint32_t a2, void *a3)
{
    uint64_t local_30;

    if (__builtin_expect(!!(a2 != 0x656b141c), 0)) {
        return sub_14240a0d0(a1, a2, a3);
    }
    local_30 = 0;
    sub_14241c970(a1, &local_30);
    *(uint32_u *)a3 = 17;
    return local_30;
}

uint64_t sub_14241a360(struct s_14241c940_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0xbef83f1b) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c940(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

void *sub_14241a3a0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x7519a710) {
        return sub_14240a0d0(a1, a2, a3);
    }
    *(uint32_u *)a3 = 13;
    return a1 + 12;
}

uint64_t sub_14241a3c0(struct s_14241c900_0 *a1, uint32_t a2, void *a3)
{
    uint64_t local_30;

    if (__builtin_expect(!!(a2 != 0x9bb6dd30), 0)) {
        return sub_14240a0d0(a1, a2, a3);
    }
    local_30 = 0;
    sub_14241c900(a1, &local_30);
    *(uint32_u *)a3 = 17;
    return local_30;
}

uint64_t sub_14241a400(struct s_14241c900_0 *a1, uint32_t a2, void *a3)
{
    uint64_t local_30;

    if (__builtin_expect(!!(a2 != 0x61cd7869), 0)) {
        return sub_14240a0d0(a1, a2, a3);
    }
    local_30 = 0;
    sub_14241c900(a1, &local_30);
    *(uint32_u *)a3 = 17;
    return local_30;
}

void *sub_14241a440(void *a1, uint32_t a2, void *a3)
{
    void *v1;

    if (a2 == 0xacb1c61c) {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 16;
    } else if (a2 == 0x3550f5e) {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 24;
    } else {
        if (a2 != 0x760acca0) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = a1 + 12;
    }
    return v1;
}

void *sub_14241a490(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x69959b7f) {
        v1 = 8;
    } else {
        if (a2 != 0xa514befa) {
            return NULL;
        }
        v1 = 12;
    }
    *(uint32_u *)a3 = 12;
    return a1 + v1;
}

uint64_t sub_14241a4c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x918e7deb) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 20;
    } else if (a2 == 0x6c42f444) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (a2 != 0xd41e97be) {
            return sub_142418920(a1, a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 16;
    }
    return v1;
}

uint64_t sub_14241a510(struct s_140c6b9a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 == 0x2d28a2ab) {
        *(uint64_u *)&local_40[16] = 0;
        sub_140c6b9a0(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)&local_40[16];
    } else if (a2 != 0xdb012f3b) {
        v1 = 0;
    } else {
        *(uint64_u *)local_40 = 0;
        sub_140c6b9a0(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)local_40;
    }
    return v1;
}

uint64_t sub_14241a580(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0x18b4e4e2), 0)) {
        v1 = (uint64_t)a1 + 20;
        *(uint32_u *)a3 = 13;
    } else {
        if (a2 != 0xd52094b3) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}

uint64_t sub_14241a5b0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -664237868) {
        if (a2 == -664237867) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 40;
        } else if (a2 == 560604366) {
            v1 = (uint64_t)a1 + 20;
            *(uint32_u *)a3 = 13;
        } else {
            if (__builtin_expect(!!(a2 != 1733451568), 1)) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 32;
        }
    } else if (a2 == -1247968268) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 36;
    } else if (a2 == -901413802) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 28;
    } else {
        if (a2 != -782526679) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}

uint64_t sub_14241a640(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 485217165) {
        if (__builtin_expect(!!(a2 == 485217166), 0)) {
            v1 = (uint64_t)a1 + 36;
            *(uint32_u *)a3 = 13;
        } else if (a2 == 611967902) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 52;
        } else {
            if (a2 != 1435184706) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 == -2004730152) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 44;
    } else if (a2 == -275388813) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 28;
    } else {
        if (a2 != 184629884) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}

uint64_t sub_14241a750(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -921954758) {
        if (__builtin_expect(!!(a2 > 1110896407), 0)) {
            if (__builtin_expect(!!(a2 == 1110896408), 1)) {
                v1 = 4;
            } else {
                if (a2 != 1184596694) {
                    return 0;
                }
                v1 = 8;
            }
        } else if (a2 == -921954757) {
            v1 = 28;
        } else {
            if (a2 != 476378988) {
                return 0;
            }
            v1 = 16;
        }
    } else if (a2 > -1643611082) {
        if (a2 == -1643611081) {
            v1 = 24;
        } else {
            if (a2 != -1279283135) {
                return 0;
            }
            v1 = 32;
        }
    } else if (a2 == -1883695069) {
        v1 = 20;
    } else {
        if (a2 != -1696837448) {
            return 0;
        }
        v1 = 12;
    }
    *(uint32_u *)a3 = 9;
    return (uint64_t)a1 + v1;
}

uint64_t sub_14241a800(struct s_1451d3ae0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_60[56];

    if (__builtin_expect(!!(a2 > -341676845), 0)) {
        if (__builtin_expect(!!(a2 < 1153964379), 0)) {
            if (a2 != -341676844) {
                if (a2 != 1064684737) {
                    return 0;
                }
                *(uint64_u *)local_60 = 0;
                sub_1451d3ae0(a1, local_60);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)local_60;
            }
            v1 = (uint64_t)a1 + 4;
        } else if (a2 == 1153964379) {
            v1 = (uint64_t)a1 + 8;
        } else if (a2 == 1337695475) {
            v1 = (uint64_t)a1 + 24;
        } else {
            if (__builtin_expect(!!(a2 != 2134238453), 0)) {
                return 0;
            }
            v1 = (uint64_t)a1 + 20;
        }
        *(uint32_u *)a3 = 9;
    } else {
        if (a2 < -1061063209) {
            if (a2 == -1856968756) {
                *(uint64_u *)&local_60[32] = 0;
                sub_1451d3ae0(a1, local_60);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_60[32];
            }
            if (a2 != -1776703609) {
                return 0;
            }
            v1 = (uint64_t)a1 + 12;
        } else {
            if (a2 != -1061063209) {
                if (a2 == -1020843806) {
                    *(uint64_u *)&local_60[16] = 0;
                    sub_1451d3ae0(a1, local_60);
                    *(uint32_u *)a3 = 17;
                    return *(uint64_u *)&local_60[16];
                }
                if (__builtin_expect(!!(a2 != -954091771), 0)) {
                    return 0;
                }
                *(uint64_u *)&local_60[48] = 0;
                sub_1451d3ae0(a1, local_60);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_60[48];
            }
            v1 = (uint64_t)a1 + 16;
        }
        *(uint32_u *)a3 = 6;
    }
    return v1;
}

uint64_t sub_14241a970(struct s_14241c8c0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 < -130656219) {
        if (a2 < -1176627008) {
            if (a2 > -1260163282) {
                if (__builtin_expect(!!(a2 == -1260163281), 1)) {
                    v1 = (uint64_t)a1 + 40;
                    *(uint32_u *)a3 = 13;
                    return v1;
                }
                if (a2 != -1255480731) {
                    return 0;
                }
                v1 = (uint64_t)a1 + 60;
                *(uint32_u *)a3 = 4;
                return v1;
            }
            if (__builtin_expect(!!(a2 == -1967615757), 0)) {
                v1 = (uint64_t)a1 + 61;
                *(uint32_u *)a3 = 4;
                return v1;
            }
            if (a2 != -1578955411) {
                return 0;
            }
            v1 = (uint64_t)a1 + 76;
            *(uint32_u *)a3 = 10;
            return v1;
        }
        if (a2 < -961492591) {
            if (a2 == -1176627008) {
                local_30 = 0;
                sub_14241c8c0(a1, &local_30);
                *(uint32_u *)a3 = 17;
                return local_30;
            }
            if (a2 != -1039708913) {
                return 0;
            }
            v1 = (uint64_t)a1 + 12;
            *(uint32_u *)a3 = 13;
            return v1;
        }
        if (a2 == -961492591) {
            v1 = (uint64_t)a1 + 24;
            *(uint32_u *)a3 = 10;
            return v1;
        }
        if (a2 == -467676393) {
            v1 = (uint64_t)a1 + 48;
            *(uint32_u *)a3 = 6;
            return v1;
        }
        if (a2 != -341676844) {
            return 0;
        }
        v1 = (uint64_t)a1 + 4;
        *(uint32_u *)a3 = 9;
        return v1;
    }
    if (a2 > 1006464451) {
        if (a2 < 1153964379) {
            if (a2 == 1006464452) {
                v1 = (uint64_t)a1 + 68;
                *(uint32_u *)a3 = 10;
                return v1;
            }
            if (__builtin_expect(!!(a2 != 1116745543), 0)) {
                return 0;
            }
            v1 = (uint64_t)a1 + 36;
            *(uint32_u *)a3 = 9;
            return v1;
        }
        if (__builtin_expect(!!(a2 == 1153964379), 0)) {
            v1 = (uint64_t)a1 + 8;
            *(uint32_u *)a3 = 9;
            return v1;
        }
        if (a2 == 1436268467) {
            v1 = (uint64_t)a1 + 80;
            *(uint32_u *)a3 = 4;
            return v1;
        }
        if (a2 != 1901738586) {
            return 0;
        }
        v1 = (uint64_t)a1 + 20;
        *(uint32_u *)a3 = 4;
        return v1;
    }
    if (a2 < -86343208) {
        if (a2 == -130656219) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 32;
        }
        if (a2 != -105396810) {
            return 0;
        }
        v1 = (uint64_t)a1 + 52;
        *(uint32_u *)a3 = 13;
        return v1;
    }
    if (a2 == -86343208) {
        v1 = (uint64_t)a1 + 28;
        *(uint32_u *)a3 = 6;
        return v1;
    }
    if (a2 == 755245853) {
        v1 = (uint64_t)a1 + 64;
        *(uint32_u *)a3 = 10;
        return v1;
    }
    if (__builtin_expect(!!(a2 != 948567789), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 + 72;
    *(uint32_u *)a3 = 10;
    return v1;
}

void *sub_14241ab70(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xbc3cd782) {
        return sub_14240a0d0(a1, a2, a3);
    }
    *(uint32_u *)a3 = 13;
    return a1 + 12;
}

uint64_t sub_14241ab90(struct s_14241c7b0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_60[80];

    if (a2 < 332484516) {
        if (a2 < -684441727) {
            if (!(a2 == -2022641219)) {
                if (a2 != -849475014) {
                    return 0;
                }
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 16;
            } else {
                *(uint32_u *)a3 = 10;
                v1 = (uint64_t)a1 + 8;
            }
        } else if (a2 == -684441727) {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 20;
        } else if (a2 == -596433036) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 32;
        } else {
            if (a2 != -322635920) {
                return 0;
            }
            *(uint32_u *)a3 = 17;
            v1 = (uint64_t)a1 + 48;
        }
    } else if (a2 > 1766739685) {
        if (!(a2 == 1766739686)) {
            if (a2 != 1941013282) {
                if (a2 != 2040021116) {
                    return 0;
                }
                *(uint64_u *)local_60 = 0;
                *(uint32_u *)&local_60[8] = 0;
                *(uint32_u *)&local_60[56] = 0;
                *(uint128_u *)&local_60[64] = 0;
                sub_14241c7b0(a1, local_60);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)local_60;
            }
            *(uint32_u *)a3 = 10;
            v1 = (uint64_t)a1 + 12;
        } else {
            *(uint32_u *)a3 = 17;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 == 332484516) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 28;
    } else if (a2 == 564589427) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (a2 != 1253066784) {
            return 0;
        }
        *(uint32_u *)a3 = 17;
        v1 = (uint64_t)a1 + 64;
    }
    return v1;
}

uint64_t sub_14241ad00(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -145471387), 0)) {
        if (a2 < 1377377358) {
            if (!(a2 == -145471386)) {
                if (a2 != 990052139) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 32;
            } else {
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 36;
            }
        } else if (a2 == 2111060667) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        } else if (a2 == 1469159992) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != 1377377358) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 < -1099056455) {
        if (a2 == -2077871977) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 52;
        } else {
            if (__builtin_expect(!!(a2 != -1865220937), 0)) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 48;
        }
    } else if (a2 == -1099056455) {
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 44;
    } else if (a2 == -805356389) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (__builtin_expect(!!(a2 != -566593858), 1)) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}

uint64_t sub_14241ae20(struct s_14241c770_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x8a4a9a81) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c770(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

void *sub_14241ae60(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x2e78fa0c) {
        v1 = 4;
    } else {
        if (a2 != 0xa8effb48) {
            return NULL;
        }
        v1 = 12;
    }
    *(uint32_u *)a3 = 13;
    return a1 + v1;
}

uint64_t sub_14241ae90(struct s_14241c740_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (!(a2 == 0xdb1d828d)) {
        if (a2 != 0x6d1fcfde) {
            return sub_14240a0f0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 96;
    } else {
        local_30 = 0;
        sub_14241c740(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

uint64_t sub_14241aef0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0xe3a2bc2f) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 28;
    } else if (a2 == 0x920536b8) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != 0x8bbe7589) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}

uint64_t sub_14241af40(struct s_14241c6d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0xe7a3009e) {
        local_30 = 0;
        sub_14241c6d0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 != 0x4b9dec5) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}

uint64_t sub_14241afa0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -101195697) {
        if (a2 > -838217790) {
            if (!(a2 == -838217789)) {
                if (a2 != -652143701) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                v1 = (uint64_t)a1 + 112;
                *(uint32_u *)a3 = 13;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 120;
            }
        } else if (a2 == -1948018994) {
            v1 = (uint64_t)a1 + 136;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -960439941) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 96;
        }
    } else if (a2 < 997711238) {
        if (!(a2 == -101195697)) {
            if (a2 != -57089486) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 160;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 144;
        }
    } else if (a2 == 997711238) {
        v1 = (uint64_t)a1 + 104;
        *(uint32_u *)a3 = 13;
    } else if (a2 == 1905169597) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 128;
    } else {
        if (a2 != 2017509444) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 152;
    }
    return v1;
}

void *sub_14241b0b0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x77df3e86) {
        v1 = 4;
        v2 = 12;
    } else {
        if (a2 != 0xb2a14951) {
            return NULL;
        }
        v1 = 8;
        v2 = 4;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

uint64_t sub_14241b0f0(struct s_14241c700_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0x89f586a5) {
        local_30 = 0;
        sub_14241c700(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 == 0xa7c953e8) {
        v1 = (uint64_t)a1 + 5;
        *(uint32_u *)a3 = 4;
    } else if (a2 != 0x69ab332b) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}

uint64_t sub_14241b160(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 687736746) {
        if (!(a2 == 687736747)) {
            if (a2 != 1586530260) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == -1950452343) {
        v1 = (uint64_t)a1 + 12;
        *(uint32_u *)a3 = 13;
    } else {
        if (a2 != -1721533155) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 36;
    }
    return v1;
}

uint64_t sub_14241b1d0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0x83375477), 0)) {
        v1 = (uint64_t)a1 + 20;
        *(uint32_u *)a3 = 13;
    } else {
        if (a2 != 0x3d6fd51e) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}

uint64_t sub_14241b200(struct s_14241c6d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0x10e1bd2d) {
        local_30 = 0;
        sub_14241c6d0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 != 0x5cdb20d0) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}

uint64_t sub_14241b260(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 767241178) {
        if (a2 < 1351121030) {
            if (a2 == 767241179) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 52;
            } else if (a2 == 832283907) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 48;
            } else {
                if (a2 != 1350843718) {
                    return 0;
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 16;
            }
        } else if (a2 > 1962453815) {
            if (__builtin_expect(!!(a2 == 1962453816), 1)) {
                *(uint32_u *)a3 = 10;
                v1 = (uint64_t)a1 + 8;
            } else {
                if (a2 != 2052871693) {
                    return 0;
                }
                *(uint32_u *)a3 = 4;
                v1 = (uint64_t)a1 + 12;
            }
        } else if (a2 == 1351121030) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        } else {
            if (a2 != 1608938542) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 < -1329503897) {
        if (__builtin_expect(!!(a2 == -2077629612), 1)) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 44;
        } else if (a2 == -1931905041) {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 14;
        } else {
            if (a2 != -1804269330) {
                return 0;
            }
            v1 = (uint64_t)a1 + 4;
        }
    } else if (a2 > -932539028) {
        if (!(a2 == -932539027)) {
            if (a2 != -435105665) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 24;
        } else {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 40;
        }
    } else if (a2 == -1329503897) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 32;
    } else {
        if (a2 != -932641953) {
            return 0;
        }
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 13;
    }
    return v1;
}

void *sub_14241b3f0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xb0e31596) {
        return NULL;
    }
    *(uint32_u *)a3 = 9;
    return a1 + 4;
}

uint64_t sub_14241b410(struct s_1414a3230_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 == 0x7537b5b4) {
        *(uint64_u *)&local_40[16] = 0;
        sub_1414a3230(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)&local_40[16];
    } else if (a2 != 0x10e1bd2d) {
        v1 = 0;
    } else {
        *(uint64_u *)local_40 = 0;
        sub_1414a3230(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)local_40;
    }
    return v1;
}

void *sub_14241b480(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xa1a852de) {
        return NULL;
    }
    *(uint32_u *)a3 = 9;
    return a1 + 4;
}

uint64_t sub_14241b4a0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 372188804) {
        if (a2 > -835878608) {
            if (a2 < 47519121) {
                if (__builtin_expect(!!(a2 > -493040159), 0)) {
                    if (__builtin_expect(!!(a2 == -493040158), 1)) {
                        *(uint32_u *)a3 = 12;
                        v1 = (uint64_t)a1 + 160;
                    } else {
                        if (a2 != -249592824) {
                            return 0;
                        }
                        *(uint32_u *)a3 = 9;
                        v1 = (uint64_t)a1 + 108;
                    }
                } else if (a2 == -835878607) {
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 124;
                } else {
                    if (__builtin_expect(!!(a2 != -496181729), 0)) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 144;
                }
            } else if (a2 < 210811374) {
                if (a2 == 47519121) {
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 84;
                } else {
                    if (a2 != 150349951) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 60;
                }
            } else if (a2 == 210811374) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 44;
            } else if (a2 == 280766578) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 104;
            } else {
                if (a2 != 307570113) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 64;
            }
        } else if (a2 < -1592208108) {
            if (a2 > -1715413811) {
                if (!(a2 == -1715413810)) {
                    if (a2 != -1665102288) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 132;
                } else {
                    *(uint32_u *)a3 = 12;
                    v1 = (uint64_t)a1 + 20;
                }
            } else if (a2 == -1804269330) {
                v1 = (uint64_t)a1 + 8;
            } else {
                if (a2 != -1799952261) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 156;
            }
        } else if (a2 < -1431395163) {
            if (a2 == -1592208108) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 152;
            } else {
                if (a2 != -1468779049) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 100;
            }
        } else if (a2 == -1431395163) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 92;
        } else if (a2 == -1230162467) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != -1196857205) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 112;
        }
    } else if (a2 < 1245614956) {
        if (a2 < 595771442) {
            if (a2 > 478833593) {
                if (a2 == 478833594) {
                    *(uint32_u *)a3 = 4;
                    v1 = (uint64_t)a1 + 24;
                } else {
                    if (a2 != 581581626) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 9;
                    v1 = (uint64_t)a1 + 128;
                }
            } else if (a2 == 372188804) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 116;
            } else {
                if (a2 != 424105325) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 56;
            }
        } else if (a2 < 880544607) {
            if (__builtin_expect(!!(a2 == 595771442), 0)) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 140;
            } else {
                if (a2 != 757482783) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 68;
            }
        } else if (a2 == 880544607) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 136;
        } else if (a2 == 1116458590) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 120;
        } else {
            if (a2 != 1219317882) {
                return 0;
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 > 1736540804) {
        if (a2 < 1905591084) {
            if (a2 == 1736540805) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 52;
            } else {
                if (a2 != 1893435735) {
                    return 0;
                }
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 48;
            }
        } else if (a2 == 1905591084) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 148;
        } else if (a2 == 1977206583) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 36;
        } else {
            if (a2 != 2022221402) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 76;
        }
    } else if (a2 < 1549946378) {
        if (a2 == 1245614956) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        } else {
            if (a2 != 1398873605) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 80;
        }
    } else if (a2 == 1549946378) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 96;
    } else if (a2 == 1566695039) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 88;
    } else {
        if (a2 != 1723043351) {
            return 0;
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 72;
    }
    return v1;
}

void *sub_14241b950(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x159644de) {
        v1 = 4;
        v2 = 12;
    } else if (a2 == 0x83ed86) {
        v1 = 13;
        v2 = 4;
    } else {
        if (a2 != 0xec4844f0) {
            return NULL;
        }
        v1 = 8;
        v2 = 10;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

void *sub_14241b9a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0xe6657b17) {
        v1 = 16;
        v2 = 16;
    } else if (a2 == 0xe6e17f14) {
        v1 = 8;
        v2 = 10;
    } else {
        if (a2 != 0x77a848c7) {
            return NULL;
        }
        v1 = 12;
        v2 = 6;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

uint64_t sub_14241b9f0(struct s_14241c690_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0x19449e80) {
        local_30 = 0;
        sub_14241c690(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 == 0x3e0aa4b3) {
        v1 = (uint64_t)a1 + 12;
        *(uint32_u *)a3 = 3;
    } else if (a2 != 0x2f48072e) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 8;
    }
    return v1;
}

uint64_t sub_14241ba60(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0x529337b7), 0)) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 20;
    } else if (a2 == 0x42e45a4d) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (__builtin_expect(!!(a2 != 0x8baeb723), 0)) {
            return sub_14240a0d0(a1, a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}

uint64_t sub_14241bab0(struct s_1401cbc20_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0xf12d47e3) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_1401cbc20(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

void *sub_14241baf0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xc2d7898b) {
        return NULL;
    }
    *(uint32_u *)a3 = 10;
    return a1 + 4;
}

uint64_t sub_14241bb10(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -152278010) {
        if (a2 == -152278009) {
            *(uint32_u *)a3 = 17;
            v1 = (uint64_t)a1 + 32;
        } else {
            if (a2 != 1850810151) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        }
    } else if (a2 == -1814150095) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    } else {
        if (a2 != -240374130) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 28;
    }
    return v1;
}

uint64_t sub_14241bb80(struct s_14241c660_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (__builtin_expect(!!(a2 < 234106121), 0)) {
        if (__builtin_expect(!!(a2 == -1045940713), 1)) {
            *(uint32_u *)a3 = 4;
            v1 = (uint64_t)a1 + 32;
        } else {
            if (a2 != -290724791) {
                return 0;
            }
            *(uint32_u *)a3 = 10;
            v1 = (uint64_t)a1 + 8;
        }
    } else if (a2 == 234106121) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    } else {
        if (a2 == 250124588) {
            local_30 = 0;
            sub_14241c660(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 != 1306562227) {
            return 0;
        }
        *(uint32_u *)a3 = 17;
        v1 = (uint64_t)a1 + 20;
    }
    return v1;
}

uint64_t sub_14241bc20(struct s_14241c630_0 *a1, uint32_t a2, void *a3)
{
    uint64_t local_30;

    if (__builtin_expect(!!(a2 != 0x2b13858a), 0)) {
        return sub_14240a0d0(a1, a2, a3);
    }
    local_30 = 0;
    sub_14241c630(a1, &local_30);
    *(uint32_u *)a3 = 17;
    return local_30;
}

uint64_t sub_14241bc60(struct s_144ec0520_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 < 1786811334) {
        if (a2 == -332910952) {
            *(uint32_u *)a3 = 17;
            return (uint64_t)a1 + 24;
        }
        if (a2 == 656522297) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 16;
        }
    } else {
        if (a2 == 1786811334) {
            local_30 = 0;
            sub_144ec0520(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 == 1956681993) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 20;
        }
        if (a2 == 2047455276) {
            *(uint32_u *)a3 = 17;
            return (uint64_t)a1 + 12;
        }
    }
    return sub_14240a0d0(a1, (uint32_t)a2, a3);
}

void *sub_14241bd00(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x11b72da1) {
        v1 = 12;
        v2 = 4;
    } else if (a2 == 0x49bf041c) {
        v1 = 4;
        v2 = 12;
    } else {
        if (a2 != 0x51b960a0) {
            return NULL;
        }
        v1 = 8;
        v2 = 10;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

uint64_t sub_14241bd50(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(!(a2 > 528683838)), 0)) {
        if (__builtin_expect(!!(a2 == 1682518726), 0)) {
            v1 = 16;
            v2 = 6;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (__builtin_expect(!!(a2 != 776407445), 0)) {
            if (a2 != 253452548) {
                return 0;
            }
            v1 = 4;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 25;
    } else {
        if (a2 == 1682518726) {
            v1 = 20;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 776407445) {
            if (a2 != 528683839) {
                return 0;
            }
            v1 = 8;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 24;
    }
    v2 = 4;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}

uint64_t sub_14241bde0(struct s_1418daaf0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t local_30;

    if (__builtin_expect(!!(a2 != 0xef5618aa), 0)) {
        return sub_14240a0f0(a1, a2, a3);
    }
    local_30 = 0;
    sub_1418daaf0(a1, &local_30);
    *(uint32_u *)a3 = 17;
    return local_30;
}

void *sub_14241be80(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x96554295) {
        v1 = 4;
        v2 = 9;
    } else {
        if (a2 != 0x77065ef) {
            return NULL;
        }
        v1 = 8;
        v2 = 17;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

void *sub_14241bec0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0xa802ff61) {
        v1 = 12;
    } else {
        if (a2 == 0xc3173866) {
            v1 = 4;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 != 0x23dfc92f) {
            return NULL;
        }
        v1 = 8;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

void *sub_14241bf10(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0xe33cae00) {
        v1 = 4;
        v2 = 4;
    } else {
        if (a2 != 0x4a293651) {
            return NULL;
        }
        v1 = 8;
        v2 = 12;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

uint64_t sub_14241bf50(struct s_14241c5f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0x6f0515ee) {
        local_30 = 0;
        sub_14241c5f0(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 != 0x21d7c3e2) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}

uint64_t sub_14241bfb0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 315011453) {
        if (__builtin_expect(!!(a2 == 315011454), 0)) {
            v1 = 20;
            v2 = 12;
        } else {
            if (a2 != 560604366) {
                return 0;
            }
            v1 = 12;
            v2 = 13;
        }
    } else if (a2 == -1979525834) {
        v1 = 4;
        v2 = 13;
    } else {
        if (a2 != -124451547) {
            return 0;
        }
        v1 = 24;
        v2 = 13;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}

uint64_t sub_14241c010(struct s_14241c5c0_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 < 244334027) {
        if (a2 == -394985990) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 16;
        }
        if (a2 == -173243607) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 36;
        }
        if (a2 == -62000609) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 12;
        }
    } else if (a2 > 1721676963) {
        if (a2 == 1721676964) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 24;
        }
        if (a2 == 1866375470) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 28;
        }
    } else {
        if (a2 == 244334027) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 13;
        }
        if (a2 == 250124588) {
            local_30 = 0;
            sub_14241c5c0(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
    }
    return sub_14240a0d0(a1, (uint32_t)a2, a3);
}

uint64_t sub_14241c0f0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < -1360838840), 0)) {
        if (a2 == -1430521819) {
            v1 = 14;
        } else {
            if (a2 != -1425204284) {
                return 0;
            }
            v1 = 16;
        }
    } else if (a2 == -1360838840) {
        v1 = 18;
    } else {
        if (__builtin_expect(!!(a2 == 1510416379), 0)) {
            v1 = 4;
            v2 = 13;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 243372627) {
            return 0;
        }
        v1 = 12;
    }
    v2 = 5;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}

uint64_t sub_14241c160(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 570977945) {
        if (__builtin_expect(!!(a2 == 570977946), 0)) {
            v1 = 4;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 671072992) {
            return 0;
        }
        v1 = 12;
    } else {
        if (a2 == -1131069913) {
            v1 = 8;
            v2 = 1;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != -813425874) {
            return 0;
        }
        v1 = 16;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}

void *sub_14241c1c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0xf3bd5ba7) {
        v1 = 4;
    } else {
        if (a2 != 0x15c0c168) {
            return NULL;
        }
        v1 = 8;
    }
    *(uint32_u *)a3 = 10;
    return a1 + v1;
}

uint64_t sub_14241c1f0(struct s_14241c590_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x69b495ba) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c590(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

uint64_t sub_14241c230(struct s_140368c30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 == 0x67b3f78c) {
        *(uint64_u *)&local_40[16] = 0;
        sub_140368c30(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)&local_40[16];
    } else if (a2 != 0xba208cd2) {
        v1 = 0;
    } else {
        *(uint64_u *)local_40 = 0;
        sub_140368c30(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)local_40;
    }
    return v1;
}

uint64_t sub_14241c2a0(struct s_14241c590_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x21729595) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c590(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

void *sub_14241c2e0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0xb65cba9d) {
        v1 = 12;
    } else if (a2 == 0xb65f9c9b) {
        v1 = 4;
    } else {
        if (a2 != 0x6a904587) {
            return NULL;
        }
        v1 = 8;
    }
    *(uint32_u *)a3 = 6;
    return a1 + v1;
}

void *sub_14241c320(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0xcff74a31) {
        v1 = 4;
        v2 = 10;
    } else {
        if (a2 != 0xeb86dfb0) {
            return NULL;
        }
        v1 = 8;
        v2 = 16;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

void *sub_14241c360(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xae879a92) {
        return NULL;
    }
    *(uint32_u *)a3 = 10;
    return a1 + 4;
}

uint64_t sub_14241c380(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0) {
        return sub_14240a0d0(a1, a2, a3);
    }
    return 0;
}

uint64_t sub_14241c390(struct s_145bfdb30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (__builtin_expect(!!(a2 == 0x947508ee), 0)) {
        v1 = (uint64_t)a1 + 4;
    } else if (a2 == 0xd66fd79d) {
        v1 = (uint64_t)a1 + 8;
    } else if (a2 == 0x7f1943d) {
        local_30 = 0;
        sub_145bfdb30(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_14241c3f0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x9af9a317) {
        return NULL;
    }
    *(uint32_u *)a3 = 4;
    return a1 + 5;
}

void *sub_14241c410(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(a2 > -230606924)) {
        if (__builtin_expect(!!(a2 == -2026290145), 0)) {
            v1 = 12;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -1133307992) {
            v1 = 16;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == -440579569) {
            v1 = 28;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    } else {
        if (a2 == -230606923) {
            v1 = 20;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 1337695475) {
            v1 = 24;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 == 1721408748) {
            v1 = 8;
            v2 = 10;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
    }
    return NULL;
}

void *sub_14241c4a0(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x56b9106c) {
        return NULL;
    }
    *(uint32_u *)a3 = 6;
    return a1 + 4;
}

uint64_t sub_14241c4c0(struct s_14241c590_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0x2d38333f) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c590(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}

void *sub_14241c500(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xf586d302) {
        return sub_14240a0d0(a1, a2, a3);
    }
    *(uint32_u *)a3 = 13;
    return a1 + 12;
}

void *sub_14241c520(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x7c50d64a) {
        v1 = 4;
        v2 = 13;
    } else {
        if (a2 != 0x5d0502a9) {
            return NULL;
        }
        v1 = 13;
        v2 = 4;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

void *sub_14241c560(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0xdaea1fb) {
        v1 = 4;
    } else {
        if (a2 != 0x9ac8fc16) {
            return NULL;
        }
        v1 = 8;
    }
    *(uint32_u *)a3 = 12;
    return a1 + v1;
}

void sub_14241c590(struct s_14241c590_0 *a1, struct s_14241c590_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 4;
    v1 = a1->f0x4_8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 8) - (uint64_t)a1;
    return;
}

void sub_14241c5c0(struct s_14241c5c0_0 *a1, struct s_14241c5c0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 37;
    v1 = a1->f0x25_8;
    a2->f0x0_64 = (uint64_t)a1 + 40;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 38 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 40) - (uint64_t)a1;
    return;
}

void sub_14241c5f0(struct s_14241c5f0_0 *a1, struct s_14241c5f0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 5;
    v1 = a1->f0x5_8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 6 : (uint64_t)a1 + ((uint32_t)v1 << 5) + 8) - (uint64_t)a1;
    return;
}

void sub_14241c630(struct s_14241c630_0 *a1, struct s_14241c630_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 12;
    v1 = a1->f0xc_8;
    a2->f0x0_64 = (uint64_t)a1 + 16;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 13 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 16) - (uint64_t)a1;
    return;
}

void sub_14241c660(struct s_14241c660_0 *a1, struct s_14241c660_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 33;
    v1 = a1->f0x21_8;
    a2->f0x0_64 = (uint64_t)a1 + 36;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 34 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 36) - (uint64_t)a1;
    return;
}

void sub_14241c690(struct s_14241c690_0 *a1, struct s_14241c690_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 16;
    v1 = a1->f0x10_8;
    a2->f0x0_64 = (uint64_t)a1 + 20;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 17 : (uint64_t)a1 + (uint64_t)v1 * 12 + 20) - (uint64_t)a1;
    return;
}

void sub_14241c6d0(struct s_14241c6d0_0 *a1, struct s_14241c6d0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 5;
    v1 = a1->f0x5_8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 6 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 8) - (uint64_t)a1;
    return;
}

void sub_14241c700(struct s_14241c700_0 *a1, struct s_14241c700_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 6;
    v1 = a1->f0x6_8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 7 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 8) - (uint64_t)a1;
    return;
}

void sub_14241c740(struct s_14241c740_0 *a1, struct s_14241c740_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 100;
    v1 = a1->f0x64_8;
    a2->f0x0_64 = (uint64_t)a1 + 104;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 101 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 104) - (uint64_t)a1;
    return;
}

void sub_14241c770(struct s_14241c770_0 *a1, struct s_14241c770_1 *a2)
{
    uint16_t v1;

    a2->f0x10_64 = 4;
    v1 = a1->f0x4_16;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 6 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 8) - (uint64_t)a1;
    return;
}

void sub_14241c7b0(struct s_14241c7b0_0 *a1, struct s_14241c7b0_1 *a2)
{
    void *v1, *v9;
    uint8_t v2, v4;
    uint64_t v3;
    struct s_14241c890_0 *v5;
    uint32_t v6, v8;
    int32_t v7;
    uint64_t local_80;
    uint8_t local_78[32];

    a2->f0x40_64 = 80;
    v1 = (void *)a1 + 84;
    v2 = a1->f0x50_8;
    v3 = v2 == 0 ? (uint64_t)a1 + 81 : (uint64_t)a1 + ((uint32_t)v2 << 4) + 84;
    if (*(uint8_t *)v3 == 0) {
        v4 = v2;
        v5 = (struct s_14241c890_0 *)(v3 + 1);
    } else {
        local_80 = (uint64_t)&a1->f0x50_8;
        v5 = (struct s_14241c890_0 *)((v3 + 4) & 0xfffffffffffffffc);
        v6 = 0;
        do {
            v7 = a2->f0x38_32;
            a2->f0x38_32 = v7 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v7 << 3) + 16) = v5;
            *(uint128_u *)&local_78[16] = 0;
            sub_14241c890(v5, local_78);
            v8 = v6 + 1;
            v5 = (struct s_14241c890_0 *)(((uint64_t)v5 + *(uint64_u *)&local_78[24] + 3) & 0xfffffffffffffffc);
            v6 = v8;
        } while (v6 < *(uint8_t *)v3);
        v9 = (void *)local_80;
        v4 = *(uint8_t *)v9;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v4;
    a2->f0x48_64 = (uint64_t)v5 - (uint64_t)a1;
    return;
}

void sub_14241c890(struct s_14241c890_0 *a1, struct s_14241c890_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 8;
    v1 = a1->f0x8_8;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 9 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 12) - (uint64_t)a1;
    return;
}

void sub_14241c8c0(struct s_14241c8c0_0 *a1, struct s_14241c8c0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 81;
    v1 = a1->f0x51_8;
    a2->f0x0_64 = (uint64_t)a1 + 84;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 82 : (uint64_t)a1 + (uint64_t)v1 * 12 + 84) - (uint64_t)a1;
    return;
}

void sub_14241c900(struct s_14241c900_0 *a1, struct s_14241c900_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 12;
    v1 = a1->f0xc_8;
    a2->f0x0_64 = (uint64_t)a1 + 16;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 13 : (uint64_t)a1 + (uint64_t)v1 * 12 + 16) - (uint64_t)a1;
    return;
}

void sub_14241c940(struct s_14241c940_0 *a1, struct s_14241c940_1 *a2)
{
    uint16_t v1;

    a2->f0x10_64 = 4;
    v1 = a1->f0x4_16;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 6 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 8) - (uint64_t)a1;
    return;
}

void sub_14241c970(struct s_14241c970_0 *a1, struct s_14241c970_1 *a2)
{
    void *v1;
    uint32_t v2;

    a2->f0x10_64 = 12;
    v1 = (void *)a1 + 16;
    v2 = a1->f0xc_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 12 + 16) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}

void sub_14241c9a0(struct s_14241c9a0_0 *a1, struct s_14241c9a0_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 4;
    v1 = (void *)a1 + 5;
    v2 = a1->f0x4_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2 + v2) + 5) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}
