#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e49a70_32 s_1400189b0_35
#define s_145e49a70_33 s_140001550_33
#define s_145e49a70_35 s_140293fa0_33

struct s_145e49a70_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e49a70_1) == 88, "");
struct s_145e49a70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e49a70_34) == 24, "");

struct s_145e49a70_1;

int8_t class_1466182b0__vf4(uint64_t a1, struct s_145e49a70_1 *a2);

#ifdef __cplusplus
}
#endif
