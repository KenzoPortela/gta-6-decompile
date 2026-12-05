#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410444b0_36 s_140007c20_0
#define s_1410444b0_37 s_140007c20_0
#define s_1410444b0_0 s_14002cd70_0
#define s_1410444b0_35 s_14002cd70_0
#define s_1410444b0_38 s_14002cd70_0
#define s_1410444b0_41 s_14002eb40_47
#define s_1410444b0_32 s_1400065c0_32
#define s_1410444b0_40 s_1400525e0_33

struct s_141044460_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[277];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044460_1) == 342, "");
struct s_141044460_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044460_32) == 144, "");
struct s_141044460_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044460_33) == 136, "");
struct s_1410444b0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444b0_33) == 152, "");
struct s_1410444b0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444b0_34) == 160, "");
struct s_1410444b0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410444b0_39) == 24, "");
#define s_1410444b0_1 class_146208640

struct class_146208c80;
struct s_141044460_1;
struct s_14002cd70_0;
#define s_1410444b0_1 class_146208640
struct class_146208640;

extern uint32_t g_1477aed08;
extern uint64_t g_1477aed10;
extern uint64_t g_1477aed18;
extern uint8_t g_1477aed20[];
extern uint32_t g_1477aed24;
extern uint64_t g_1477aed28;
extern uint8_t g_1477aed30[];

void sub_1410444b0(struct s_1410444b0_0 *a1, struct s_1410444b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
