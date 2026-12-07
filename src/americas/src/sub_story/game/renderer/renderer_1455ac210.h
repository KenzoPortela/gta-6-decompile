#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ac210_32 s_140001550_33

struct s_1455ac210_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac210_0) == 40, "");

struct s_1455ac210_0;

int8_t sub_1455ac210(struct s_1455ac210_0 *a1);

#ifdef __cplusplus
}
#endif
