#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b37c0_0 s_140094bc0_1
#define s_1414b3910_32 s_140002320_36

struct s_1414b38a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b38a0_32) == 24, "");
struct s_1414b3910_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[20];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3910_0) == 88, "");
#define s_1414b37c0_32 class_146628a10

struct s_140094bc0_1;
struct s_1414b3910_0;

extern uint8_t g_14ab7f690[];
extern uint8_t g_14ab7f810[];

void sub_1414b37c0(struct s_1414b37c0_0 *a1);
void sub_1414b38a0(uint64_t a1);
void sub_1414b3910(struct s_1414b3910_0 *a1);

#ifdef __cplusplus
}
#endif
