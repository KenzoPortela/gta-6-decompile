#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145236900_33 s_140071fe0_1
#define s_145236900_35 s_140071fe0_1
#define s_145236900_34 s_1400bd450_32
#define s_145236900_36 s_1400bd450_32

struct s_145236900_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[42];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145236900_0) == 196, "");
struct s_145236900_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145236900_32) == 116, "");

struct s_145236900_0;

void sub_145236570(void);
void sub_145236900(struct s_145236900_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
