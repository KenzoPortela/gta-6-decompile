#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#define s_140d5fbf0_32 s_140001440_32
#define s_140d5fc40_0 s_14017c2e0_0
#define s_140d5fc40_32 s_140002320_36
#define s_140482380_1 s_140379cb0_33

#define FD_SLOTS_class_1463fac10 FD_SLOTS_class_1461fcc80
struct class_1463fac10_vtbl { FD_SLOTS_class_1463fac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fac10_vtbl) == 128, "");
#define FD_FIELDS_class_1463fac10 FD_FIELDS_class_1461fcc80 \
    uint8_t _pad_0xca[6]; \
    uint32_t f0xd0_32; \
    uint8_t f0xd4_8;
struct class_1463fac10 { union { struct class_1463fac10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fac10 
#ifdef __cplusplus
struct class_1463fac10 * ctor(); uint64_t vf13(struct s_140481a60_1 *a2); void vf14(struct s_140379cb0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fac10) == 213, "");
struct s_140d5fbf0_33 {
    uint8_t _pad_0x0[1412];
    uint8_t f0x584_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5fbf0_33) == 1413, "");

struct class_1463fac10;
struct s_140379cb0_33;
struct s_14017c2e0_0;

void sub_140d5fc40(struct s_140d5fc40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
