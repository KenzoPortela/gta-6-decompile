#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14178eab0_32 s_140001440_32

struct s_14178eab0_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178eab0_33) == 4256, "");
struct s_14178eb00_0 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178eb00_0) == 232, "");

struct class_146495c20;
struct s_14178eb00_0;

extern const uint8_t g_146495c20[];

uint64_t sub_14178eab0(uint32_t a1);
uint64_t sub_14178eb00(struct s_14178eb00_0 *a1, uint32_t a2);
uint64_t sub_14178eb60(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
