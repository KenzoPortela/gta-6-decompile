#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

int32_t class_1462f8a10::vf3(int32_t a2, uint32_t a3)
{
    int32_t v1, v2;

    if ((uint8_t)sub_1453df180(this->f0xf0_16, ((void *)(this->f0xf8_64))) != 0) {
        return 0;
    }
    if ((this->f0x105_8 & 0x40) != 0) {
        if (a3 != 1) {
            v1 = 0;
        } else {
            sub_145309ff0(((struct s_14012eab0_0 *)(this)), 9);
            this->f0x105_8 = this->f0x105_8 & 0xbf;
            v1 = 0;
        }
    } else {
        if (a2 < 0) {
            return 0;
        }
        if (a2 != 0) {
            v2 = a2 - 1;
            if (__builtin_expect(!!(v2 > 8), 0)) {
                v1 = 1;
            } else {
                switch ((uint64_t)v2) {
                case 0:
                    if (__builtin_expect(!!(a3 != 1), 0)) {
                        if (a3 != 0) {
                            v1 = 0;
                        } else {
                            sub_1407e19f0(this);
                            v1 = 0;
                        }
                    } else {
                        sub_1407e16c0(this);
                        v1 = 0;
                    }
                    break;
                case 1:
                    if (a3 != 1) {
                        v1 = 0;
                    } else {
                        sub_1407e1a30(this);
                        v1 = 0;
                    }
                    break;
                case 2:
                    if (a3 == 1) {
                        sub_1407e2590(this);
                        v1 = 0;
                    } else if (a3 != 0) {
                        v1 = 0;
                    } else {
                        sub_1407e1850(this);
                        v1 = 0;
                    }
                    break;
                case 3:
                    if (a3 != 1) {
                        v1 = 0;
                    } else {
                        sub_142855a50(this);
                        v1 = 0;
                    }
                    break;
                case 4:
                    if (a3 != 1) {
                        if (a3 != 0) {
                            if (a3 != 2) {
                                v1 = 0;
                            } else {
                                sub_1407e1860(this);
                                v1 = 0;
                            }
                        } else {
                            sub_1407e21b0(this);
                            v1 = 0;
                        }
                    } else {
                        sub_1407e21c0(this);
                        v1 = 0;
                    }
                    break;
                case 5:
                    if (a3 != 1) {
                        if (a3 != 0) {
                            if (a3 != 2) {
                                v1 = 0;
                            } else {
                                sub_1407e1bc0(this);
                                v1 = 0;
                            }
                        } else {
                            sub_1407e2380(this);
                            v1 = 0;
                        }
                    } else {
                        sub_1407e1bd0(this);
                        v1 = 0;
                    }
                    break;
                case 6:
                    if (a3 != 1) {
                        v1 = 0;
                    } else {
                        sub_142855a80(this);
                        v1 = 0;
                    }
                    break;
                case 7:
                    if (a3 != 1) {
                        v1 = 0;
                    } else {
                        sub_142855c40(this);
                        v1 = 0;
                    }
                    break;
                case 8:
                    if (a3 != 1) {
                        v1 = 0;
                    } else {
                        sub_1407e2450(this);
                        v1 = 0;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        } else if (a3 != 1) {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v1 = 0;
            } else {
                sub_1407e2170(this);
                v1 = 0;
            }
        } else {
            sub_1453df1a0(this);
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_1453df180(uint16_t a1, void *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == 0)) == 0), 0)) {
        return *(uint16_u *)a2 == a1;
    }
    return 0;
}

void sub_1453df1a0(struct class_1462f8a10 *a1)
{
    uint32_t v1;

    if (a1->f0x108_32 == 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xb0_64 != 0), 0)) {
        v1 = 6;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1407e1770(((struct s_14012eab0_0 *)(a1))) == 0), 0)) {
            return;
        }
        if ((a1->f0x104_8 & 0x20) != 0) {
            v1 = 1;
        } else {
            sub_140e94420(a1);
            v1 = 1;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}
