#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fa8b0(void)
{
    uint64_t v1, v7, v8;
    void *v2, *v3, *v4, *v5, *v6;

    *(ptr_u *)&g_148efec90 = (void *)&g_1462f91f0;
    if (*(uint16_u *)&g_148efed82 != 0) {
        v1 = *(uint64_u *)&g_148efed78;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(ptr_u *)&g_148efed58 = (void *)&g_14671a010;
    v2 = *(ptr_u *)&g_148efed60;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)&g_148efed48 = (void *)&g_14671a010;
    v3 = *(ptr_u *)&g_148efed50;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    *(ptr_u *)&g_148efed38 = (void *)&g_14671a010;
    v4 = *(ptr_u *)&g_148efed40;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    *(ptr_u *)&g_148efed28 = (void *)&g_14671a010;
    v5 = *(ptr_u *)&g_148efed30;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    *(ptr_u *)&g_148efed18 = (void *)&g_14671a010;
    v6 = *(ptr_u *)&g_148efed20;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    if (*(uint16_u *)&g_148efed12 != 0) {
        v7 = *(uint64_u *)&g_148efed08;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_148efecea != 0) {
        v8 = *(uint64_u *)&g_148efece0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_148efec90))->dtor(); return;
}
