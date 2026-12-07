#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142373b30_1 s_140102c90_1
#define s_142373b30_0 s_140a27e50_0
#define s_142373b30_33 s_1401025a0_16
#define s_142373b30_34 s_1401025a0_16
#define s_142373b30_36 s_14002eb40_36
#define s_142373b30_38 s_14002eb40_36
#define s_142373b30_39 s_14005a760_32
#define s_140102c90_1 s_140031a00_0

struct s_142373b30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142373b30_32) == 16, "");
struct s_142373b30_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142373b30_35) == 16, "");
struct s_142373b30_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142373b30_37) == 16, "");

struct s_140a27e50_0;
struct s_140031a00_0;

extern uint16_t g_14751f62e;
extern uint16_t g_14751f630;

void sub_142373b30(struct s_142373b30_0 *a1, struct s_142373b30_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
