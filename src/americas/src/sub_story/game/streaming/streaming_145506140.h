#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145506140_0 s_1403303f0_32
#define s_145506140_37 s_1412406c0_0
#define s_145506140_32 s_140001550_32
#define s_145506140_33 s_140003a10_33
#define s_145506140_34 s_140049890_33
#define s_145506140_36 s_140049890_33
#define s_145506140_38 s_140006c10_32
#define s_145506140_39 s_140049890_33
#define s_145506140_40 s_140049890_34
#define s_145506140_42 s_140006c10_32
#define s_145506140_43 s_140003fc0_0

struct s_145506140_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145506140_35) == 36, "");
struct s_145506140_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145506140_41) == 110, "");

struct s_1403303f0_32;

void sub_145506140(struct s_145506140_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
