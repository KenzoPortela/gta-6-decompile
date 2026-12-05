#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140955d50_1 s_140001440_32
#define s_140955d50_32 s_14001b020_1
#define s_14542c080_1 s_140955c10_1

struct s_140955d50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4108];
    uint32_t f0x1014_32;
    uint8_t _pad_0x1018[4108];
    uint32_t f0x2024_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955d50_0) == 8232, "");

struct s_140955d50_0;
struct s_140001440_32;
struct s_140955c10_1;

void sub_140955d50(struct s_140955d50_0 *a1, struct s_140955d50_1 *a2, struct s_14542c080_1 *a3);

#ifdef __cplusplus
}
#endif
