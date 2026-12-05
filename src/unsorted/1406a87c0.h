#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406a87c0_33 s_140014c60_34
#define s_1406a87c0_35 s_140014c60_34

struct s_1406a87c0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a87c0_0) == 96, "");
struct s_1406a87c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a87c0_32) == 48, "");
struct s_1406a87c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a87c0_34) == 48, "");

struct s_1406a87c0_0;

extern uint32_t g_148420ab0;

void sub_1406a87c0(struct s_1406a87c0_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
