#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140064e00_32 s_140001550_32
#define s_140064e00_34 s_140003a10_33
#define s_140064e00_36 s_140003a10_33
#define s_140064e00_37 s_140003a10_33
#define s_144eaa660_0 s_140064f50_0

struct s_140064e00_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064e00_33) == 5240, "");
struct s_140064e00_35 {
    uint8_t _pad_0x0[14736];
    uint64_t f0x3990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064e00_35) == 14744, "");

struct s_140064f50_0;

extern uint32_t g_149dd7c94;
extern uint32_t g_149dd7ca0;

void sub_140064dc0(struct s_144eaa660_0 *a1);
void sub_140064e00(struct s_144eaa660_0 *a1);

#ifdef __cplusplus
}
#endif
