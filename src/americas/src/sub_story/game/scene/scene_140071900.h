#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140071940_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071940_1) == 48, "");
struct s_140071990_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[20];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[155];
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071990_1) == 212, "");

struct s_140071940_1;
struct s_140071990_1;
struct s_1456a39f0_0;

void sub_140071900(struct s_1456a39f0_0 *a1, struct s_140071940_1 *a2, struct s_140071940_1 *a3);
void *sub_140071940(struct s_1456a39f0_0 *a1, struct s_140071940_1 *a2);
void sub_140071990(struct s_1456a39f0_0 *a1, struct s_140071990_1 *a2, struct s_140071990_1 *a3);

#ifdef __cplusplus
}
#endif
