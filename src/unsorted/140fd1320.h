#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd1320_1 s_14002dec0_36
#define s_140fd1320_32 s_140001440_32

struct s_140fd1320_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1320_33) == 32, "");
struct s_140fd1380_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1380_0) == 76, "");

struct s_14002dec0_36;
struct s_140fd1380_0;

uint64_t class_1465d7d50__vf1(uint64_t a1, struct s_140fd1320_1 *a2);
void sub_140fd1380(struct s_140fd1380_0 *a1, void *a2);
uint64_t sub_140fd1390(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
