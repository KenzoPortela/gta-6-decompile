#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2f420_0 s_140001440_32
#define s_140a2f420_33 s_14048b700_56

struct s_140a2f420_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2f420_32) == 4304, "");

struct s_140001440_32;

void sub_140a2f420(struct s_140a2f420_0 *a1);

#ifdef __cplusplus
}
#endif
