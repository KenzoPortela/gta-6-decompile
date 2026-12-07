#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f35dc0_1 s_14002cd70_0
#define s_145f35dc0_38 s_14002eb40_47
#define s_145f35dc0_0 s_1450eefd0_45
#define s_145f35dc0_32 s_14146f3f0_42
#define s_145f35dc0_34 s_140095710_34
#define s_145f35dc0_36 s_14002eb40_45
#define s_145f35dc0_39 s_140104090_38

struct s_145f35dc0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35dc0_33) == 168, "");
struct s_145f35dc0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35dc0_35) == 168, "");
#define s_145f35dc0_37 class_14667ad00

struct s_1450eefd0_45;
struct s_14002cd70_0;

void sub_145f35dc0(struct s_145f35dc0_0 *a1, struct s_145f35dc0_1 *a2);

#ifdef __cplusplus
}
#endif
