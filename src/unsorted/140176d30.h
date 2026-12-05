#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176d30_1 s_140003340_34
#define s_140176d30_33 s_140003340_34

struct s_140176d30_32 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176d30_32) == 136, "");

struct s_140003340_34;

void sub_140176d30(void *a1, struct s_140176d30_1 *a2);

#ifdef __cplusplus
}
#endif
