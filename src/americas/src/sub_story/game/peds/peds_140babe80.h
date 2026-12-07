#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140babfe0_1 s_140babea0_32
#define s_140babea0_33 s_1400535c0_34
#define s_140babfc0_1 s_140014c20_0
#define s_140babfe0_0 s_1401467f0_0
#define s_140babfe0_32 s_140014c20_0
#define s_140babfe0_33 s_1400019e0_34

struct s_140babea0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babea0_0) == 112, "");
struct s_140babea0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140babea0_32) == 16, "");

struct s_140babea0_0;
struct s_140014c20_0;
struct s_1401467f0_0;
struct s_140babea0_32;

int8_t sub_140babe80(void);
void sub_140babea0(struct s_140babea0_0 *a1);
__regs_t sub_140babfc0(void *a1, struct s_140babfc0_1 *a2);
int32_t sub_140babfe0(struct s_140babfe0_0 *a1, struct s_140babfe0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
