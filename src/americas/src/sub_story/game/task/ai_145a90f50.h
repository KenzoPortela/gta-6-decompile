#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a90f50_32 s_1400016d0_33
#define s_145a90f50_33 s_140001440_32
#define s_145a90f50_34 s_140050480_35
#define s_145a90f50_35 s_140081150_36
#define s_145a90f50_36 s_140001440_32
#define s_145a90f50_38 s_140001440_32
#define s_145a90f50_39 s_1403f1440_32

struct s_145a90f50_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a90f50_37) == 24, "");
#define s_145a90f50_0 class_1463ca1c0

struct class_1466712d0;

void sub_145a90f50(struct class_1466712d0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
