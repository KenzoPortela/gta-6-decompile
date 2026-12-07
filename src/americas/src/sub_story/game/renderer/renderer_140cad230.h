#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cad230_34 s_1400b6b50_32
#define s_140cad230_36 s_1400b6b50_32
#define s_140cad230_37 s_1400bd5f0_0

struct s_140cad230_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad230_0) == 168, "");
struct s_140cad230_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad230_32) == 160, "");
struct s_140cad230_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad230_33) == 168, "");
struct s_140cad230_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cad230_35) == 160, "");

struct s_140cad230_0;

extern uint64_t g_1476bbe68;
extern uint64_t g_1476bbe70;

void sub_140cad230(struct s_140cad230_0 *a1);

#ifdef __cplusplus
}
#endif
