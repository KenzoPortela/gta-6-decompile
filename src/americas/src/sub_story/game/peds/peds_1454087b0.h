#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454087b0_1 s_1408a84d0_0
#define s_1454087b0_32 s_140001550_32
#define s_1454087b0_33 s_140003a10_33
#define s_1454087b0_34 s_140003fc0_33
#define s_1454088a0_2 s_140c3de90_0

struct s_1454087b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1320];
    uint32_t f0x52c_32;
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454087b0_0) == 1336, "");
struct s_1454087b0_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454087b0_35) == 146, "");
struct s_1454088a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1295];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454088a0_0) == 1300, "");

struct s_1454087b0_0;
struct s_1408a84d0_0;
struct s_1454088a0_0;
struct s_140c3de90_0;

void sub_1454087b0(struct s_1454087b0_0 *a1, struct s_1454087b0_1 *a2);
void sub_1454088a0(struct s_1454088a0_0 *a1, void *a2, struct s_1454088a0_2 *a3);

#ifdef __cplusplus
}
#endif
