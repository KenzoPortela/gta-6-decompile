#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_142702a90.h"
#define s_1412e0b90_32 s_1400b2bd0_32
#define s_1412e0b90_33 s_1400b2bd0_32
#define s_1412e0b90_0 s_1400b3550_1
#define s_1412e0b90_34 s_1406bc060_32
#define s_1412e0b90_35 s_14076fbd0_38
#define s_1412e0b90_2 s_140006c10_32
#define s_1412e0b90_36 s_140051f40_32
#define s_1412e0b90_37 s_140001440_32
#define s_1412e0b90_38 s_140001440_32
#define s_1412e0b90_40 s_140007b80_0

#define FD_SLOTS_class_146241d90 FD_SLOTS_class_1462cf990
struct class_146241d90_vtbl { FD_SLOTS_class_146241d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146241d90_vtbl) == 1128, "");
#define FD_FIELDS_class_146241d90 FD_FIELDS_class_1462cf990
struct class_146241d90 { union { struct class_146241d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146241d90 
#ifdef __cplusplus
struct class_146241d90 * ctor(uint64_t a2, struct s_140007b80_0 *a3, uint32_t a4, uint32_t a5); struct class_146241d90 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146241d90) == 1640, "");
struct s_1412e0b90_39 {
    uint8_t _pad_0x0[5668];
    uint16_t f0x1624_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e0b90_39) == 5670, "");

struct s_1400b3550_1;

int32_t sub_1412e0b90(struct s_1412e0b90_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
