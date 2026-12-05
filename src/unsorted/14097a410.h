#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14097a470_0 s_140007210_32

struct s_14097a410_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[476];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a410_0) == 544, "");
struct s_14097a470_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097a470_32) == 24, "");

struct s_14097a410_0;
struct s_140007210_32;

extern uint32_t g_148007abc;
extern uint64_t g_148007ac0;
extern uint8_t g_149097038[];
extern uint32_t g_149097040;

void sub_14097a410(struct s_14097a410_0 *a1);
void sub_14097a470(struct s_14097a470_0 *a1);

#ifdef __cplusplus
}
#endif
