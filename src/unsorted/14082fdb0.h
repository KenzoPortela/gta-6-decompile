#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082fdb0_32 s_140095400_0
#define s_14082fde0_32 s_140001550_32
#define s_14082fde0_33 s_140066080_33

struct s_14082fdb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fdb0_0) == 16, "");

struct s_14082fdb0_0;

int8_t sub_14082fdb0(struct s_14082fdb0_0 *a1);
uint64_t sub_14082fde0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
