#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_140863880_2 s_14078b220_2

#define FD_SLOTS_class_146306a70 FD_SLOTS_class_1466d1700
struct class_146306a70_vtbl { FD_SLOTS_class_146306a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306a70_vtbl) == 160, "");
#define FD_FIELDS_class_146306a70 FD_FIELDS_class_1466d1700 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint64_t f0x2c_64; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_146306a70 { union { struct class_146306a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306a70 
#ifdef __cplusplus
struct class_146306a70 * ctor(); struct class_146306a70 * ctor_2(); uint128_t vf8(); void vf11(struct s_14078b230_1 *a2, struct s_14078b220_2 *a3); void vf13(struct s_14078b230_1 *a2, struct s_140863820_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306a70) == 56, "");
struct s_14078b220_2 {
    uint8_t _pad_0x0[86];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[50];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[31];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b220_2) == 172, "");
struct s_14078b230_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b230_1) == 24, "");
struct s_14078b230_32 {
    uint8_t _pad_0x0[956];
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078b230_32) == 960, "");

struct class_146306a70;
struct s_14078b220_2;
struct s_14078b230_1;
struct s_14078b220_2;

void sub_14078b230(struct class_146306a70 *a1, struct s_14078b230_1 *a2, struct s_140863880_2 *a3);

#ifdef __cplusplus
}
#endif
