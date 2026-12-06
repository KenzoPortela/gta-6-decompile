#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1410c8220_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8220_1) == 72, "");
struct s_1410c8260_0 {
    uint8_t _pad_0x0[381];
    uint8_t f0x17d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8260_0) == 382, "");

struct s_1410c8220_1;
struct s_1410c8260_0;
struct s_140015390_0;

void sub_1410c8220(struct s_144ede720_0 *a1, struct s_1410c8220_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1410c8260(struct s_1410c8260_0 *a1, uint32_t a2);
uint64_t sub_1410c8280(int32_t a1);

#ifdef __cplusplus
}
#endif
