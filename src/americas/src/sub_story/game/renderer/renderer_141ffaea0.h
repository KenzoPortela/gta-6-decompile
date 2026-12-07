#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffaea0_1 s_1411ccdd0_1
#define s_141ffaea0_34 s_1411ccdd0_32
#define s_141ffaea0_32 s_14000b0e0_35
#define s_141ffaea0_33 s_1403f0580_32
#define s_141ffaea0_35 s_140036ff0_33
#define s_141ffaea0_36 s_1404298d0_33
#define s_141ffaea0_38 s_141ffaea0_37

struct s_141ffaea0_37 {
    uint8_t _pad_0x0[132];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[895];
    uint32_t f0x404_32;
    uint8_t _pad_0x408[16];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffaea0_37) == 1052, "");

struct s_1411ccdd0_1;

void sub_141ffaea0(void *a1, struct s_141ffaea0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
