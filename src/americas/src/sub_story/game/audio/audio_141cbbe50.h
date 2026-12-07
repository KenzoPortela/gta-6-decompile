#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cbbe50_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbbe50_0) == 64, "");
struct s_141cbbf60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbbf60_0) == 16, "");
#define s_141cbbe50_32 class_1465c10d0
#define s_141cbbf60_32 class_1465c10d0

struct s_141cbbe50_0;
struct s_141cbbf60_0;

extern const v256_t g_1461742c0;

void sub_141cbbe50(struct s_141cbbe50_0 *a1, uint32_t a2);
void sub_141cbbf60(struct s_141cbbf60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
