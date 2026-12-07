#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#define s_144e2ac90_0 s_14001a000_35

#define FD_SLOTS_class_14667a960 FD_SLOTS_class_14667a2e0
struct class_14667a960_vtbl { FD_SLOTS_class_14667a960 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a960_vtbl) == 144, "");
#define FD_FIELDS_class_14667a960 FD_FIELDS_class_14667a2e0
struct class_14667a960 { union { struct class_14667a960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a960 
#ifdef __cplusplus
int32_t vf5(uint64_t a2, uint32_t a3, void *a4, uint64_t a5); int32_t vf9(uint64_t a2, void *a3, void *a4); int8_t vf1(); int8_t vf4(uint32_t a2); struct class_14667a960 * ctor(void *a2); struct class_14667a960 * ctor_2(); struct class_14667a960 * deleting_dtor(uint32_t a2); struct class_14667a960 * vf2(); struct s_140086830_43 * vf3(struct s_140086830_43 *a2); uint64_t vf11(struct s_14002cb00_35 *a2, uint64_t a3, void *a4); uint64_t vf17(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a960) == 856, "");
struct s_1400092e0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint16_t f0x44_16;
            uint8_t _pad_0x46[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400092e0_2) == 72, "");

struct class_14667a960;
struct s_1400092e0_2;
struct s_14001a000_35;

int8_t sub_1400092e0(struct s_144e2ac90_0 *a1, void *a2, struct s_1400092e0_2 *a3, struct class_14667a960 *a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
