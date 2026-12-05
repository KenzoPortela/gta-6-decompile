#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140075fa0_3 s_140034e90_1

struct s_140075fa0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075fa0_2) == 16, "");
struct s_140075fa0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075fa0_32) == 232, "");
struct s_140075fa0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075fa0_33) == 68, "");

struct s_140075fa0_2;
struct s_140034e90_1;

int8_t sub_140075fa0(void *a1, uint8_t a2, struct s_140075fa0_2 *a3, struct s_140075fa0_3 *a4);

#ifdef __cplusplus
}
#endif
