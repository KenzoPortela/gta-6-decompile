#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14108e360_0 s_14001b020_1
#define s_14108e360_33 s_140096f50_37

struct s_14108e360_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e360_1) == 48, "");
struct s_14108e360_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e360_32) == 64, "");

struct s_14001b020_1;
struct s_14108e360_1;

int8_t sub_14108e360(struct s_14108e360_0 *a1, struct s_14108e360_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
