#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142635210.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"

int8_t class_146203eb0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 236630555) {
        if (a2 < 1132130114) {
            if (a2 > 808337193) {
                if (__builtin_expect(!!(a2 == 808337194), 1)) {
                    v1 = (int32_t)this->f0x134_32;
                } else if (a2 == 809605011) {
                    v1 = this->f0x164_32;
                } else {
                    if (a2 != 920393879) {
                        return 0;
                    }
                    v1 = this->f0x108_32;
                }
            } else if (a2 == 236630556) {
                v1 = (int32_t)this->f0xc8_32;
            } else if (a2 == 534809576) {
                v1 = this->f0x150_32;
            } else {
                if (a2 != 752731795) {
                    return 0;
                }
                v1 = this->f0x158_64;
            }
        } else if (a2 < 1524374677) {
            if (a2 == 1132130114) {
                v1 = (int32_t)this->f0x10c_32;
            } else if (a2 == 1184212226) {
                v1 = this->f0x48_32;
            } else {
                if (a2 != 1478839198) {
                    return 0;
                }
                v1 = this->f0x68_32;
            }
        } else if (a2 > 1696219880) {
            if (a2 == 1696219881) {
                v1 = (int32_t)this->f0x78_32;
            } else {
                if (a2 != 2058483786) {
                    return 0;
                }
                v1 = this->f0x6c_32;
            }
        } else if (a2 == 1524374677) {
            v1 = (int32_t)this->f0x154_32;
        } else {
            if (a2 != 1667251224) {
                return 0;
            }
            v1 = this->f0x7c_32;
        }
    } else if (a2 < -703241516) {
        if (a2 > -1129633015) {
            if (a2 == -1129633014) {
                v1 = this->f0x2c_32;
            } else if (a2 == -921816616) {
                v1 = (int32_t)this->f0x110_32;
            } else {
                if (a2 != -725146033) {
                    return 0;
                }
                v1 = this->f0xcc_32;
            }
        } else if (a2 == -2089099110) {
            v1 = this->f0x168_32;
        } else if (a2 == -1825336395) {
            v1 = this->f0x16c_32;
        } else {
            if (a2 != -1205857212) {
                return 0;
            }
            v1 = this->f0x160_32;
        }
    } else if (a2 < 42101654) {
        if (a2 == -703241516) {
            v1 = this->f0xb8_32;
        } else if (a2 == -447108551) {
            v1 = this->f0x70_64;
        } else {
            if (a2 != -165228466) {
                return 0;
            }
            v1 = this->f0x130_32;
        }
    } else if (a2 > 201752660) {
        if (a2 == 201752661) {
            v1 = this->f0x11c_8;
        } else {
            if (a2 != 213288002) {
                return 0;
            }
            v1 = this->f0xc0_64;
        }
    } else if (a2 == 42101654) {
        v1 = (int32_t)this->f0x114_32;
    } else {
        if (a2 != 43379831) {
            return 0;
        }
        v1 = this->f0x28_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}
