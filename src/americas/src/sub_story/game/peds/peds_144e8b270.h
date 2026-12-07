#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e8b270_0 s_140014c20_0
#define s_144e8b270_32 s_1404659b0_32
#define s_144e8b270_33 s_140067900_33

struct s_144e8b270_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e8b270_2) == 24, "");

struct s_140014c20_0;
struct s_144e8b270_2;

uint64_t sub_144e8b270(struct s_144e8b270_0 *a1, uint32_t a2, struct s_144e8b270_2 *a3);
void sub_144e8b370(void *a1);

#ifdef __cplusplus
}
#endif
