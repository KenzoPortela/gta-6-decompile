#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142983d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"

void sub_142983d10(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142983d10_32 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147bbb4e8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147bbb500 != a2) {
                if (*(uint32_u *)&g_147bbb50c != a2) {
                    if (*(uint32_u *)&g_147bbb518 != a2) {
                        if (*(uint32_u *)&g_147bbb524 != a2) {
                            if (*(uint32_u *)&g_147bbb530 != a2) {
                                if (*(uint32_u *)&g_147bbb53c != a2) {
                                    if (*(uint32_u *)&g_147bbb548 != a2) {
                                        if (*(uint32_u *)&g_147bbb554 != a2) {
                                            if (*(uint32_u *)&g_147bbb560 != a2) {
                                                if (*(uint32_u *)&g_147bbb56c != a2) {
                                                    if (*(uint32_u *)&g_147bbb578 != a2) {
                                                        if (*(uint32_u *)&g_147bbb584 != a2) {
                                                            if (*(uint32_u *)&g_147bbb590 != a2) {
                                                                if (*(uint32_u *)&g_147bbb59c != a2) {
                                                                    if (*(uint32_u *)&g_147bbb5a8 != a2) {
                                                                        if (*(uint32_u *)&g_147bbb5b4 != a2) {
                                                                            v4 = a2;
                                                                            *(uint32_u *)a1 = v4;
                                                                            sub_140323580(&g_147bbb4e8); return;
                                                                        }
                                                                        v5 = (struct s_142983d10_32 *)&g_147bbb5b4;
                                                                    } else {
                                                                        v5 = (struct s_142983d10_32 *)&g_147bbb5a8;
                                                                    }
                                                                } else {
                                                                    v5 = (struct s_142983d10_32 *)&g_147bbb59c;
                                                                }
                                                            } else {
                                                                v5 = (struct s_142983d10_32 *)&g_147bbb590;
                                                            }
                                                        } else {
                                                            v5 = (struct s_142983d10_32 *)&g_147bbb584;
                                                        }
                                                    } else {
                                                        v5 = (struct s_142983d10_32 *)&g_147bbb578;
                                                    }
                                                } else {
                                                    v5 = (struct s_142983d10_32 *)&g_147bbb56c;
                                                }
                                            } else {
                                                v5 = (struct s_142983d10_32 *)&g_147bbb560;
                                            }
                                        } else {
                                            v5 = (struct s_142983d10_32 *)&g_147bbb554;
                                        }
                                    } else {
                                        v5 = (struct s_142983d10_32 *)&g_147bbb548;
                                    }
                                } else {
                                    v5 = (struct s_142983d10_32 *)&g_147bbb53c;
                                }
                            } else {
                                v5 = (struct s_142983d10_32 *)&g_147bbb530;
                            }
                        } else {
                            v5 = (struct s_142983d10_32 *)&g_147bbb524;
                        }
                    } else {
                        v5 = (struct s_142983d10_32 *)&g_147bbb518;
                    }
                } else {
                    v5 = (struct s_142983d10_32 *)&g_147bbb50c;
                }
            } else {
                v5 = (struct s_142983d10_32 *)&g_147bbb500;
            }
            v4 = v5->f0x4_32;
            *(uint32_u *)a1 = v4;
            sub_140323580(&g_147bbb4e8); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_147bbb4f0 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_147bbb4f0;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_147bbb4f0;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_147bbb4f0, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_147bbb4f0;
        do {
            local_40 = v15;
            for (; v15 <= 4294967295; v15 = local_40) {
                if ((uint8_t)sub_140006180(&g_147bbb4f0, 1, &local_40) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_147bbb4f0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_40 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
