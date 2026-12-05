#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a92b80_0 s_1400016d0_33
#define s_140a92bd0_1 s_1400016d0_33
#define s_140a92cb0_1 s_1400016d0_33
#define s_140a92c40_0 s_140a92bd0_0
#define s_140a92cb0_0 s_140a92bd0_0
#define s_140a92bd0_32 s_1400019e0_34
#define s_140a92c90_0 s_140030e90_1
#define s_140a92cb0_32 s_1400019e0_34

struct s_140a92bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a92bd0_0) == 25, "");

struct s_1400016d0_33;
struct s_140a92bd0_0;
struct s_1400016d0_33;
struct s_140a92bd0_0;
struct s_140030e90_1;
struct s_140a92bd0_0;
struct s_1400016d0_33;

struct s_140a92bd0_0 *sub_140a92b80(struct s_140a92b80_0 *a1);
void sub_140a92bd0(struct s_140a92bd0_0 *a1, struct s_140a92bd0_1 *a2);
void sub_140a92c40(struct s_140a92c40_0 *a1);
struct s_140a92c90_0 *sub_140a92c90(struct s_140a92c90_0 *a1);
void sub_140a92cb0(struct s_140a92cb0_0 *a1, struct s_140a92cb0_1 *a2);

#ifdef __cplusplus
}
#endif
