#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8e310.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_143c8e310(uint64_t a1, int32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint128_t v3;
    struct s_14027f120_0 *v4;
    uint8_t local_18[16];

    if (a2 > 121273476) {
        if (a2 <= 1039980450) {
            if (a2 <= 502040855) {
                if (a2 > 206325607) {
                    if (a2 == 206325608) {
                        v1 = 3;
                    L_b73:
                        return v1;
                    }
                    if (a2 == 405893284 || a2 == 429657324) {
                    L_143c8e6a6:
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                    return v1;
                }
                if (a2 == 121273477) {
                    return 2;
                }
                if (a2 == 145311488) {
                    return 3;
                }
                if (a2 != 147004056) {
                    return 0;
                }
                return 1;
            }
            if (a2 <= 722171321) {
                if (a2 == 502040856 || a2 == 514412321) {
                    return 2;
                }
                if (a2 != 522680683) {
                    return 0;
                }
                return 3;
            }
            if (a2 > 834330131) {
                if (a2 == 834330132 || a2 == 898879241) {
                    v1 = 3;
                } else {
                    v1 = 0;
                }
                return v1;
            }
            if (a2 == 722171322 || a2 == 788591807) {
                v1 = 2;
            } else {
                v1 = 0;
            }
            return v1;
        }
        if (a2 > 1762715184) {
            if (a2 > 1921962886) {
                if (a2 > 2021882971) {
                    if (a2 == 2021882972) {
                        return 3;
                    }
                    if (a2 == 2053115016) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                    return v1;
                }
                if (a2 == 1921962887) {
                    return 2;
                }
                if (a2 != 2009014104) {
                    return 0;
                }
                return 3;
            }
            if (a2 == 1762715185) {
                return 2;
            }
            if (a2 != 1786078862) {
                if (a2 != 1823606944) {
                    return 0;
                }
                return 2;
            }
        } else {
            if (a2 <= 1398696541) {
                if (a2 == 1039980451) {
                    return 1;
                }
                if (a2 == 1210581708) {
                    return 3;
                }
                if (a2 != 1396281153) {
                    return 0;
                }
                return 2;
            }
            if (a2 > 1619979219) {
                if (a2 == 1619979220) {
                    return 4;
                }
                if (a2 != 1687431867) {
                    return 0;
                }
                return 3;
            }
            if (a2 != 1398696542) {
                if (a2 != 1524945618) {
                    return 0;
                }
                return 3;
            }
        }
    } else if (a2 > -636265562) {
        if (a2 > -323801601) {
            if (a2 <= -33341455) {
                if (a2 == -323801600) {
                    return 3;
                }
                if (a2 == -238447557 || a2 == -73381814) {
                    v1 = 2;
                } else {
                    v1 = 0;
                }
                return v1;
            }
            if (a2 <= 25465919) {
                if (a2 == -33341454) {
                    return 1;
                }
                if (a2 != -530524) {
                    return 0;
                }
                return 3;
            }
            if (a2 != 25465920) {
                if (a2 != 42851317) {
                    return 0;
                }
                return 1;
            }
        } else {
            if (a2 <= -439883042) {
                if (a2 == -636265561 || a2 == -590717633) {
                    return 1;
                }
                if (a2 != -558196114) {
                    return 0;
                }
                return 4;
            }
            if (a2 == -439883041) {
                return 2;
            }
            if (a2 != -380146127) {
                if (a2 != -366757440) {
                    return 0;
                }
                return 1;
            }
        }
    } else {
        if (a2 <= -1299979037) {
            if (a2 > -1415276239) {
                if (a2 == -1415276238) {
                    return 2;
                }
                if (a2 == -1401977097) {
                    return 1;
                }
                if (a2 != -1370384421) {
                    return 0;
                }
                return 3;
            }
            if (a2 == -2033587376) {
                return 1;
            }
            if (a2 == -1458193758 || a2 == -1430762846) {
                v1 = 2;
            } else {
                v1 = 0;
            }
            return v1;
        }
        if (a2 > -1080530880) {
            if (a2 > -762290522) {
                if (a2 == -762290521 || a2 == -668482597) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                return v1;
            }
            if (a2 == -1080530879 || a2 == -905253302) {
                v1 = 3;
            } else {
                v1 = 0;
            }
            return v1;
        }
        if (a2 != -1299979036) {
            if (a2 == -1229224526) goto L_143c8e6a6;
            if (a2 != -1115154469) {
                v1 = 0;
                goto L_b73;
            }
            v1 = 4;
            goto L_b73;
        }
    }
    v2 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v2 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = (struct s_14027f120_0 *)sub_144e6e9f0(v2);
        *(uint32_u *)local_18 = 0;
        if ((uint8_t)sub_14027f120(v4, 0x3ef3d253, local_18) != 0) {
            v3 = *(uint32_u *)local_18;
        } else {
            v3 = 0x3f800000;
        }
    }
    *(uint32_u *)&local_18[12] = 5;
    sub_1409c7a60(local_18, v3);
    v5 = *(uint32_u *)&local_18[12];
    v1 = v5 < 5 ? (uint32_t)((uint64_t)0x403020101 >> ((uint8_t)(v5 << 3) & 0x3f)) : 1;
    goto L_b73;
}
