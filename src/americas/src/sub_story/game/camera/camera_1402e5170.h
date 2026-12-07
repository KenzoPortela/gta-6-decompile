#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e5170_0 s_140001440_32

struct s_1402e5180_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5180_32) == 32, "");
struct s_1402e5180_33 {
    uint8_t _pad_0x0[51];
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5180_33) == 52, "");

struct s_140001440_32;

int8_t sub_1402e5170(struct s_1402e5170_0 *a1);
int8_t sub_1402e5180(uint32_t a1);

#ifdef __cplusplus
}
#endif
