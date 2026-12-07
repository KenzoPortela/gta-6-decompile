#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e62a0_32 s_140001550_32
#define s_1427e62a0_33 s_140001550_33
#define s_1427e63d0_32 s_140001550_32
#define s_1427e63d0_33 s_140001550_33
#define s_1427e64e0_34 s_140001830_35
#define s_1427e64e0_35 s_140150ab0_32
#define s_1427e64e0_36 s_140150ab0_32
#define s_1427e64e0_37 s_140014c60_34
#define s_1427e65e0_32 s_140004ce0_1

#define FD_SLOTS_class_1462edca0 FD_SLOTS_class_146209118 \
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
struct class_1462edca0_vtbl { FD_SLOTS_class_1462edca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462edca0_vtbl) == 200, "");
#define FD_FIELDS_class_1462edca0 FD_FIELDS_class_146209118
struct class_1462edca0 { union { struct class_1462edca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462edca0 
#ifdef __cplusplus
struct class_1462edca0 * ctor(); struct class_1462edca0 * deleting_dtor(uint32_t a2); uint64_t vf17(); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462edca0) == 408, "");
struct s_1427e64e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e64e0_32) == 32, "");
struct s_1427e64e0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e64e0_33) == 41, "");
struct s_1427e64e0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e64e0_38) == 24, "");
struct s_1427e65e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e65e0_1) == 32, "");
#define s_1427e64e0_0 class_1462edca0

struct class_1462edca0;
struct class_14659e650;
#define s_140864100_0 class_1462f1ef0
struct class_1462f1ef0;
#define s_1427e64e0_0 class_1462edca0
struct class_1462edca0;
struct s_1427e65e0_1;

extern uint64_t g_146917b30;
extern uint8_t g_1478af160[];
extern uint32_t g_1478af164;
extern uint64_t g_1478af168;
extern uint32_t g_1478af170;
extern uint8_t g_1478af178[];
extern uint32_t g_1478af17c;
extern uint64_t g_1478af180;
extern uint32_t g_1478af188;

uint64_t sub_1427e62a0(uint64_t a1, uint64_t a2);
void sub_1427e6360(void);
struct class_14659e650 *sub_1427e63a0(void);
void sub_1427e63b0(uint64_t a1, struct class_1462edca0 *a2);
uint64_t sub_1427e63c0(uint64_t a1, struct s_1427e64e0_0 *a2);
uint64_t sub_1427e63d0(uint64_t a1, uint64_t a2);
void sub_1427e64a0(void);
uint64_t sub_1427e64e0(struct s_1427e64e0_0 *a1);
uint64_t sub_1427e65e0(struct s_140864100_0 *a1, struct s_1427e65e0_1 *a2);
void sub_1427e6650(struct s_140864100_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
