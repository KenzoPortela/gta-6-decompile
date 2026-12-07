#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/stats/stats_1418b76b0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/peds/peds_141a7c3a0.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145819950.h"

uint64_t sub_141a7be30(void *a1)
{
    struct s_141a7be30_32 *v1;
    struct s_141a7be30_33 *v2;
    int32_t v3;
    uint16_t v4;

    v1 = ((struct s_141a7be30_32 *)(*(ptr_u *)a1));
    v2 = (struct s_141a7be30_33 *)v1->f0x0_64;
    v3 = v2->f0x18_32;
    v4 = v2->f0x70_16;
    if (__builtin_expect(!!(v3 != -1096960261), 1)) {
        if (v3 < 1216665751) {
            if (__builtin_expect(!!(v3 > -413964444), 0)) {
                if (__builtin_expect(!!(v3 > 151421902), 0)) {
                    if (v3 > 269749040) {
                        if (v3 == 269749041) {
                            if (v4 != 176) {
                                return 0;
                            }
                            return ((uint64_t)(sub_142d40300(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                        }
                        if (v3 == 1045860209) {
                            if (v4 != 176) {
                                return 0;
                            }
                            return ((uint64_t)(sub_142d40240(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                        }
                        if (__builtin_expect(!!(v3 == 1101329632), 0)) {
                            if (v4 != 16) {
                                return 0;
                            }
                            return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                        }
                    } else {
                        if (v3 == 151421903) {
                            if (v4 != 176) {
                                return 0;
                            }
                            return ((uint64_t)(sub_142d400c0(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                        }
                        if (v3 == 189091169) {
                            if (v4 != 176) {
                                return 0;
                            }
                            return ((uint64_t)(sub_142d40010(((struct s_142d40010_0 *)(((char *)((void *)v1)) + 8)))));
                        }
                        if (v3 == 225167863) {
                            if (v4 != 208) {
                                return 0;
                            }
                            return ((uint64_t)(sub_142d40430(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                        }
                    }
                } else if (v3 > -165165857) {
                    if (v3 == -165165856) {
                        if (v4 != 8) {
                            return 0;
                        }
                        return ((uint64_t)(sub_142d40830(v1->f0x8_32, v1->f0xc_8)));
                    }
                    if (__builtin_expect(!!(v3 == 96003962), 0)) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                    if (v3 == 145688275) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                } else {
                    if (v3 == -413964443) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                    if (v3 == -204497356) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                    if (v3 == -188125229) {
                        if (v4 != 176) {
                            return 0;
                        }
                        return ((uint64_t)(sub_142d406d0(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                    }
                }
            } else if (v3 > -1011088256) {
                if (v3 > -693639592) {
                    if (__builtin_expect(!!(v3 == -693639591), 1)) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                    if (__builtin_expect(!!(v3 == -597312579), 0)) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                    if (v3 == -575552510) {
                        if (v4 != 176) {
                            return 0;
                        }
                        return ((uint64_t)(sub_142d40610(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                    }
                } else {
                    if (v3 == -1011088255) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                    if (v3 == -909957486) {
                        if (v4 != 8) {
                            return 0;
                        }
                        return ((uint64_t)(sub_142d40860(v1->f0x8_32, v1->f0xc_32)));
                    }
                    if (v3 == -866933496) {
                        if (v4 != 16) {
                            return 0;
                        }
                        return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                    }
                }
            } else if (v3 > -1871211841) {
                if (__builtin_expect(!!(v3 == -1871211840), 1)) {
                    if (v4 != 16) {
                        return 0;
                    }
                    return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                }
                if (v3 == -1771917445) {
                    if (v4 != 16) {
                        return 0;
                    }
                    return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                }
                if (v3 == -1244868749) {
                    if (v4 != 16) {
                        return 0;
                    }
                    return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                }
            } else {
                if (v3 == -2042168219) {
                    if (v4 != 176) {
                        return 0;
                    }
                    return ((uint64_t)(sub_142d40190(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                }
                if (v3 == -1922929572) {
                    if (v4 != 8) {
                        return 0;
                    }
                    return ((uint64_t)(sub_142d407c0(v1->f0x8_32, v1->f0xc_32)));
                }
            }
        } else if (v3 > 1226568340) {
            if (__builtin_expect(!!(v3 > 1584422573), 1)) {
                if (v3 == 1584422574) {
                    if (v4 != 16) {
                        return 0;
                    }
                    return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                }
                if (v3 == 2106273916) {
                    if (v4 != 176) {
                        return 0;
                    }
                    return ((uint64_t)(sub_142d3ff70(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                }
                if (v3 == 2139014807) {
                    if (v4 != 16) {
                        return 0;
                    }
                    return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
                }
            } else {
                if (v3 == 1226568341) {
                    if (v4 != 176) {
                        return 0;
                    }
                    return ((uint64_t)(sub_142d403a0(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
                }
                if (__builtin_expect(!!(v3 == 1241651061), 0)) {
                    if (v4 != 8) {
                        return 0;
                    }
                    return ((uint64_t)(sub_142d407f0(v1->f0x8_32, v1->f0xc_32)));
                }
                if (v3 == 1491348142) {
                    if (v4 != 192) {
                        return 0;
                    }
                    return ((uint64_t)(sub_142d40520(((struct s_142d40520_0 *)(((char *)((void *)v1)) + 8)))));
                }
            }
        } else if (v3 == 1216665751) {
            if (__builtin_expect(!!(v4 != 16), 0)) {
                return 0;
            }
            return ((uint64_t)(sub_145819950(((char *)((void *)v1)) + 8)));
        }
        if (__builtin_expect(!!(((v4 != 16) | (v3 != -1315917509)) == 0), 0)) {
            return ((uint64_t)(sub_142d40890(v1->f0x8_32, v1->f0x10_64)));
        }
    } else if (v4 == 176) {
        return ((uint64_t)(sub_141a7c240(((struct s_141a7c240_0 *)(((char *)((void *)v1)) + 8)))));
    }
    return 0;
}

struct class_14636bde0 *sub_141a7c240(struct s_141a7c240_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_141a7c240_32 *v3, *v4;
    struct class_14636bde0 *v5;
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1466e5520;
    sub_141a7c3a0(a1, ((struct class_1466e5550 *)(local_c8)));
    v1 = a1->f0xa0_64;
    v2 = a1->f0xa8_64;
    *(uint64_u *)local_d8 = v1;
    *(uint64_u *)&local_d8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = (struct s_141a7c240_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_d8)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = v4->f0x30_8 == 3 ? v4 : NULL;
        }
    }
    v5 = (struct class_14636bde0 *)((struct class_1466e5520 *)((struct class_1466e5520 *)local_c8))->vf1();
    sub_141a7c310(((struct class_14636b4e0 *)(v5)), v3);
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v6 = *(uint64_u *)&local_b8[16];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    return v5;
}

void sub_141a7c310(struct class_14636b4e0 *a1, struct s_145302dc0_1 *a2)
{
    sub_145302dc0(((char *)((void *)a1)) + 32, a2); return;
}

struct class_14636bde0 *class_1466e5520::vf1()
{
    struct class_14636bde0 *v1;

    v1 = (struct class_14636bde0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636bde0 *)(v1))->ctor(((struct class_1466e5550 *)(this)));
    }
    return v1;
}
