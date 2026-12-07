#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124d730_0 s_1407c0290_34
#define s_14124d730_32 s_14003aff0_32

struct s_14124d730_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[72];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d730_1) == 178, "");
struct s_14124d950_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d950_32) == 24, "");

struct s_1407c0290_34;
struct s_14124d730_1;

extern uint8_t g_1476d51a0[];
extern uint32_t g_1476d51a8;

int8_t sub_14124d730(struct s_14124d730_0 *a1, struct s_14124d730_1 *a2, uint32_t a3, void *a4);
void sub_14124d950(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
