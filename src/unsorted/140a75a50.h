#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a75a50_32 s_140001550_32
#define s_140a75a50_33 s_140003a10_33
#define s_140a75a50_34 s_140003a10_33
#define s_140a75a50_35 s_140007b80_0

struct s_140a75a50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75a50_0) == 40, "");
struct s_140a75a50_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75a50_36) == 24, "");

struct s_140a75a50_0;

void sub_140a75a50(struct s_140a75a50_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
