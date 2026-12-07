#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141154fd0_0 s_14012ffe0_33

struct s_141154fd0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141154fd0_32) == 1096, "");
struct s_141154fd0_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141154fd0_33) == 1416, "");

struct s_14012ffe0_33;

int32_t sub_141154fd0(struct s_141154fd0_0 *a1);

#ifdef __cplusplus
}
#endif
