#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#define s_141b1d5b0_32 s_140e414c0_32

#define FD_SLOTS_class_1463d8f90 FD_SLOTS_class_1463da560
struct class_1463d8f90_vtbl { FD_SLOTS_class_1463d8f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8f90_vtbl) == 80, "");
#define FD_FIELDS_class_1463d8f90 FD_FIELDS_class_1463da560
struct class_1463d8f90 { union { struct class_1463d8f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8f90 
#ifdef __cplusplus
int8_t vf7(); struct class_1463d8f90 * ctor(struct s_14002b5a0_0 *a2, void *a3); struct class_1463d8f90 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf5(); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8f90) == 4232, "");
struct s_141b1d5b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[112];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d5b0_0) == 184, "");
struct s_141b1d5b0_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d5b0_33) == 104, "");
struct s_141b1d5b0_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d5b0_34) == 104, "");

struct class_1463d8f90;
struct s_141b1d5b0_0;

void sub_141b1d5b0(struct s_141b1d5b0_0 *a1, struct class_1463d8f90 *a2);

#ifdef __cplusplus
}
#endif
