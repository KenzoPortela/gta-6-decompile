#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de8220_0 s_140018d40_0
#define s_144de8000_32 s_1400189b0_35
#define s_144de82a0_33 s_140004ce0_1
#define s_144db66c0_0 s_14003bdc0_0

struct s_144de8000_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de8000_33) == 32, "");
struct s_144de8000_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de8000_34) == 32, "");
struct s_144de8000_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de8000_35) == 32, "");
struct s_144de82a0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[8];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de82a0_0) == 512, "");
struct s_144de82a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de82a0_32) == 32, "");

struct class_14633aaa8;
struct s_14003bdc0_0;
struct s_140018d40_0;
struct s_144de82a0_0;

void sub_144de8220(struct s_144de8220_0 *a1);
void sub_144de8250(void *a1);
void sub_144de8280(struct s_144db66c0_0 *a1);
void sub_144de8290(struct s_144db66c0_0 *a1);
void sub_144de82a0(struct s_144de82a0_0 *a1);

#ifdef __cplusplus
}
#endif
