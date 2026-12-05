#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a9da0_1 s_1400f68b0_32
#define s_1407a9da0_32 s_140001440_32
#define s_1407a9da0_33 s_140002320_36

struct s_1407a9da0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[282];
    uint8_t f0x136_8;
    uint8_t _pad_0x137[1166];
    uint8_t f0x5c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9da0_0) == 1478, "");

struct s_1407a9da0_0;
struct s_1400f68b0_32;

int32_t sub_1407a9d80(void *a1, struct s_1407a9da0_1 *a2);
void sub_1407a9da0(struct s_1407a9da0_0 *a1, struct s_1407a9da0_1 *a2);

#ifdef __cplusplus
}
#endif
