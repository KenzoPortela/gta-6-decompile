#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14023c460_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023c460_32) == 24, "");
struct s_14023c460_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023c460_33) == 16, "");

struct class_14655f370;

extern const uint8_t g_14655f370[];
extern const uint8_t g_146560760[];
extern const uint8_t g_146560770[];

void sub_14023c450(struct class_14655f370 *a1, void *a2);

#ifdef __cplusplus
}
#endif
