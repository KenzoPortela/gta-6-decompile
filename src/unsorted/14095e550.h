#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095e550_1 s_1400056a0_0
#define s_14095e760_0 s_14095e550_1
#define s_14095e760_1 s_1400155c0_1

struct s_14095e550_0 {
    uint8_t _pad_0x0[5064];
    uint8_t f0x13c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095e550_0) == 5065, "");
struct s_14095e760_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[2];
            uint16_t f0xe_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095e760_2) == 16, "");

struct s_14095e550_0;
struct s_1400056a0_0;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_14095e760_2;

void sub_14095e550(struct s_14095e550_0 *a1, struct s_14095e550_1 *a2, uint64_t a3, void *a4);
void sub_14095e760(struct s_14095e760_0 *a1, struct s_14095e760_1 *a2, struct s_14095e760_2 *a3);

#ifdef __cplusplus
}
#endif
