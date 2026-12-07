#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e7f40_32 s_140001550_32
#define s_1427e7f40_33 s_140001550_33
#define s_1427e8070_32 s_140001550_32
#define s_1427e8070_33 s_140001550_33

#define FD_SLOTS_class_1462ed470 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462ed470_vtbl { FD_SLOTS_class_1462ed470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed470_vtbl) == 200, "");
#define FD_FIELDS_class_1462ed470 FD_FIELDS_class_146209118
struct class_1462ed470 { union { struct class_1462ed470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ed470 
#ifdef __cplusplus
int32_t vf9(); struct class_1462ed470 * ctor(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ed470) == 408, "");

struct class_1462ed470;
struct class_14659e650;

extern uint64_t g_146917348;
extern uint8_t g_1478af0b8[];
extern uint32_t g_1478af0bc;
extern uint64_t g_1478af0c0;
extern uint32_t g_1478af0c8;
extern uint8_t g_1478af0d0[];
extern uint32_t g_1478af0d4;
extern uint64_t g_1478af0d8;
extern uint32_t g_1478af0e0;

uint64_t sub_1427e7f40(uint64_t a1, uint64_t a2);
void sub_1427e8010(void);
struct class_14659e650 *sub_1427e8050(void);
void sub_1427e8060(uint64_t a1, struct class_1462ed470 *a2);
uint64_t sub_1427e8070(uint64_t a1, uint64_t a2);
void sub_1427e8130(void);

#ifdef __cplusplus
}
#endif
