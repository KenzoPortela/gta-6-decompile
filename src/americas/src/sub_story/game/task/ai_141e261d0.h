#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e261d0_3 s_1400016d0_33
#define s_141e261d0_2 s_14007c4d0_32
#define s_141e267f0_0 s_1400262f0_0

struct s_141e261d0_0 {
    uint8_t _pad_0x0[77936];
    uint32_t f0x13070_32;
    uint32_t f0x13074_32;
    uint64_t f0x13078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e261d0_0) == 77952, "");

struct s_141e261d0_0;
struct s_14007c4d0_32;
struct s_1400016d0_33;
struct s_1400262f0_0;

void sub_141e261d0(struct s_141e261d0_0 *a1, uint32_t a2, struct s_141e261d0_2 *a3, struct s_141e261d0_3 *a4);
void sub_141e267f0(struct s_141e267f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
