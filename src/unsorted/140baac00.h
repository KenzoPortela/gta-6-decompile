#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140baac00_32 s_140040480_32
#define s_140baac50_32 s_14001b020_1
#define s_140baac50_34 s_1405df4b0_35

struct s_140baac00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baac00_0) == 169, "");
struct s_140baac50_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140baac50_33) == 1096, "");

struct s_140baac00_0;

int32_t sub_140baac00(struct s_140baac00_0 *a1);
int32_t sub_140baac50(void *a1);

#ifdef __cplusplus
}
#endif
