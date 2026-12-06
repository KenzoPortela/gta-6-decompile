#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003c490_2 s_14003bf10_2
#define s_14003c490_33 s_140014c20_0
#define s_14003c490_34 s_140014c20_0
#define s_14003c490_35 s_140014c20_0
#define s_14003c490_36 s_140014c20_0
#define s_14003c490_37 s_140014c20_0
#define s_14003c490_38 s_140014c20_0
#define s_14003c490_39 s_140005030_32
#define s_14003c490_40 s_140001550_33
#define s_14003c490_42 s_140005030_32
#define s_14003bf10_2 s_140005030_32

struct s_14003c490_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c490_32) == 41, "");
struct s_14003c490_41 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c490_41) == 708, "");
struct s_14003c490_43 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c490_43) == 720, "");

struct class_1461ced80;
struct s_140005030_32;

extern uint32_t g_147c21ad0;
extern uint64_t g_14abcc598;

uint64_t class_1461ced80__vf20(struct class_1461ced80 *self, uint32_t a2, struct s_14003c490_2 *a3);

#ifdef __cplusplus
}
#endif
