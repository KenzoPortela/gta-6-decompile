#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140aa6b60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6b60_0) == 88, "");
struct s_140aa6b60_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[3];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6b60_32) == 212, "");

struct s_140aa6b60_0;

void sub_140aa6b60(struct s_140aa6b60_0 *a1, uint64_t a2);
void sub_140aa6c30(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
