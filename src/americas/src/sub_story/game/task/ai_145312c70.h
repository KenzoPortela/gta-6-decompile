#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145312c70_32 s_140001550_32
#define s_145312c70_33 s_140003a10_33
#define s_145312c70_34 s_14011b010_33
#define s_145312c70_35 s_140003a10_33
#define s_145312c70_36 s_140003a10_33
#define s_145312c70_37 s_140003a10_33

struct s_145312db0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145312db0_0) == 112, "");

struct s_145312db0_0;

void sub_145312c70(void *a1);
struct s_145312db0_0 *sub_145312db0(struct s_145312db0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
