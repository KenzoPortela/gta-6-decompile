#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#define s_140068800_32 s_1400682f0_32
#define s_140068800_33 s_1400682f0_33

#define FD_SLOTS_class_146370a90 FD_SLOTS_class_1463720d0
struct class_146370a90_vtbl { FD_SLOTS_class_146370a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370a90_vtbl) == 256, "");
#define FD_FIELDS_class_146370a90 FD_FIELDS_class_1463720d0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[8]; \
            uint16_t f0x40_16; \
        }; \
    };
struct class_146370a90 { union { struct class_146370a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370a90 
#ifdef __cplusplus
int32_t vf3(void *a2, struct s_140068800_2 *a3); int8_t vf11(struct s_144eaead0_1 *a2, uint64_t a3, struct s_1405bfe10_33 *a4); int8_t vf26(); struct class_146370a90 * ctor(); void vf18(struct s_142d19770_1 *a2, struct s_142d19770_2 *a3); void vf19(struct s_141fd5690_1 *a2, struct s_1406604a0_0 *a3); void vf5(struct s_144eaee70_1 *a2, struct s_144eaee70_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370a90) == 72, "");
struct s_140068800_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068800_2) == 24, "");

struct class_146370a90;
struct s_140068800_2;


#ifdef __cplusplus
}
#endif
