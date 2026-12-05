#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a903e0_1 s_1401807d0_0
#define s_140a903e0_33 s_140057c80_38

struct s_140a903e0_32 {
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a903e0_32) == 468, "");

struct s_1401807d0_0;

void sub_140a903e0(uint64_t a1, struct s_140a903e0_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
