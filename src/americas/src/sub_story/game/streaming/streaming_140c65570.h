#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c65570_0 s_1400016d0_33
#define s_140c655b0_0 s_1400016d0_33
#define s_140c65750_1 s_1400095e0_32

struct s_140c655b0_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c655b0_16) == 40, "");
struct s_140c655b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[392];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c655b0_32) == 440, "");
struct s_140c655b0_33 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c655b0_33) == 440, "");
#define s_140c65570_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400095e0_32;

void sub_140c65570(struct s_140c65570_0 *a1);
void sub_140c655b0(struct s_140c655b0_0 *a1, struct s_140c65750_1 *a2);

#ifdef __cplusplus
}
#endif
