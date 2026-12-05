#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2ee30_33 s_14001cf20_0
#define s_140ce82a0_0 s_1400016d0_33
#define s_140ce82a0_2 s_140394a80_0

struct s_140a2ee30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2ee30_32) == 16, "");

struct s_1400016d0_33;
struct s_140394a80_0;

int8_t sub_140a2ee30(struct s_140ce82a0_0 *a1, struct s_140ce82a0_2 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
