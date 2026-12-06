#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f57ac0_0 s_1400016d0_33
#define s_140f57ac0_37 s_1400b2bd0_32
#define s_140f57ac0_38 s_1400b2bd0_32
#define s_140f57ac0_33 s_1400b3550_1
#define s_140f57ac0_32 s_1403acf80_32
#define s_140f57ac0_36 s_1401f7500_127
#define s_140f57ac0_40 s_140057c80_38
#define s_140f57ac0_41 s_14005b270_35

struct s_140f57ac0_34 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57ac0_34) == 4272, "");
struct s_140f57ac0_35 {
    uint8_t _pad_0x0[3228];
    uint32_t f0xc9c_32;
    uint8_t _pad_0xca0[18];
    uint8_t f0xcb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57ac0_35) == 3251, "");
struct s_140f57ac0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57ac0_39) == 24, "");

struct s_1400016d0_33;

int32_t sub_140f57ac0(struct s_140f57ac0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
