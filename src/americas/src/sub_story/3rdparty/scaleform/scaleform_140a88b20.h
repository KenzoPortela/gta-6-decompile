#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a88b20_33 s_14023f840_35
#define s_140a88b20_34 s_140002320_36

struct s_140a88b20_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2382];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[4];
    uint64_t f0x9a0_64;
    uint8_t _pad_0x9a8[1148];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88b20_32) == 3621, "");
#define s_140a88b20_0 class_14670d520

#define s_140a88b20_0 class_14670d520
struct class_14670d520;

void *sub_140a88b20(struct s_140a88b20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
