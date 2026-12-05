#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bd450_1 s_140071fe0_1
#define s_1400bd450_0 s_140005030_32
#define s_1400bd450_33 s_1400019e0_34

struct s_1400bd450_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd450_32) == 116, "");

struct s_140005030_32;
struct s_140071fe0_1;

extern const uint8_t g_14652d4c8[];

void *sub_1400bd420(void *a1, struct s_1400bd450_1 *a2);
struct s_1400bd450_0 *sub_1400bd450(struct s_1400bd450_0 *a1, struct s_1400bd450_1 *a2);

#ifdef __cplusplus
}
#endif
