#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a54c70_1 s_1417fe1c0_32
#define s_145a54cd0_1 s_1417fe1c0_32
#define s_145a54cd0_16 s_1417fe1c0_32

struct s_145a54a80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a54a80_0) == 16, "");
struct s_145a54a80_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a54a80_1) == 25, "");
struct s_145a54a80_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a54a80_3) == 28, "");
struct s_145a54b20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a54b20_1) == 24, "");
struct s_145a54b20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a54b20_32) == 24, "");
struct s_145a54cd0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a54cd0_32) == 24, "");

struct s_145a54a80_0;
struct s_145a54a80_1;
struct s_145a54a80_3;
struct s_145a54b20_1;
struct s_1417fe1c0_32;
struct s_1417fe1c0_32;

void sub_145a54a80(struct s_145a54a80_0 *a1, struct s_145a54a80_1 *a2, void *a3, struct s_145a54a80_3 *a4);
void sub_145a54b20(void *a1, struct s_145a54b20_1 *a2);
void sub_145a54c70(void *a1, struct s_145a54c70_1 *a2);
void sub_145a54cd0(void *a1, struct s_145a54cd0_1 *a2);

#ifdef __cplusplus
}
#endif
