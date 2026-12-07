#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e54be0_0 s_143e54a70_0
#define s_143e54be0_1 s_143e54a70_1
#define s_143e54be0_34 s_143e54a70_32
#define s_143e54a70_33 s_1400019e0_34

struct s_143e54a50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54a50_0) == 20, "");
struct s_143e54a70_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[80];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54a70_0) == 304, "");
struct s_143e54a70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[440];
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54a70_1) == 458, "");
struct s_143e54a70_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54a70_32) == 12, "");
struct s_143e54be0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54be0_32) == 40, "");
struct s_143e54be0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54be0_33) == 48, "");

struct s_143e54a50_0;
struct s_143e54a70_0;
struct s_143e54a70_1;
struct s_143e54a70_0;
struct s_143e54a70_1;

void sub_143e54a50(struct s_143e54a50_0 *a1);
void sub_143e54a70(struct s_143e54a70_0 *a1, struct s_143e54a70_1 *a2, uint32_t a3);
void sub_143e54be0(struct s_143e54be0_0 *a1, struct s_143e54be0_1 *a2);

#ifdef __cplusplus
}
#endif
