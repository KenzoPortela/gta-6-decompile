#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406261c0_0 s_1400016d0_33
#define s_140626330_0 s_1400016d0_33
#define s_1406260f0_32 s_140001550_32
#define s_1406260f0_33 s_140003a10_33
#define s_1406260f0_34 s_140038eb0_34
#define s_1406260f0_35 s_140003a10_33
#define s_1406260f0_36 s_140003a10_33
#define s_1406261c0_32 s_140049ac0_32
#define s_1406261c0_33 s_14004a9e0_33
#define s_1406261c0_34 s_1400682f0_33
#define s_140626330_33 s_140001440_34
#define s_140626330_34 s_140031d50_32
#define s_140626330_37 s_140004850_16

struct s_140626330_32 {
    uint8_t _pad_0x0[2380];
    uint32_t f0x94c_32;
    uint64_t f0x950_64;
    uint8_t _pad_0x958[52];
    uint8_t f0x98c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626330_32) == 2445, "");
struct s_140626330_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[302];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626330_35) == 343, "");
struct s_140626330_36 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626330_36) == 184, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1406260f0(struct s_1406261c0_0 *a1);
int8_t sub_1406261c0(struct s_1406261c0_0 *a1, void *a2);
void sub_140626330(struct s_140626330_0 *a1);

#ifdef __cplusplus
}
#endif
