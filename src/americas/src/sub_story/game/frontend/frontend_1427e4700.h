#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e4700_32 s_140001550_32
#define s_1427e4700_33 s_140001550_33
#define s_1427e4840_32 s_140001550_32
#define s_1427e4840_33 s_140001550_33

#define FD_SLOTS_class_1462ee5d0 FD_SLOTS_class_146209118 \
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
struct class_1462ee5d0_vtbl { FD_SLOTS_class_1462ee5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ee5d0_vtbl) == 200, "");
#define FD_FIELDS_class_1462ee5d0 FD_FIELDS_class_146209118
struct class_1462ee5d0 { union { struct class_1462ee5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ee5d0 
#ifdef __cplusplus
struct class_1462ee5d0 * ctor(); uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ee5d0) == 408, "");

struct class_1462ee5d0;

extern const uint8_t g_1462ee5d0[];
extern uint8_t g_1478af280[];
extern uint32_t g_1478af284;
extern uint64_t g_1478af288;
extern uint32_t g_1478af290;
extern uint8_t g_1478af298[];
extern uint32_t g_1478af29c;
extern uint64_t g_1478af2a0;
extern uint32_t g_1478af2a8;

uint64_t sub_1427e4700(uint64_t a1, uint64_t a2);
void sub_1427e47c0(void);
struct class_1462ee5d0 *sub_1427e4800(void);
void sub_1427e4830(uint64_t a1, struct class_1462ee5d0 *a2);
uint64_t sub_1427e4840(uint64_t a1, uint64_t a2);
void sub_1427e4900(void);

#ifdef __cplusplus
}
#endif
