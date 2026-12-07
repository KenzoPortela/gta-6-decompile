#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c14430_0 {
    uint8_t _pad_0x0[77920];
    uint32_t f0x13060_32;
    uint8_t _pad_0x13064[4];
    uint64_t f0x13068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14430_0) == 77936, "");

struct s_140c14430_0;

void sub_140c14430(struct s_140c14430_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
