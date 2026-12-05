#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a170c0_1 s_1400016d0_33
#define s_140a170c0_0 s_140006600_0
#define s_140a17150_33 s_14012abe0_0
#define s_140a17150_37 s_14000e2a0_37
#define s_140a17150_38 s_14003d350_38

struct s_140a17150_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17150_32) == 4304, "");
struct s_140a17150_34 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17150_34) == 4280, "");
struct s_140a17150_35 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2696];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[8];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17150_35) == 3976, "");
struct s_140a17150_36 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17150_36) == 4288, "");

struct s_140006600_0;
struct s_1400016d0_33;

void sub_140a170c0(struct s_140a170c0_0 *a1, struct s_140a170c0_1 *a2);
void *sub_140a17150(uint32_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
