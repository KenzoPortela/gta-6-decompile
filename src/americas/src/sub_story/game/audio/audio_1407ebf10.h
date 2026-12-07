#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ebf10_0 s_140392f60_0
#define s_1407ebf10_32 s_140001440_34
#define s_1407ebf10_34 s_140001440_34
#define s_1407ec1a0_33 s_140014c20_0

struct s_1407ebf10_33 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebf10_33) == 552, "");
struct s_1407ec1a0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec1a0_32) == 32, "");

struct s_140392f60_0;

int32_t sub_1407ebf10(struct s_1407ebf10_0 *a1, uint8_t a2);
int32_t sub_1407ec1a0(uint32_t a1, uint8_t a2);
int32_t sub_1407ec1e0(uint32_t a1);
int32_t sub_1407ec230(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
