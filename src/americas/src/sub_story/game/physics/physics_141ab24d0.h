#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab24d0_0 s_141208150_0
#define s_1451d2260_0 s_140006410_0

struct s_141ab24d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[120];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab24d0_1) == 228, "");

struct s_141208150_0;
struct s_141ab24d0_1;
struct s_140006410_0;

void sub_141ab24d0(struct s_141ab24d0_0 *a1, struct s_141ab24d0_1 *a2, struct s_1451d2260_0 *a3);
int32_t sub_141ab26d0(void *a1, uint16_t a2, uint32_t a3);
void sub_141ab2700(void *a1, void *a2, uint32_t a3);
void sub_141ab2760(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
