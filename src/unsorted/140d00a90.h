#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d00a90_2 s_1400016d0_33
#define s_140d00a90_33 s_14001a900_38

struct s_140d00a90_32 {
    uint8_t _pad_0x0[167];
    uint8_t f0xa7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00a90_32) == 168, "");
struct s_140d00c90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[13];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00c90_1) == 306, "");

struct class_146546e30;
struct class_146661150;
struct s_1400016d0_33;
struct s_140d00c90_1;

extern uint8_t g_146c31940[];
extern uint32_t g_14983d6f8;

void sub_140d00e70(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
