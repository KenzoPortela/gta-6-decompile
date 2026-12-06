#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140346300_32 s_140346300_16

struct s_1403460b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403460b0_1) == 36, "");
struct s_1403460b0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[68];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403460b0_32) == 80, "");
struct s_140346300_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346300_0) == 24, "");
struct s_140346300_16 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346300_16) == 76, "");

struct s_1403460b0_1;
struct s_140346300_0;

extern uint64_t g_14759a0a0;
extern uint32_t g_14759a10c;
extern uint8_t g_14aa4bbf0[];
extern uint8_t g_14aa4bc08[];
extern uint8_t g_14aa4bc0c[];
extern uint8_t g_14aa4bc10[];
extern uint8_t g_14aa4bdcc[];
extern uint8_t g_14aa4cb70[];

int32_t sub_1403460b0(void *a1, struct s_1403460b0_1 *a2);
int32_t sub_140346240(void);
void sub_140346300(struct s_140346300_0 *a1);

#ifdef __cplusplus
}
#endif
