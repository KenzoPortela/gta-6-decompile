#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fcc00_32 s_140001550_32
#define s_1452fcc00_33 s_140003a10_33
#define s_1452fcc00_34 s_1400c3e00_32
#define s_1452fcc00_35 s_1400c3e00_32
#define s_1452fcc00_36 s_140003a10_33
#define s_1452fcc00_37 s_140003a10_33
#define s_1452fcc00_38 s_140003a10_33
#define s_1452fcc00_39 s_140003a10_33
#define s_1452fcc00_40 s_140003a10_33
#define s_1452fcc00_41 s_1400c3e00_32

struct s_1452fcc00_16 {
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
    uint8_t _pad_0x618[4];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[160];
    uint32_t f0x6c0_32;
    uint32_t f0x6c4_32;
    uint8_t _pad_0x6c8[3080];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fcc00_16) == 4824, "");

struct s_1452fcc00_16;

struct s_1452fcc00_16 *sub_1452fcc00(void);

#ifdef __cplusplus
}
#endif
