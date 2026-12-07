#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444810e0_32 s_140314900_1
#define s_1444813e0_0 s_140314900_1

struct s_1444810e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444810e0_33) == 16, "");
struct s_1444810e0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[142];
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444810e0_34) == 234, "");

struct s_140314900_1;

void sub_1444810e0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
int8_t sub_1444813e0(struct s_1444813e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
