#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c0750_1 s_1400f5270_32

struct s_1439c0750_0 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[178];
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c0750_0) == 282, "");

struct s_1439c0750_0;
struct s_1400f5270_32;

int8_t sub_1439c0750(struct s_1439c0750_0 *a1, struct s_1439c0750_1 *a2);

#ifdef __cplusplus
}
#endif
