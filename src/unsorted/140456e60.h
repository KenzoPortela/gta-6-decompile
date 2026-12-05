#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140456e90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456e90_0) == 64, "");

struct s_140456e90_0;

int8_t sub_140456e60(struct s_140456e90_0 *a1, uint16_t a2);
int8_t sub_140456e70(struct s_140456e90_0 *a1, uint16_t a2);
int8_t sub_140456e90(struct s_140456e90_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
