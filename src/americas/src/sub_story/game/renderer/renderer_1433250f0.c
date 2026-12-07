#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433250f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/animation/animation_141a27e60.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

void sub_1433250f0(uint64_t a1, struct s_1433250f0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;
    int32_t v5;

    if (a2->f0xec_32 != 5) {
        return;
    }
    v1 = (void *)a2->f0x50_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144fd5f10((uint32_t)v2) == 0) {
        return;
    }
    v3 = (void *)a2->f0x50_64;
    v4 = VCALL(v3, 1)(v3);
    if ((uint8_t)sub_1413f4a10((uint32_t)v4) == 0) {
        return;
    }
    v5 = *(uint32_u *)(VCALL(a2, 13)(a2)   + 16);
    if (v5 > -147206019) {
        if (v5 > 653728281) {
            if (v5 > 1633266392) {
                if (v5 > 2015263280) {
                    if (v5 == 2015263281 || v5 == 2144807352) {
                        return;
                    }
                } else if (v5 == 1633266393 || v5 == 1986373954) {
                    return;
                }
            } else if (v5 > 1499046784) {
                if (v5 == 1499046785 || v5 == 1629197908) {
                    return;
                }
            } else if (v5 == 653728282 || v5 == 1166407337) {
                return;
            }
        } else if (v5 > 323853626) {
            if (v5 > 393356871) {
                if (v5 == 393356872 || v5 == 589585053) {
                    return;
                }
            } else if (v5 == 323853627 || v5 == 363572661) {
                return;
            }
        } else if (v5 > 49535749) {
            if (v5 == 49535750 || v5 == 107295453) {
                return;
            }
        } else if (v5 == -147206018 || v5 == 0) {
            return;
        }
    } else if (v5 > -1016286026) {
        if (v5 > -660671375) {
            if (v5 > -451340702) {
                if (v5 == -451340701 || v5 == -392774876) {
                    return;
                }
            } else if (v5 == -660671374 || v5 == -596896843) {
                return;
            }
        } else if (v5 > -709046283) {
            if (v5 == -709046282 || v5 == -692169562) {
                return;
            }
        } else if (v5 == -1016286025 || v5 == -783556459) {
            return;
        }
    } else if (v5 > -1644036694) {
        if (v5 > -1624428308) {
            if (v5 == -1624428307 || v5 == -1494123271) {
                return;
            }
        } else if (v5 == -1644036693 || v5 == -1624772174) {
            return;
        }
    } else if (v5 > -1815687558) {
        if (v5 == -1815687557 || v5 == -1651436979) {
            return;
        }
    } else if (v5 == -2068204689 || v5 == -1937076882) {
        return;
    }
    sub_141a27e60(a2); return;
}
