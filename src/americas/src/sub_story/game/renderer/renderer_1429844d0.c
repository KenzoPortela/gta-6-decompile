#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429844d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"

void sub_1429844d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_1429844d0_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147bbb4e8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147bbb500 != a1 || *(uint32_u *)&g_147bbb508 != a2) {
                if (*(uint32_u *)&g_147bbb50c != a1 || *(uint32_u *)&g_147bbb514 != a2) {
                    if (*(uint32_u *)&g_147bbb518 != a1 || *(uint32_u *)&g_147bbb520 != a2) {
                        if (*(uint32_u *)&g_147bbb524 != a1 || *(uint32_u *)&g_147bbb52c != a2) {
                            if (*(uint32_u *)&g_147bbb530 != a1 || *(uint32_u *)&g_147bbb538 != a2) {
                                if (*(uint32_u *)&g_147bbb53c != a1 || *(uint32_u *)&g_147bbb544 != a2) {
                                    if (*(uint32_u *)&g_147bbb548 != a1 || *(uint32_u *)&g_147bbb550 != a2) {
                                        if (*(uint32_u *)&g_147bbb554 != a1 || *(uint32_u *)&g_147bbb55c != a2) {
                                            if (*(uint32_u *)&g_147bbb560 != a1 || *(uint32_u *)&g_147bbb568 != a2) {
                                                if (*(uint32_u *)&g_147bbb56c != a1 || *(uint32_u *)&g_147bbb574 != a2) {
                                                    if (*(uint32_u *)&g_147bbb578 != a1 || *(uint32_u *)&g_147bbb580 != a2) {
                                                        if (*(uint32_u *)&g_147bbb584 != a1 || *(uint32_u *)&g_147bbb58c != a2) {
                                                            if (*(uint32_u *)&g_147bbb590 != a1 || *(uint32_u *)&g_147bbb598 != a2) {
                                                                if (*(uint32_u *)&g_147bbb59c != a1 || *(uint32_u *)&g_147bbb5a4 != a2) {
                                                                    if (*(uint32_u *)&g_147bbb5a8 != a1 || *(uint32_u *)&g_147bbb5b0 != a2) {
                                                                        if (*(uint32_u *)&g_147bbb5b4 != a1 || *(uint32_u *)&g_147bbb5bc != a2) {
                                                                            sub_140465670(&g_147bbb4e8); return;
                                                                        }
                                                                        v4 = (struct s_1429844d0_32 *)&g_147bbb5b4;
                                                                    } else {
                                                                        v4 = (struct s_1429844d0_32 *)&g_147bbb5a8;
                                                                    }
                                                                } else {
                                                                    v4 = (struct s_1429844d0_32 *)&g_147bbb59c;
                                                                }
                                                            } else {
                                                                v4 = (struct s_1429844d0_32 *)&g_147bbb590;
                                                            }
                                                        } else {
                                                            v4 = (struct s_1429844d0_32 *)&g_147bbb584;
                                                        }
                                                    } else {
                                                        v4 = (struct s_1429844d0_32 *)&g_147bbb578;
                                                    }
                                                } else {
                                                    v4 = (struct s_1429844d0_32 *)&g_147bbb56c;
                                                }
                                            } else {
                                                v4 = (struct s_1429844d0_32 *)&g_147bbb560;
                                            }
                                        } else {
                                            v4 = (struct s_1429844d0_32 *)&g_147bbb554;
                                        }
                                    } else {
                                        v4 = (struct s_1429844d0_32 *)&g_147bbb548;
                                    }
                                } else {
                                    v4 = (struct s_1429844d0_32 *)&g_147bbb53c;
                                }
                            } else {
                                v4 = (struct s_1429844d0_32 *)&g_147bbb530;
                            }
                        } else {
                            v4 = (struct s_1429844d0_32 *)&g_147bbb524;
                        }
                    } else {
                        v4 = (struct s_1429844d0_32 *)&g_147bbb518;
                    }
                } else {
                    v4 = (struct s_1429844d0_32 *)&g_147bbb50c;
                }
            } else {
                v4 = (struct s_1429844d0_32 *)&g_147bbb500;
            }
            v4->f0x0_64 = 0;
            v4->f0x8_32 = 0;
            sub_140465670(&g_147bbb4e8); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_147bbb4f8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_147bbb4f8;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_147bbb4f8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_147bbb4f8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_147bbb4f8;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_147bbb4f8, 1, &local_40) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_147bbb4f8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
