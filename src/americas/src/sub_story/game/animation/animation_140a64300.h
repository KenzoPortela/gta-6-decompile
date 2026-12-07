#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a64300_32 s_1400065c0_32

struct s_140a64300_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64300_1) == 136, "");

struct class_14652b910;
struct s_140a64300_1;

uint64_t sub_140a64340(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
