#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc26c0_0 s_1400016d0_33

struct s_140fc26c0_32 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc26c0_32) == 720, "");
#define s_140fc26c0_1 class_14633ab50

struct class_14633ab50;
struct s_1400016d0_33;

void sub_140fc26c0(struct s_140fc26c0_0 *a1, struct class_14633ab50 *a2);

#ifdef __cplusplus
}
#endif
