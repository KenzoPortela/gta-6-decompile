#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a76580_32 s_1400016d0_33
#define s_141a76580_0 s_14182aef0_0
#define s_141a76580_35 s_140040480_0
#define s_141a76580_36 s_140001440_34
#define s_140d27d10_1 s_1400016d0_33

struct s_141a76580_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a76580_33) == 32, "");
struct s_141a76580_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a76580_34) == 24, "");
#define s_141a76580_1 class_14628a4a0

struct class_14628a4a0;
struct s_1400016d0_33;
struct s_14182aef0_0;

void sub_141a76580(struct s_141a76580_0 *a1, struct class_14628a4a0 *a2);

#ifdef __cplusplus
}
#endif
