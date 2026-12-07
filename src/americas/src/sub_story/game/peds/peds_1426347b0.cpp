#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426347b0.h"
#include "americas/src/sub_story/game/peds/PedPersonality.h"

int8_t class_146203d60::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -55104167) {
        if (a2 > -1453170786) {
            if (a2 < -993669449) {
                if (a2 == -1453170785) {
                    v1 = this->f0x38_32;
                } else {
                    if (__builtin_expect(!!(a2 != -1080149408), 0)) {
                        return 0;
                    }
                    v1 = this->f0xa8_32;
                }
            } else if (a2 == -993669449) {
                v1 = (int32_t)this->f0x3c_32;
            } else if (a2 == -624772417) {
                v1 = this->f0xb4_32;
            } else {
                if (a2 != -352998322) {
                    return 0;
                }
                v1 = this->f0xac_32;
            }
        } else if (a2 < -1928606123) {
            if (a2 == -2137181001) {
                v1 = this->f0x34_32;
            } else {
                if (a2 != -2097809905) {
                    return 0;
                }
                v1 = this->f0x2c_32;
            }
        } else if (a2 == -1928606123) {
            v1 = this->f0xe4_32;
        } else if (a2 == -1917466204) {
            v1 = this->f0x70_32;
        } else {
            if (a2 != -1707328587) {
                return 0;
            }
            v1 = this->f0x78_32;
        }
    } else if (a2 < 794898139) {
        if (a2 < 41720714) {
            if (a2 == -55104167) {
                v1 = this->f0xec_32;
            } else {
                if (a2 != 4931764) {
                    return 0;
                }
                v1 = this->f0x74_32;
            }
        } else if (a2 == 41720714) {
            v1 = this->f0x6c_32;
        } else if (a2 == 185290115) {
            v1 = this->f0xe8_32;
        } else {
            if (a2 != 295564083) {
                return 0;
            }
            v1 = this->f0x30_32;
        }
    } else if (a2 > 1636314759) {
        if (__builtin_expect(!!(a2 == 1636314760), 0)) {
            v1 = this->f0xa4_32;
        } else if (a2 == 1707128409) {
            v1 = (int32_t)this->f0xf0_32;
        } else {
            if (a2 != 1797151064) {
                return 0;
            }
            v1 = this->f0xa0_32;
        }
    } else if (a2 == 794898139) {
        v1 = this->f0x28_32;
    } else if (a2 == 797562634) {
        v1 = this->f0xb0_32;
    } else {
        if (a2 != 1381721303) {
            return 0;
        }
        v1 = this->f0x7c_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}
