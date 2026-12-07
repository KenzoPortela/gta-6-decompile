#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecafa0_0 s_1404b6850_0
#define s_140ecb010_0 s_1404b6850_0
#define s_140ecb040_0 s_1404b6850_0
#define s_140ecafa0_1 s_140a5bdf0_0
#define s_140ecb040_32 s_140001550_32
#define s_140ecb040_33 s_140003a10_33
#define s_140ecb040_34 s_140003fc0_33
#define s_140ecb040_35 s_140003a10_33

struct s_140ecb1c0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecb1c0_0) == 149, "");
struct s_140ecb230_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecb230_0) == 89, "");

struct s_1404b6850_0;
struct s_140a5bdf0_0;
struct s_1404b6850_0;
struct s_1404b6850_0;
struct s_140ecb1c0_0;
struct s_140ecb230_0;

uint64_t sub_140ecafa0(struct s_140ecafa0_0 *a1, struct s_140ecafa0_1 *a2);
void sub_140ecb010(struct s_140ecb010_0 *a1);
struct s_140ecb040_0 *sub_140ecb040(struct s_140ecb040_0 *a1);
struct s_140ecb1c0_0 *sub_140ecb1c0(struct s_140ecb1c0_0 *a1);
struct s_140ecb230_0 *sub_140ecb230(struct s_140ecb230_0 *a1);

#ifdef __cplusplus
}
#endif
