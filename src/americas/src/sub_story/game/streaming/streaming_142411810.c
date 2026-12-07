#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411810.h"

uint64_t sub_142411810(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 61057587) {
        if (a2 > -803607338) {
            if (a2 < -451871825) {
                if (a2 == -803607337) {
                    v1 = 13;
                } else {
                    if (a2 != -782695739) {
                        return 0;
                    }
                    v1 = 15;
                }
            } else if (a2 == -451871825) {
                v1 = 9;
            } else if (a2 == -420136175) {
                v1 = 5;
            } else {
                if (a2 != -346846177) {
                    return 0;
                }
                v1 = 17;
            }
        } else if (a2 < -1446296318) {
            if (a2 == -2089503902) {
                v1 = 11;
            } else {
                if (a2 != -1985224042) {
                    return 0;
                }
                v1 = 20;
            }
        } else if (a2 == -1446296318) {
            v1 = 7;
        } else if (a2 == -1385612966) {
            v1 = 10;
        } else {
            if (a2 != -1269897371) {
                return 0;
            }
            v1 = 6;
        }
    } else if (a2 < 1100851864) {
        if (a2 < 547866708) {
            if (a2 == 61057587) {
                v1 = 23;
            } else {
                if (a2 != 540219830) {
                    return 0;
                }
                v1 = 4;
            }
        } else if (a2 == 547866708) {
            v1 = 8;
        } else if (a2 == 859291385) {
            v1 = 22;
        } else {
            if (a2 != 931643838) {
                return 0;
            }
            v1 = 24;
        }
    } else if (a2 > 1912202891) {
        if (a2 == 1912202892) {
            v1 = 21;
        } else if (a2 == 2030132179) {
            v1 = 19;
        } else {
            if (a2 != 2037323306) {
                return 0;
            }
            v1 = 12;
        }
    } else if (a2 == 1100851864) {
        v1 = 14;
    } else if (a2 == 1126979817) {
        v1 = 16;
    } else {
        if (a2 != 1749046678) {
            return 0;
        }
        v1 = 18;
    }
    *(uint32_u *)a3 = 4;
    return (uint64_t)a1 + v1;
}
