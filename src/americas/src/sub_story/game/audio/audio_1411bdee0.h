#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411bdf50_0 s_140287060_2

struct s_1411bdee0_0 {
    uint8_t _pad_0x0[320];
    uint8_t f0x140_8;
    uint8_t _pad_0x141[127];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdee0_0) == 456, "");

struct s_1411bdee0_0;
struct s_140287060_2;

void sub_1411bdee0(struct s_1411bdee0_0 *a1, uint32_t a2, struct s_1411bdf50_0 *a3);

#ifdef __cplusplus
}
#endif
