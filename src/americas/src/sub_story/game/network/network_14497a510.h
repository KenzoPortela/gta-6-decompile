#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497a510_0 s_140026540_0
#define s_14497a510_33 s_140026540_33

struct s_14497a510_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[360];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497a510_32) == 392, "");
#define s_14497a510_34 class_14669ff50

struct s_140026540_0;

void sub_14497a510(struct s_14497a510_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
