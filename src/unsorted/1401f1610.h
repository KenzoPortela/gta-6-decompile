#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f1610_0 s_140001440_32
#define s_1401f1620_0 s_140001440_32

struct s_1401f1630_16 {
    uint8_t _pad_0x0[1208];
    uint32_t f0x4b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f1630_16) == 1212, "");
struct s_1401f1660_16 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f1660_16) == 32, "");
struct s_1401f16a0_0 {
    uint8_t _pad_0x0[1052];
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f16a0_0) == 1056, "");

struct s_140001440_32;
struct s_140001440_32;
struct s_1401f1630_16;
struct s_1401f1660_16;
struct s_1401f16a0_0;

uint64_t sub_1401f1610(struct s_1401f1610_0 *a1, void *a2, void *a3);
uint64_t sub_1401f1620(struct s_1401f1620_0 *a1, void *a2, void *a3);
struct s_1401f1630_16 *sub_1401f1630(uint32_t a1, void *a2, void *a3);
struct s_1401f1660_16 *sub_1401f1660(uint32_t a1, void *a2, void *a3);
float sub_1401f16a0(struct s_1401f16a0_0 *a1);

#ifdef __cplusplus
}
#endif
