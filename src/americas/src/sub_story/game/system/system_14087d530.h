#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087d530_32 s_1400193b0_32

struct s_14087d620_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087d620_32) == 20, "");
struct s_14087d620_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087d620_33) == 20, "");
#define s_14087d620_0 class_14633ab30

struct class_14633ab30;

uint64_t sub_14087d620(struct class_14633ab30 *a1);

#ifdef __cplusplus
}
#endif
