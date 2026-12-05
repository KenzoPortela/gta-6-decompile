#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140804f40_0 s_140804ea0_0
#define s_140804f40_32 s_140094bc0_1
#define s_140805060_0 s_1402ca950_34

struct s_140805070_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805070_0) == 65, "");

struct s_140804ea0_0;
struct s_1402ca950_34;
struct s_140805070_0;

void *sub_140804f40(struct s_140804f40_0 *a1, uint64_t a2, uint8_t a3, void *a4);
void sub_140805060(struct s_140805060_0 *a1);
struct s_140805070_0 *sub_140805070(struct s_140805070_0 *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
