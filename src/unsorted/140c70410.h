#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c70410_0 s_1400032a0_0
#define s_140c705a0_32 s_140014c20_0
#define s_140c705a0_33 s_1401a3360_32
#define s_140c705a0_34 s_140014c20_0

struct s_140c704e0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c704e0_0) == 32, "");
struct s_140c705a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[62];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c705a0_0) == 84, "");

struct s_1400032a0_0;
struct s_140c704e0_0;
struct s_140c705a0_0;

void sub_140c70410(struct s_140c70410_0 *a1, uint64_t a2);
void sub_140c704e0(struct s_140c704e0_0 *a1, uint64_t a2, void *a3, void *a4);
void sub_140c705a0(struct s_140c705a0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
