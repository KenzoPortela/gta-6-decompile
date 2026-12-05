#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074a140_2 s_140005a50_0
#define s_14074a140_33 s_14029af50_34

struct s_14074a140_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a140_0) == 16, "");
struct s_14074a140_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a140_32) == 40, "");

struct s_14074a140_0;
struct s_140005a50_0;

void sub_14074a140(struct s_14074a140_0 *a1, void *a2, struct s_14074a140_2 *a3);

#ifdef __cplusplus
}
#endif
