#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144983e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd54e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6ec0.h"
#include "americas/src/sub_story/game/audio/audio_141cf28e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144983e50(void)
{
    uint16_t v1, v7, v13;
    void *v2, *v5, *v8, *v11, *v14, *v17;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18;

    *(ptr_u *)&g_149feeaf0 = (void *)&g_1466a3750;
    v1 = *(uint16_u *)&g_149feeb4a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149feeb40;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_149feeb3a;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149feeb30;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 10) == 0) goto continue_b13;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = *(uint16_u *)&g_149feeb2a;
    if (v13 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_149feeaf0))->dtor(); return;
    }
    v14 = *(ptr_u *)&g_149feeb20;
    v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
    v16 = 0;
    do {
        v17 = ((char *)(v14)) + v16;
        if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b21;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    continue_b21:
        v16 = v16 + 24;
    } while (v15 != v16);
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149feeaf0))->dtor(); return;
}

void sub_144983f50(void)
{
    uint16_t v1, v7, v13;
    void *v2, *v5, *v8, *v11, *v14, *v17;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18;

    *(ptr_u *)&g_149feeb50 = (void *)&g_1466a3770;
    v1 = *(uint16_u *)&g_149feeb9a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149feeb90;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_149feeb8a;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149feeb80;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 10) == 0) goto continue_b13;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = *(uint16_u *)&g_149feeb7a;
    if (v13 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_149feeb50))->dtor(); return;
    }
    v14 = *(ptr_u *)&g_149feeb70;
    v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
    v16 = 0;
    do {
        v17 = ((char *)(v14)) + v16;
        if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b21;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    continue_b21:
        v16 = v16 + 24;
    } while (v15 != v16);
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149feeb50))->dtor(); return;
}

void sub_144984050(void)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12;

    *(ptr_u *)&g_149feeba0 = (void *)&g_1466a3cc0;
    v1 = *(uint16_u *)&g_149feebd2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149feebc8;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_149feebc2;
    if (v7 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_149feeba0))->dtor(); return;
    }
    v8 = *(ptr_u *)&g_149feebb8;
    v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (*(uint16_u *)(((char *)(v11)) + 10) == 0) goto continue_b13;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b13:
        v10 = v10 + 24;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149feeba0))->dtor(); return;
}
