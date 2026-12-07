#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049fe10_32 s_1400bf7d0_0
#define s_14049fe10_33 s_140004220_32

struct s_14049fe10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fe10_0) == 26, "");
struct s_14049fe10_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049fe10_34) == 24, "");

struct s_14049fe10_0;

int32_t sub_14049fe10(struct s_14049fe10_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
