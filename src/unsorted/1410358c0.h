#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410358c0_33 s_140002320_36
#define s_145324580_0 s_140d885d0_0

struct s_1410358c0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410358c0_32) == 40, "");

struct s_140d885d0_0;

void *sub_1410358c0(void *a1);
void sub_141035950(struct s_145324580_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
