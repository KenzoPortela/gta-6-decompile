#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140180b80_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[52];
    uint16_t f0x114_16;
    uint16_t f0x116_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140180b80_0) == 280, "");

struct s_140180b80_0;

int8_t sub_140180b50(struct s_140180b80_0 *a1, uint16_t a2);
int8_t sub_140180b60(struct s_140180b80_0 *a1, uint16_t a2);
int8_t sub_140180b80(struct s_140180b80_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
