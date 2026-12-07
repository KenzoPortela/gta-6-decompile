#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d5a0f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5a0f0_0) == 160, "");
struct s_141d5a310_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5a310_0) == 156, "");
struct s_141d5a3e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[116];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5a3e0_32) == 156, "");

struct class_146623780;
struct s_141d5a0f0_0;
struct s_141d5a310_0;

extern uint32_t g_1476b9250;

void sub_141d5a0f0(struct s_141d5a0f0_0 *a1);
int32_t sub_141d5a210(uint32_t a1);
void sub_141d5a2b0(void *a1);
int8_t sub_141d5a310(struct s_141d5a310_0 *a1, uint64_t a2);
void sub_141d5a3e0(void *a1, void *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
