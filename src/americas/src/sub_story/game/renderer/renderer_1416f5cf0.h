#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f5cf0_1 s_14020a340_34
#define s_1416f5cf0_32 s_140001550_32
#define s_1416f5cf0_33 s_140003a10_33
#define s_1416f5cf0_36 s_1400b3550_70

struct s_1416f5cf0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5cf0_34) == 5248, "");
struct s_1416f5cf0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5cf0_35) == 16, "");

struct s_14020a340_34;

void sub_1416f5cf0(void *a1, struct s_1416f5cf0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
