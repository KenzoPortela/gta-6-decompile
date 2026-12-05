#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410d5580_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5580_1) == 72, "");
struct s_1410d5590_0 {
    uint8_t _pad_0x0[303];
    uint8_t f0x12f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5590_0) == 304, "");

struct s_1410d5580_1;
struct s_1410d5590_0;

uint64_t sub_1410d5580(void *a1, struct s_1410d5580_1 *a2);
void sub_1410d5590(struct s_1410d5590_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
