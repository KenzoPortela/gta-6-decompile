#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ccd4f0_37 s_14047fa70_0
#define s_141ccd4f0_39 s_14048a690_36
#define s_141ccd4f0_38 s_14048a690_40
#define s_141ccd4f0_34 s_140003730_35
#define s_141ccd4f0_36 s_14048b700_56
#define s_141ccd4f0_42 s_140544020_34

struct s_141ccd4f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1872];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd4f0_32) == 1928, "");
struct s_141ccd4f0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd4f0_33) == 144, "");
struct s_141ccd4f0_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd4f0_35) == 4304, "");
struct s_141ccd4f0_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd4f0_40) == 48, "");
struct s_141ccd4f0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd4f0_41) == 24, "");

struct class_1461efe00;

extern uint32_t g_149fef1a0;
extern uint32_t g_149fef1a4;
extern uint32_t g_149fef1a8;

void sub_141ccd000(struct class_1461efe00 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_141ccd4f0(uint32_t a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
