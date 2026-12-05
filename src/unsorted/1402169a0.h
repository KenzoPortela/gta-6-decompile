#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402169a0_32 s_14020e2e0_32

struct s_1402169a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402169a0_0) == 16, "");
struct s_1402169a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402169a0_33) == 40, "");
#define s_1402169a0_1 class_14647f600

struct class_14647f600;
struct s_1402169a0_0;

int32_t sub_1402169a0(struct s_1402169a0_0 *a1, struct class_14647f600 *a2);

#ifdef __cplusplus
}
#endif
