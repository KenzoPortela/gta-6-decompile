#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b0140_0 s_1400aec80_1
#define s_1400b0140_33 s_140003fc0_0

struct s_1400b0140_32 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0140_32) == 128, "");

struct s_1400aec80_1;

uint64_t sub_1400b0140(struct s_1400b0140_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
