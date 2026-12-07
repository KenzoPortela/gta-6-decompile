#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_1403d8ce0_32 s_140001440_32

#define FD_SLOTS_class_1465c63e0 FD_SLOTS_class_14647b600
struct class_1465c63e0_vtbl { FD_SLOTS_class_1465c63e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c63e0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c63e0 FD_FIELDS_class_14647b600 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x20_64; struct class_1465c64b0 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1465c63e0 { union { struct class_1465c63e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c63e0 
#ifdef __cplusplus
struct class_1465c63e0 * ctor(struct class_1465c64b0 *a2, uint64_t a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c63e0) == 52, "");
struct s_1403d8ce0_33 {
    uint8_t _pad_0x0[25536];
    uint64_t f0x63c0_64;
    uint8_t _pad_0x63c8[2720];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8ce0_33) == 28272, "");
#define s_1403d8ce0_0 class_1465c63e0
#define s_1403d8ce0_34 class_1465c64b0

struct class_1465c63e0;

int8_t sub_1403d8ce0(struct class_1465c63e0 *a1);

#ifdef __cplusplus
}
#endif
