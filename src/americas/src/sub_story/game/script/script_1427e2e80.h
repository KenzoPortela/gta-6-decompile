#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e2e80_32 s_140001550_32
#define s_1427e2e80_33 s_140001550_33
#define s_1427e2fe0_32 s_140001550_32
#define s_1427e2fe0_33 s_140001550_33

#define FD_SLOTS_class_1462eef90 FD_SLOTS_class_146209118 \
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
struct class_1462eef90_vtbl { FD_SLOTS_class_1462eef90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eef90_vtbl) == 200, "");
#define FD_FIELDS_class_1462eef90 FD_FIELDS_class_146209118
struct class_1462eef90 { union { struct class_1462eef90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eef90 
#ifdef __cplusplus
struct class_1462eef90 * ctor(); uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eef90) == 408, "");

struct class_1462eef90;
struct class_14659e650;

extern const uint8_t g_1462eef90[];
extern uint64_t g_146918490;
extern uint8_t g_1478af370[];
extern uint32_t g_1478af374;
extern uint64_t g_1478af378;
extern uint32_t g_1478af380;
extern uint8_t g_1478af388[];
extern uint32_t g_1478af38c;
extern uint64_t g_1478af390;
extern uint32_t g_1478af398;

uint64_t sub_1427e2e80(uint64_t a1, uint64_t a2);
void sub_1427e2f50(void);
struct class_14659e650 *class_1462eef90__vf24(void);
struct class_1462eef90 *sub_1427e2fa0(void);
void sub_1427e2fd0(uint64_t a1, struct class_1462eef90 *a2);
uint64_t sub_1427e2fe0(uint64_t a1, uint64_t a2);
void sub_1427e30a0(void);

#ifdef __cplusplus
}
#endif
