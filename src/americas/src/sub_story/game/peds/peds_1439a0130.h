#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a0130_0 s_14111fcd0_0

struct s_1439a0130_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a0130_32) == 1096, "");
struct s_1439a0130_33 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a0130_33) == 768, "");

struct s_14111fcd0_0;

int32_t sub_1439a0130(struct s_1439a0130_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
