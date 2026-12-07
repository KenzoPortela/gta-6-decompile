#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1426f6700.h"
#define s_141cd6bd0_0 s_140551590_0
#define s_141cd6bd0_32 s_140001550_32
#define s_141cd6bd0_33 s_140002320_36
#define s_141cd6bd0_34 s_1400019e0_34
#define s_141cd6bd0_35 s_140003a10_33
#define s_141cd6bd0_37 s_140065f80_16
#define s_141cd6bd0_38 s_140003a10_33
#define s_141cd6bd0_39 s_140003a10_33
#define s_1418d1ff0_1 s_1400016d0_33

#define FD_SLOTS_class_14622ba60 FD_SLOTS_class_1462bd020
struct class_14622ba60_vtbl { FD_SLOTS_class_14622ba60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622ba60_vtbl) == 1128, "");
#define FD_FIELDS_class_14622ba60 FD_FIELDS_class_1462bd020
struct class_14622ba60 { union { struct class_14622ba60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622ba60 
#ifdef __cplusplus
struct class_14622ba60 * ctor(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6); struct class_14622ba60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622ba60) == 1640, "");
struct s_141cd6bd0_36 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd6bd0_36) == 5154, "");

struct s_1400016d0_33;
struct s_140551590_0;

uint64_t sub_141cd6bd0(struct s_141cd6bd0_0 *a1, struct s_1418d1ff0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
