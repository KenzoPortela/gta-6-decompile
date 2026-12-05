#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14054ea20_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ea20_0) == 72, "");
struct s_14054eb30_0 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[126];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054eb30_0) == 248, "");
#define s_14054ea20_32 class_146628a10

struct s_14054ea20_0;
struct s_14054eb30_0;

extern uint8_t g_1498e1e94[];

void sub_14054ea20(struct s_14054ea20_0 *a1);
void sub_14054eb30(struct s_14054eb30_0 *a1);
int16_t sub_14054ebe0(uint16_t a1);

#ifdef __cplusplus
}
#endif
