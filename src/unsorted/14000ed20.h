#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000ed20_3 s_140005030_32

struct s_14000ed50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ed50_0) == 42, "");
struct s_14000ed50_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ed50_32) == 16, "");

struct s_140005030_32;
struct s_14000ed50_0;

void *sub_14000ed20(struct s_14000ed50_0 *a1, uint32_t a2, uint8_t a3, struct s_14000ed20_3 *a4);
void sub_14000ed40(float a1, void *a2);
uint64_t sub_14000ed50(struct s_14000ed50_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
