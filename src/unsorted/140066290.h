#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140066290_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[5];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[30];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140066290_1) == 41, "");
#define s_140066290_0 class_14646e7e0

#define s_140066290_0 class_14646e7e0
struct class_14646e7e0;
struct s_140066290_1;

uint64_t sub_140066290(struct s_140066290_0 *a1, struct s_140066290_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
