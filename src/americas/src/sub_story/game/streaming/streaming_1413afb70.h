#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413afb90_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413afb90_0) == 290, "");

struct s_1413afb90_0;

void sub_1413afb70(uint32_t a1);
void sub_1413afb90(struct s_1413afb90_0 *a1);

#ifdef __cplusplus
}
#endif
