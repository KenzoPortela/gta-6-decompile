#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ccc850_0 s_1408bbbd0_0
#define s_141ccc850_2 s_140005a50_0
#define s_141ccc850_33 s_141208e70_38
#define s_141ccc850_34 s_14039dc10_71
#define s_141ccc850_35 s_14039dc10_72

struct s_141ccc850_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccc850_1) == 20, "");
struct s_141ccc850_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccc850_32) == 15160, "");

struct s_1408bbbd0_0;
struct s_141ccc850_1;
struct s_140005a50_0;

struct s_141ccc850_0 *sub_141ccc850(struct s_141ccc850_0 *a1, struct s_141ccc850_1 *a2, struct s_141ccc850_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
