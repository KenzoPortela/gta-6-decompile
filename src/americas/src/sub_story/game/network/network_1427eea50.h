#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427eeb40_0 s_1400548c0_2
#define s_1427eed90_32 s_140001550_32
#define s_1427eed90_33 s_140001550_33

#define FD_SLOTS_class_1462f3b50 FD_SLOTS_class_146209118 \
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
    fn_t vf24; \
    fn_t vf25;
struct class_1462f3b50_vtbl { FD_SLOTS_class_1462f3b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3b50_vtbl) == 208, "");
#define FD_FIELDS_class_1462f3b50 FD_FIELDS_class_146209118
struct class_1462f3b50 { union { struct class_1462f3b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3b50) == 408, "");
struct s_1427eeb40_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427eeb40_32) == 168, "");
struct s_1427eeb40_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427eeb40_33) == 160, "");
#define s_1427eeac0_0 class_1462f1ef0

struct class_1462f3b50;
struct class_14659e650;
#define s_1427eeac0_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_1400548c0_2;

extern const uint8_t g_1462f3b50[];
extern uint32_t g_146916d98;
extern uint64_t g_146916da8;
extern uint32_t g_146916db8;
extern uint32_t g_146916dd8;
extern uint8_t g_1478aef80[];
extern uint32_t g_1478aef84;
extern uint64_t g_1478aef88;
extern uint32_t g_1478aef90;

int8_t class_1462f3c20__vf1(uint64_t a1, void *a2);
void *class_1462f3c20__vf2(uint64_t a1, void *a2);
void *sub_1427eeaa0(uint64_t a1, void *a2);
uint64_t sub_1427eeac0(struct s_1427eeac0_0 *a1);
uint64_t sub_1427eeb30(void *a1);
uint64_t sub_1427eeb40(struct s_1427eeb40_0 *a1);
void sub_1427eed70(void *a1);
void sub_1427eed80(void *a1);
uint64_t sub_1427eed90(uint64_t a1, uint64_t a2);
void sub_1427eee50(void);
void sub_1427eee90(void *a1);
int8_t sub_1427eeea0(uint32_t a1);
struct class_14659e650 *sub_1427eeed0(void);
void sub_1427eeee0(uint64_t a1, struct class_1462f3b50 *a2);
int8_t class_1462f3b50__vf1(uint64_t a1, void *a2);
void *class_1462f3b50__vf2(uint64_t a1, void *a2);
void sub_1427eef60(void *a1);

#ifdef __cplusplus
}
#endif
