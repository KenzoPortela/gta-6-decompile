#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459abab0_0 s_140107cf0_0
#define s_1459ab790_33 s_1400601e0_33

struct s_1459ab710_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[260];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[13];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ab710_1) == 306, "");
struct s_1459ab790_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ab790_32) == 18, "");
#define s_1459ab790_0 class_1463dbfd0

struct class_1463dbfd0;
struct s_1459ab710_1;
struct s_140107cf0_0;

extern uint64_t g_146adad90;

uint64_t sub_1459ab790(struct class_1463dbfd0 *a1, uint64_t a2);
int8_t sub_1459aba50(void *a1, void *a2, uint64_t a3);
void sub_1459abab0(struct s_1459abab0_0 *a1);

#ifdef __cplusplus
}
#endif
