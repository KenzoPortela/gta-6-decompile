#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c5760_32 s_140ed14d0_32

struct s_1432c5760_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c5760_33) == 64, "");

struct class_1463e9fb0;
struct class_14659e650;

extern uint64_t g_146b02908;

struct class_14659e650 *class_1463e9fb0__vf8(void);
void sub_1432c5760(uint32_t a1);

#ifdef __cplusplus
}
#endif
