#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143015530_1 s_143015530_0

struct s_143015530_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143015530_0) == 28, "");

struct s_143015530_0;
struct s_143015530_0;

void *sub_143015420(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5);
int8_t sub_143015530(struct s_143015530_0 *a1, struct s_143015530_1 *a2);

#ifdef __cplusplus
}
#endif
