#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee2da0_0 s_140001440_32

struct s_140ee2da0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2da0_32) == 56, "");
struct s_140ee2e20_0 {
    uint8_t _pad_0x0[1256];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2e20_0) == 1260, "");

#define s_1403dbe00_0 class_14633ab30
struct class_14633ab30;
struct s_140001440_32;
struct s_140ee2e20_0;

void sub_140ee2da0(struct s_140ee2da0_0 *a1);
void sub_140ee2dd0(uint64_t a1, void *a2);
void sub_140ee2e20(struct s_140ee2e20_0 *a1, struct s_1403dbe00_0 *a2);

#ifdef __cplusplus
}
#endif
