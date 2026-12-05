#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140826200_32 s_140001550_32
#define s_140826200_33 s_140003a10_33
#define s_140826200_34 s_140003fc0_33
#define s_140826200_35 s_140001440_34

struct s_140826200_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1020];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826200_0) == 1036, "");
struct s_140826360_0 {
    uint8_t _pad_0x0[2124];
    uint32_t f0x84c_32;
    uint8_t _pad_0x850[3589];
    uint8_t f0x1655_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826360_0) == 5718, "");

struct s_140826200_0;
struct s_140826360_0;

int8_t sub_1408261b0(void);
void sub_1408261e0(struct s_140826200_0 *a1);
void sub_140826200(struct s_140826200_0 *a1);
void sub_140826360(struct s_140826360_0 *a1);

#ifdef __cplusplus
}
#endif
