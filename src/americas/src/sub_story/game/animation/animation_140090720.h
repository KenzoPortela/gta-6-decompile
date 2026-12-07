#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_140090720_1 s_140014c60_34

#define FD_SLOTS_class_1467256f0 FD_SLOTS_class_14633c410
struct class_1467256f0_vtbl { FD_SLOTS_class_1467256f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467256f0_vtbl) == 224, "");
#define FD_FIELDS_class_1467256f0 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[5]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_1467256f0 { union { struct class_1467256f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467256f0 
#ifdef __cplusplus
struct class_1467256f0 * ctor(); struct class_1467256f0 * deleting_dtor(uint32_t a2); void vf11(struct s_140014c60_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467256f0) == 104, "");
struct s_140090720_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090720_32) == 48, "");
struct s_140090720_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090720_33) == 64, "");
struct s_140090720_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090720_34) == 160, "");
struct s_140090720_35 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090720_35) == 176, "");

struct class_1467256f0;
struct s_140014c60_34;


#ifdef __cplusplus
}
#endif
