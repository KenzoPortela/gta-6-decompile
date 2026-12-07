#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7adc0_1 s_1400016d0_33
#define s_142e7adc0_32 s_14002cd70_0
#define s_142e7adc0_34 s_14002eb40_35
#define s_142e7adc0_33 s_140038650_32
#define s_142e7acd0_33 s_1401004e0_35
#define s_142e7ad10_32 s_1400095a0_32
#define s_142e7ad10_35 s_14010e990_37
#define s_142e7adc0_35 s_141708240_42

struct s_142e7ac60_0 {
    uint8_t _pad_0x0[6644];
    uint32_t f0x19f4_32;
    uint32_t f0x19f8_32;
    uint8_t _pad_0x19fc[4];
    uint32_t f0x1a00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7ac60_0) == 6660, "");
struct s_142e7acd0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7acd0_0) == 341, "");
struct s_142e7acd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7acd0_32) == 40, "");
struct s_142e7ad10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7ad10_33) == 16, "");
struct s_142e7ad10_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7ad10_34) == 40, "");
#define s_142e7ac60_32 class_14638d530

struct s_142e7ac60_0;
struct s_142e7acd0_0;
struct s_1400016d0_33;

extern uint64_t g_147ed0458;

void sub_142e7ac60(struct s_142e7ac60_0 *a1);
int8_t sub_142e7acd0(struct s_142e7acd0_0 *a1);
int8_t sub_142e7ad10(uint64_t a1);
void sub_142e7adc0(uint64_t a1, struct s_142e7adc0_1 *a2);
void sub_142e7ae30(void);

#ifdef __cplusplus
}
#endif
