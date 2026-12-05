#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403dfed0_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dfed0_0) == 352, "");

struct s_1403dfed0_0;

uint64_t sub_1403dfea0(uint32_t a1, void *a2);
void sub_1403dfed0(struct s_1403dfed0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
