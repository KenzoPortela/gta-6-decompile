#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3be70_1 s_14003d350_40
#define s_140c3be70_2 s_14025a090_1

struct s_140c3be70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3be70_0) == 34, "");
struct s_140c3c120_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c120_1) == 20, "");

struct s_140c3be70_0;
struct s_14003d350_40;
struct s_14025a090_1;
struct s_140c3c120_1;

void sub_140c3be70(struct s_140c3be70_0 *a1, struct s_140c3be70_1 *a2, struct s_140c3be70_2 *a3);
void sub_140c3c120(void *a1, struct s_140c3c120_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
