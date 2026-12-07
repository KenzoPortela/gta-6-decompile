#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14141db80_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[136];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[20];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141db80_0) == 189, "");

struct class_1465f93a0;
struct s_14141db80_0;

extern const uint8_t g_1465f93a0[];

void sub_14141db80(struct s_14141db80_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
