#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408bc5c0_0 s_1408bc4e0_32
#define s_1408bc570_32 s_140001440_34

struct s_1408bc4e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc4e0_32) == 49, "");

struct s_1408bc4e0_32;

int32_t sub_1408bc4e0(uint32_t a1);
uint64_t sub_1408bc520(uint32_t a1);
void *sub_1408bc530(uint32_t a1);
void *sub_1408bc570(uint64_t a1);
void sub_1408bc5c0(struct s_1408bc5c0_0 *a1);

#ifdef __cplusplus
}
#endif
