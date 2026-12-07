#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141920c40_0 s_1400016d0_33
#define s_141920c40_1 s_1400ffa50_34
#define s_141920b00_0 s_1418331c0_0
#define s_141920b00_33 s_140245e50_32
#define s_141920b90_34 s_140001440_32
#define s_141920b90_35 s_14023d520_32
#define s_141920b90_36 s_14078daa0_33
#define s_141920c40_32 s_140040ec0_34
#define s_141920c40_33 s_140057c80_38

struct s_141920b00_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920b00_32) == 144, "");
struct s_141920b90_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920b90_1) == 23, "");
struct s_141920b90_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920b90_32) == 1096, "");
struct s_141920b90_33 {
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920b90_33) == 864, "");

struct class_1466e2430;
struct s_1418331c0_0;
struct s_141920b90_1;
struct s_1400016d0_33;
struct s_1400ffa50_34;

uint64_t sub_141920b00(struct s_141920b00_0 *a1);
void sub_141920c40(struct s_141920c40_0 *a1, struct s_141920c40_1 *a2);

#ifdef __cplusplus
}
#endif
