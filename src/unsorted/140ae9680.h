#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae9760_0 s_140ae9720_0

struct s_140ae9680_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9680_0) == 16, "");
struct s_140ae9720_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9720_0) == 21, "");

struct s_140ae9680_0;
struct s_140ae9720_0;
struct s_140ae9720_0;

void sub_140ae9680(struct s_140ae9680_0 *a1, int32_t a2);
struct s_140ae9720_0 *sub_140ae9720(struct s_140ae9720_0 *a1, uint32_t a2);
void sub_140ae9760(struct s_140ae9760_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
