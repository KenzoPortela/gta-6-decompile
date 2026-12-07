#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142628250_0 s_1400016d0_33
#define s_142628060_0 s_140045f20_0
#define s_142628060_34 s_1401ccf30_0

struct s_142628060_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142628060_32) == 16, "");
struct s_142628060_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142628060_33) == 48, "");
struct s_142628250_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142628250_1) == 16, "");
#define s_142628250_32 class_1463e5de0

struct s_140045f20_0;
struct s_1400016d0_33;
struct s_142628250_1;

extern uint32_t g_149df7330;
extern uint8_t g_149df7334[];

void sub_142628060(struct s_142628060_0 *a1, int32_t a2, int32_t a3);
void sub_142628250(struct s_142628250_0 *a1, struct s_142628250_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
