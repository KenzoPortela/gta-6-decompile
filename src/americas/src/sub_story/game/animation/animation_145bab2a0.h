#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bab2a0_0 s_1415c3c60_32
#define s_145bab2a0_33 s_140003c30_33
#define s_145bab2a0_34 s_140088aa0_34
#define s_145bab2a0_35 s_1400095a0_32
#define s_145bab2a0_38 s_14002e3c0_35
#define s_145bab2a0_39 s_1413fc900_34
#define s_145bab2a0_40 s_1400e7bc0_33
#define s_145bab500_32 s_14050f200_1

struct s_145bab2a0_32 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1779];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bab2a0_32) == 2352, "");
struct s_145bab2a0_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bab2a0_36) == 341, "");
struct s_145bab2a0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bab2a0_37) == 160, "");
struct s_145bab2a0_41 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[376];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bab2a0_41) == 664, "");

struct s_1415c3c60_32;

int32_t sub_145bab2a0(struct s_145bab2a0_0 *a1, uint8_t a2, uint64_t a3);
int8_t sub_145bab500(uint32_t a1);

#ifdef __cplusplus
}
#endif
