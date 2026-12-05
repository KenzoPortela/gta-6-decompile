#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408c6d60_32 s_140001550_32
#define s_1408c6d60_33 s_14000e2a0_37

struct s_1408c6d60_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6d60_34) == 4704, "");

int8_t sub_1408c6cc0(void *a1, void *a2);
int8_t sub_1408c6d60(void *a1);

#ifdef __cplusplus
}
#endif
