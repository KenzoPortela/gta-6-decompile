#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d65fe0_0 s_1400016d0_33

struct s_140d65fe0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65fe0_32) == 4232, "");
struct s_140d65fe0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65fe0_33) == 232, "");
#define s_140d65fe0_34 class_1463e5de0

struct s_1400016d0_33;

int32_t sub_140d65fe0(struct s_140d65fe0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
