#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a7430_3 s_140003fc0_36
#define s_1455a7430_33 s_14002dec0_36

struct s_1455a7430_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a7430_32) == 232, "");

struct s_140003fc0_36;

void sub_1455a7430(void *a1, uint64_t a2, void *a3, struct s_1455a7430_3 *a4);

#ifdef __cplusplus
}
#endif
