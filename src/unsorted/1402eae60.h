#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402eae60_0 s_140001440_32
#define s_1402eae70_33 s_1402e5180_33

struct s_1402eae70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eae70_32) == 32, "");

struct s_140001440_32;

int32_t sub_1402eae60(struct s_1402eae60_0 *a1);
int32_t sub_1402eae70(uint32_t a1);

#ifdef __cplusplus
}
#endif
