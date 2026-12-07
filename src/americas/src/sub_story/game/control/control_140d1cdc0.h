#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1cdc0_32 s_1400019e0_34
#define s_140d1cdc0_33 s_1400019e0_34
#define s_140d1ce50_1 s_140005a50_0

struct s_140d1ce50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ce50_0) == 40, "");

struct s_140d1ce50_0;
struct s_140005a50_0;

void sub_140d1cdc0(void *a1, void *a2);
void sub_140d1ce50(struct s_140d1ce50_0 *a1, struct s_140d1ce50_1 *a2);

#ifdef __cplusplus
}
#endif
