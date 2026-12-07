#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_141827a10_0 s_1400682f0_33

#define FD_SLOTS_class_14647cfd0 FD_SLOTS_class_14647cf90
struct class_14647cfd0_vtbl { FD_SLOTS_class_14647cfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cfd0_vtbl) == 64, "");
#define FD_FIELDS_class_14647cfd0 FD_FIELDS_class_14647cf90 \
    uint64_t f0x20_64; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[6];
struct class_14647cfd0 { union { struct class_14647cfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cfd0 
#ifdef __cplusplus
struct class_14647cfd0 * ctor(); struct class_14647cfd0 * deleting_dtor(uint32_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cfd0) == 48, "");
struct s_141827a10_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827a10_32) == 56, "");
struct s_141827a90_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827a90_1) == 272, "");

struct class_14647cfd0;
struct s_1400682f0_33;
struct s_141827a90_1;

uint64_t sub_141827a10(struct s_141827a10_0 *a1, uint64_t a2, void *a3);
int8_t sub_141827a90(uint64_t a1, struct s_141827a90_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
