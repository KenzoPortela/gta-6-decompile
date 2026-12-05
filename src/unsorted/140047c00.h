#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140047c00_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047c00_1) == 88, "");
struct s_140047c40_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047c40_1) == 88, "");
struct s_140047c80_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047c80_1) == 88, "");
struct s_140047cc0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047cc0_0) == 168, "");
struct s_140047cd0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047cd0_0) == 144, "");

struct s_140047c00_1;
struct s_140047c40_1;
struct s_140047c80_1;
struct s_140047cc0_0;
struct s_140047cd0_0;
struct s_140015390_0;

void sub_140047c00(struct s_144dc9cb0_0 *a1, struct s_140047c00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140047c40(struct s_144dc9cb0_0 *a1, struct s_140047c40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140047c80(struct s_144dc9cb0_0 *a1, struct s_140047c80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140047cc0(struct s_140047cc0_0 *a1, float a2);
void sub_140047cd0(struct s_140047cd0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
