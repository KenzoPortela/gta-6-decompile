#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ef090_1 s_140295a80_34

struct s_1410ef090_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ef090_32) == 133, "");

struct s_140295a80_34;

void sub_1410ef090(uint8_t a1, struct s_1410ef090_1 *a2);

#ifdef __cplusplus
}
#endif
