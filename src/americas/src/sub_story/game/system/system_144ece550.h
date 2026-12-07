#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ece590_0 s_1400016d0_33
#define s_144ece590_32 s_140001830_35
#define s_144ece590_35 s_140014c60_34
#define s_144ece590_37 s_1408ce440_33
#define s_144ece590_38 s_1408ce440_33
#define s_144ece590_39 s_144b30850_1
#define s_144ece590_40 s_140031d50_32
#define s_144ece590_42 s_140031d50_32
#define s_144ece590_44 s_140031d50_32

struct s_144ece550_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1242];
    uint8_t f0x4ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ece550_0) == 1259, "");
struct s_144ece590_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ece590_33) == 16, "");
struct s_144ece590_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ece590_34) == 11, "");
struct s_144ece590_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ece590_41) == 32, "");
struct s_144ece590_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ece590_43) == 32, "");
#define s_144ece590_36 class_146699e40

struct s_144ece550_0;
struct s_1400016d0_33;

int32_t sub_144ece550(struct s_144ece550_0 *a1);
void *sub_144ece580(uint64_t a1);
int32_t sub_144ece590(struct s_144ece590_0 *a1);

#ifdef __cplusplus
}
#endif
