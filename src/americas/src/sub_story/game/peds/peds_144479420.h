#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144479420_32 s_140001550_32
#define s_144479420_33 s_140003a10_33
#define s_144479420_35 s_140001550_33
#define s_144479420_36 s_140003a10_33
#define s_144479420_37 s_140003a10_33
#define s_144479420_38 s_140003a10_33
#define s_144479420_39 s_140003a10_33

struct s_144479420_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144479420_34) == 4544, "");

int32_t sub_144479420(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
